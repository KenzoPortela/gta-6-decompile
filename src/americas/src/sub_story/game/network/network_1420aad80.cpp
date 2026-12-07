#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420aad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403d6380.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146504c60::vf3(struct s_140080e00_33 *a2, struct s_140026960_0 *a3)
{
    struct class_146504c60 *self = this;
    uint64_t rbp;
    uint16_t v1;
    void *v2, *v3, *v5, *v13;
    uint64_t v4, v10, v11, v16, v17;
    uint32_t v6, v7, v8, v9, v12, v14;
    uint8_t v15;
    struct s_1420aad80_34 *v18;

    v1 = a2->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
        v4 = *(uint32_u *)&g_14999e788;
        do {
            if ((uint32_t)v4 == 0) {
                v5 = NULL;
            } else {
                v6 = *(uint32_u *)v2;
                if (v6 == 0) {
                    v5 = NULL;
                } else {
                    v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                    v7 = v4 - 1;
                    v10 = *(uint64_u *)&g_14999e790;
                    v11 = ((v9 >> 16) ^ v9) & v7;
                    v5 = (void *)(v10 + v11 * 48);
                    v12 = *(uint32_u *)v5;
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                    if (v12 != 0 && v12 != v6) {
                        v13 = (void *)(v10 + 48);
                        do {
                            v11 = ((uint32_t)((v11 * 48 + (uint64_t)v13 - v10) >> 4) * 0xaaaaaaab) & v7;
                            v5 = (void *)(v10 + v11 * 48);
                            v14 = *(uint32_u *)v5;
                            v15 = v14 != 0;
                            rbp = (rbp & 0xffffffffffffff00) | v15;
                        } while ((v15 & (v14 != v6)) != 0);
                    }
                    if (__builtin_expect(!!((uint8_t)rbp == 0), 0)) {
                        v5 = NULL;
                    }
                }
            }
            v16 = v5 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v5 + 16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint32_u *)&g_14999e788;
            }
            v17 = *(uint64_u *)(v16 + 16);
            v2 = ((char *)(v2)) + 4;
            *(uint128_t *)&self->f0x10_64 = *(uint128_t *)&self->f0x10_64 | *(uint128_u *)v16;
            self->f0x20_64 = self->f0x20_64 | v17;
        } while (v2 != v3);
    }
    v18 = (struct s_1420aad80_34 *)sub_144e8f430(((void *)(a3->f0x20_64 + 16)), *(uint32_u *)&g_14999e7ac);
    if (v18 != NULL) {
        self->f0x10_64 = self->f0x10_64 | v18->f0x10_64;
        self->f0x18_64 = self->f0x18_64 | v18->f0x18_64;
        v18 = (struct s_1420aad80_34 *)v18->f0x20_64;
        self->f0x20_64 = self->f0x20_64 | (uint64_t)v18;
    }
    return (uint64_t)v18;
}
