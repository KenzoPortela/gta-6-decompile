#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143725820.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143725820(uint64_t a1, struct s_143725830_0 *a2)
{
    sub_143725830(a2); return;
}

void sub_143725830(struct s_143725830_0 *a1)
{
    uint64_t v1;

    sub_143725860(a1);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143725860(struct s_143725860_0 *a1)
{
    struct s_143725860_0 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    return;
}
