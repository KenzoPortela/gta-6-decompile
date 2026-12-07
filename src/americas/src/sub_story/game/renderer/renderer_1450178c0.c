#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450178c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1450178c0(void)
{
    struct s_1450178c0_33 *v1;
    uint32_t v2, v12;
    uint8_t v3, v5, v11, v18, v19, v20, v23, v25, v26, v29;
    struct s_1450178c0_40 *v4;
    struct s_1450178c0_35 *v6;
    struct s_1450178c0_42 *v7;
    struct s_1450178c0_41 *v8;
    struct s_1450178c0_36 *v9;
    struct s_1450178c0_43 *v10;
    v256_t v13;
    void *v14;
    uint64_t v15, v16, v17, v21, v22, v28;
    struct s_1450178c0_44 *v24;
    struct s_1450178c0_45 *v27;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = 0;
    do {
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = (struct s_1450178c0_35 *)v1->f0x12a8_64;
        if (v6 != NULL) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = (struct s_1450178c0_35 *)v1->f0x12a8_64;
                v5 = v7->f0x8_8;
            }
            v6->f0x20_64 = v6->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v8->f0x8_8;
        }
        v9 = (struct s_1450178c0_36 *)v1->f0x1108_64;
        if (v9 != NULL) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = (struct s_1450178c0_36 *)v1->f0x1108_64;
                v5 = v10->f0x8_8;
            }
            v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v11 = v1->f0x1110_8;
        v12 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if (__builtin_expect(!!(v11 != 1), 0)) {
            v13 = v_shuffle32x8(zext256_32(v12), zext256_32(v12), 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_t *)g_148fcf880 = or256(v13, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v13, *(v256_u *)&g_148fcf8a0);
            *(uint32_u *)&g_148fcf8c0 = *(uint32_u *)&g_148fcf8c0 | v12;
            v14 = (void *)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v15 = (uint64_t)(v11 + (uint32_t)v1->f0x1294_8) << 2;
            v16 = v15 + (uint64_t)g_148fcf880;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v12;
            v17 = v15 + (uint64_t)g_148fcf898;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12;
            v14 = (void *)&g_148fcf8b0 + v15;
        } else {
            sub_1455db994();
            v18 = v1->f0x1294_8;
            v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v19 != 0) {
                v20 = v19;
            } else {
                sub_1455db994();
                v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v21 = v18 + (uint32_t)v1->f0x1110_8;
            v22 = (v21 << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v12;
            if (v20 == 0) {
                sub_1455db994();
                v23 = v1->f0x1294_8;
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v25 = v24->f0x8_8;
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    v26 = v25;
                } else {
                    sub_1455db994();
                    v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = v27->f0x8_8;
                }
            } else {
                v23 = v1->f0x1294_8;
                v26 = 1;
            }
            v28 = ((uint64_t)(v23 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v12;
            if (v26 == 0) {
                sub_1455db994();
                v29 = v1->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v29 = v1->f0x1294_8;
            }
            v14 = (void *)&g_148fcf8b0 + ((uint64_t)(v29 + (uint32_t)v1->f0x1110_8) << 2);
        }
        *(uint32_u *)v14 = *(uint32_u *)v14 | v12;
        v2 = v2 + 1;
    } while (v2 != 13);
    return v14;
}
