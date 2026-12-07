#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a9ea0.h"

void sub_1407a9ea0(struct s_1407a9ea0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v5;

    v1 = sub_1407a9f30(a1->f0x213_8 & 3);
    if ((*(uint8_t *)v1 & a2) != 0) {
        v2 = atomic_add8((uint64_t)&a1->f0x20e_8, 255);
        if (v2 == 1) {
            a1->f0x168_64 = 0;
        }
    }
    if ((*(uint8_t *)(v1 + 1) & a2) != 0) {
        v3 = atomic_add8((uint64_t)&a1->f0x20f_8, 255);
        if (v3 == 1) {
            a1->f0x170_64 = 0;
        }
    }
    if ((*(uint8_t *)(v1 + 2) & a2) != 0) {
        v4 = atomic_add8((uint64_t)&a1->f0x210_8, 255);
        if (v4 == 1) {
            a1->f0x178_64 = 0;
        }
    }
    if ((*(uint8_t *)(v1 + 3) & a2) != 0) {
        v5 = atomic_add8((uint64_t)&a1->f0x211_8, 255);
        if (v5 == 1) {
            a1->f0x180_64 = 0;
        }
    }
    return;
}

void *sub_1407a9f30(uint8_t a1)
{
    return (void *)g_147c17540 + ((uint64_t)a1 << 2);
}
