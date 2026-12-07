#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420543e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1420543e0(void)
{
    struct s_1420543e0_33 *v1;
    int8_t v2, v4, v13, v17, v18, v19, v21, v23, v25;
    struct s_1420543e0_40 *v3;
    uint64_t v5, v9, v12, v16, v20, v24, v28, v29, v30, v31, v32, v33;
    struct s_1420543e0_35 *v6;
    struct s_1420543e0_42 *v7;
    struct s_1420543e0_41 *v8;
    struct s_1420543e0_36 *v10;
    struct s_1420543e0_43 *v11;
    void *v14, *v15;
    struct s_1420543e0_39 *v22;
    struct s_1420543e0_44 *v26;
    struct s_1420543e0_45 *v27;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v4 = v7->f0x8_8;
        }
        v6->f0x20_64 = v6->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v8->f0x8_8;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = *(ptr_u *)v9;
            v4 = v11->f0x8_8;
        }
        v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v13 = *(uint8_t *)v12;
    if (__builtin_expect(!!(v13 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
        v14 = (void *)&g_148fcf8c4;
    } else {
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(uint8_t *)v16;
            v18 = v17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v19 = *(uint8_t *)v12;
                v20 = ((uint64_t)(v17 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 2;
                v21 = v19;
            } else {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = *(uint8_t *)v12;
                v24 = ((uint64_t)(v17 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 2;
                if (v22->f0x8_8 == 0) {
                    sub_1455db994();
                    v25 = *(uint8_t *)v16;
                    v18 = v25;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v26->f0x8_8 == 0) {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v25 + (uint32_t)*(uint8_t *)v12;
                        v29 = (v28 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | 2;
                        if (v27->f0x8_8 != 0) {
                            v18 = *(uint8_t *)v16;
                            v14 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v12) << 2);
                            *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
                            return v14;
                        }
                        sub_1455db994();
                        v18 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v14 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v12) << 2);
                            *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
                            return v14;
                        }
                        sub_1455db994();
                        v14 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v12) << 2);
                        *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
                        return v14;
                    }
                    v21 = *(uint8_t *)v12;
                } else {
                    v18 = *(uint8_t *)v16;
                    v21 = v23;
                }
            }
            v30 = ((uint64_t)(v21 + (uint32_t)v18) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v30 = *(uint8_t *)v30 | 2;
            v14 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v12) << 2);
            *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
            return v14;
        }
        v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
        v32 = v31 + (uint64_t)g_148fcf880;
        *(uint32_u *)v32 = *(uint32_u *)v32 | 2;
        v33 = v31 + (uint64_t)g_148fcf898;
        *(uint8_t *)v33 = *(uint8_t *)v33 | 2;
        v14 = (void *)&g_148fcf8b0 + v31;
    }
    *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
    return v14;
}
