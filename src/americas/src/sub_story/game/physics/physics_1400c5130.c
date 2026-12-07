#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145578740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400c5130(struct s_1400c5130_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm0;
    void *v1, *v5, *v9, *v12, *v14, *v16, *v18, *v21;
    struct s_1400c5130_34 *v2, *v6, *v11, *v13;
    uint32_t v3;
    uint64_t v4, v8, v15, v17, v19, v20, v22, v23;
    uint8_t v7, v10;

    v1 = *(ptr_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = a2 - 22;
    v2->f0x1280_8 = 0;
    v2->f0x97c_8 = 1;
    if (v3 <= 63) {
        v4 = (uint64_t)v3 & 0x3f;
        if (lshr64(0x800000000400007f, v4) & 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                v6 = *(ptr_u *)v5;
                v7 = *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v8 = v6->f0x1294_8;
                v6->f0x978_32 = (uint32_t)(a3 == 3) | 6;
                *(uint8_t *)(g_14a942f20 + v8) = 1;
                if (v7 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
                    v9 = (void *)*(uint64_t __seg_gs *)0x58;
                    v10 = *(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v2->f0x97c_8 = (uint32_t)1 << ((*(uint8_t *)(*(uint64_u *)v9 + 2556) + 1) & 0x1f);
                    if (v10 != 0) {
                        v2->f0x1280_8 = 1;
                        goto L_b12;
                    }
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
                    v2->f0x1280_8 = 1;
                    goto L_b12;
                }
                v2->f0x97c_8 = (uint32_t)1 << ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2556) + 1) & 0x1f);
            } else {
                v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)(g_14a942f20 + v11->f0x1294_8) = 1;
                v11->f0x978_32 = (uint32_t)(a3 == 3) | 6;
                v2->f0x97c_8 = (uint32_t)1 << ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2556) + 1) & 0x1f);
            }
            v2->f0x1280_8 = 1;
            goto L_b12;
        }
        if (lshr64(0x2000000000002000, v4) & 1) goto L_b7;
        if (a2 == 43) {
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(ptr_u *)v12;
            v2->f0x97c_8 = 32;
            v13->f0x978_32 = 3;
            if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v2->f0x1280_8 = 2;
            goto L_b12;
        }
    }
    if (a2 - 65 >= 18) {
        if (a2 == 60) {
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint32_u *)(*(uint64_u *)v14 + 2424) = 10;
            if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
            goto L_b12;
        }
        if ((uint8_t)sub_144e555a0() != 0) {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint32_u *)(*(uint64_u *)v16 + 2424) = 12;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 8;
            goto L_b12;
        }
        if ((uint8_t)sub_144f5de40() == 0) goto L_b12;
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)(*(uint64_u *)v18 + 2424) = 13;
        if (*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        }
        v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 0x10;
        goto L_b12;
    }
L_b7:
    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424;
    if (a3 != 3) {
        *(uint32_u *)v20 = 1;
    } else {
        *(uint32_u *)v20 = 2;
    }
L_b12:
    sub_144e55600(insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a1->f0x430_8 * 0.003921569f), 0, 32));
    sub_145578740();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (void *)*(uint64_t __seg_gs *)0x58;
    v22 = *(uint64_u *)v21 + 4756;
    v23 = *(uint8_t *)v22;
    *(uint32_u *)(v1 + (v23 << 2) + 0x295e8) = a3;
    if (*(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(uint8_t *)v22;
    }
    *(uint32_u *)(v1 + (v23 << 2) + 0x295fc) = a4;
    return;
}
