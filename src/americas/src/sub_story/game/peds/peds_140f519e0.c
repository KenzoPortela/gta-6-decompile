#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f519e0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/peds/peds_140f51b10.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8220.h"

void sub_140f519e0(struct s_140f519e0_0 *a1, struct s_140f519e0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v3, v6;
    struct s_140f519e0_33 *v2;
    void *v4;
    uint64_t v5;
    uint8_t local_50[18];
    uint128_t local_38;

    v1 = a5;
    a2->f0x15_8 = (a2->f0x15_8 & 0xfe) | (uint8_t)a3;
    a2->f0x14_8 = a4;
    sub_14521a560(a1);
    v2 = *(ptr_u *)(a1->f0x100_64 + 48);
    if (v2 != NULL) {
        v3 = *(uint8_t *)(v2->f0x8_64 + ((uint64_t)a2->f0xa_16 << 2));
        if (v3 != 255) {
            v4 = (void *)v2->f0x18_64;
            if (v4 != NULL) {
                v5 = (uint64_t)v4 + (uint64_t)v3 * 432 + 429;
                *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xfd) | (uint8_t)(a3 << 1);
            }
        }
    }
    v6 = a6;
    if (v1 == 0) {
        local_38 = 0;
        sub_141297be0(a1->f0x100_64, &local_38);
        if ((uint8_t)a3 != 0 && v6 != 0) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0xffffffff00000000;
            *(uint16_u *)&local_50[16] = 16;
            sub_1453f8770(a1->f0x100_64, local_50);
        }
    } else {
        sub_140f51b10(a1->f0x100_64);
        if (((uint8_t)a3 & v6) == 1) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0xffffffff00000000;
            *(uint16_u *)&local_50[16] = 16;
            sub_1402b4400(a1->f0x100_64, local_50);
        }
    }
    sub_1454d8220(a1);
    return;
}
