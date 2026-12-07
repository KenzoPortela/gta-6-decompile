#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420ad7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140938190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1420ad7b0(struct s_1420ad7b0_0 *a1, struct s_1420ad7b0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v9, v12;
    void *v3, *v6, *v10, *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 5);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 5;
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v9 = 0;
            for (;;) {
                v10 = v3 + v9;
                if (v10 != NULL) {
                    *(uint128_u *)v10 = 0;
                    v11 = v6 + v9;
                    *(uint32_u *)(v10 + 16) = *(uint32_u *)(v11 + 16);
                    *(uint32_u *)(v10 + 20) = *(uint32_u *)(v11 + 20);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v8 == 0) {
                        *(uint8_t *)(v10 + 24) = 0;
                    }
                    *(uint8_t *)(v10 + 24) = *(uint8_t *)(v11 + 24);
                    *(uint8_t *)(v10 + 25) = *(uint8_t *)(v11 + 25);
                }
                v9 = v9 + 32;
                if (v7 == v9) break;
            }
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = v3 + ((uint64_t)(uint32_t)v2 << 5);
    *(uint128_u *)v3 = 0;
    *(uint32_u *)(v3 + 16) = a2->f0x10_32;
    *(uint32_u *)(v3 + 20) = a2->f0x14_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)(v3 + 24) = 0;
    }
    *(uint8_t *)(v3 + 24) = a2->f0x18_8;
    *(uint8_t *)(v3 + 25) = a2->f0x19_8;
    return (uint64_t)v3;
}
