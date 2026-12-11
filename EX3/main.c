#include <stdio.h>
int main(void) {
    int fingerprint, retina, card;
    puts("Enter fingerprint match, retinal match, and card validity (0 or 1 each):");
    if (scanf("%d%d%d", &fingerprint, &retina, &card) != 3) return 1;
    if ((fingerprint != 0 && fingerprint != 1) ||
        (retina != 0 && retina != 1) || (card != 0 && card != 1)) return 1;
    puts(fingerprint + retina + card >= 2 ? "Access Granted" : "Access Denied");
    return 0;
}
