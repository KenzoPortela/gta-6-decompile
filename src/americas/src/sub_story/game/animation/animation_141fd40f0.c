#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd40f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141fd40f0(struct s_141fd40f0_0 *a1, struct s_141fd40f0_1 *a2, struct s_141fd40f0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10, v15;
    struct s_141fd40f0_33 *v3;
    void *v7, *v14;
    uint64_t v11, v13;
    uint8_t v12, v16;
    uint128_t local_38;

    v1 = a2->f0x28_32;
    if (v1 != 0) {
        v2 = a1->f0x8c_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14a02e2d0;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) <= 0x1ffff && (v6 = v3->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    if (*(uint32_u *)(v7 + v4 * v3->f0x8_32 + 156) != v1) {
                        return 0;
                    }
                }
            }
        }
    }
    v8 = a2->f0x1c_32;
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v8 & a1->f0x8_32 & 0x3fff) != 0) {
            return 0;
        }
    }
    v9 = a2->f0x18_32;
    if (v9 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = a1->f0x8_32;
        if ((v9 & v10 & 0x3fff) == 0) {
            return 0;
        }
        v11 = v10;
    } else {
        v11 = a1->f0x8_32;
    }
    v12 = a2->f0x40_8;
    if (((uint8_t)(((uint32_t)v11 & 0x40) >> 6) & (v12 ^ 1)) != 0) {
        v13 = (v11 & 0xffffffffffffff00) | 1;
    } else {
        v13 = ((uint64_t)((uint32_t)v11 >> 11) & 0xffffffffffffff00) | ((uint8_t)(v11 >> 11) & v12);
    }
    if (a3 != NULL && (uint8_t)v13 != 0) {
        v14 = (void *)a2 + 48;
        v15 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14));
        v16 = ~(uint8_t)v15;
        if ((v16 & 7) == 0) {
            v13 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
        } else {
            local_38 = *(uint128_t *)v14;
            v13 = a3->f0x18_64;
            if (v13 != 0) {
                v13 = VCALL(v13, 8)(v13, &local_38);
                if ((uint8_t)v13 != 0) {
                    return 0;
                }
            }
        }
    }
    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x10_64 != 0 || a2->f0x8_32 != 0) {
        v13 = sub_145246990((void *)a1 + 16, a2);
        if ((uint8_t)v13 == 0) {
            return 0;
        }
    }
    return 1;
}
