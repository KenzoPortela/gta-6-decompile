#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196fb50.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_1457e6280.h"

void sub_14196fb50(struct s_14196fb50_0 *a1)
{
    struct s_14196fb50_32 *v1;
    uint32_t v2, v5;
    int32_t v3, v6;
    struct s_14196fb50_33 *v4;

    if (a1->f0x68_16 != 0) {
        v1 = (void *)a1 + 88;
        v2 = 0;
        do {
            sub_1457e6280(v1->f0x8_64 + (uint64_t)v2 * 48 + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x30_16 == 0) {
        return;
    }
    v4 = (void *)a1 + 32;
    v5 = 0;
    do {
        sub_14196fbf0(v4->f0x8_64 + (uint64_t)v5 * 160 + 8);
        v6 = v5 + 1;
        if (v6 < v4->f0x10_16) {
            v5 = v6;
        } else {
            v5 = 0;
            v4 = NULL;
        }
    } while (((v4 != NULL) | (v5 != 0)) != 0);
    return;
}

void sub_14196fbf0(struct s_14196fbf0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        if (v4 <= 700) {
            v5 = (uint64_t)a1 + ((uint64_t)(v4 >> 5) << 2) + 56;
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
