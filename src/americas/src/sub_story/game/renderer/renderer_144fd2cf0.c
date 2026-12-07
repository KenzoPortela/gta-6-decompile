#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fd2cf0(void)
{
    void *v1;
    uint64_t v2, v6, v8, v14, v16, v17, v21, v23, v27, v29, v30;
    uint8_t v3, v4, v7, v9, v10, v13, v15, v18, v20, v24, v26;
    struct s_144fd2cf0_35 *v5;
    struct s_144fd2cf0_36 *v11;
    struct s_144fd2cf0_37 *v12;
    struct s_144fd2cf0_38 *v19;
    struct s_144fd2cf0_39 *v22;
    uint32_t v25, v28;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = 0;
        } else {
            sub_1455db994();
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v5->f0x8_8 == 0;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
        v4 = 0;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v7 = *(uint8_t *)v6;
    v8 = ((uint64_t)(v3 + (uint32_t)v7) << 2) + (uint64_t)g_148fcf880;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf7;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_1455db994();
        v9 = *(uint8_t *)v2;
        v10 = v9;
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (__builtin_expect(!!(v11->f0x8_8 == 0), 1)) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = *(uint8_t *)v6;
            v14 = ((uint64_t)(v9 + (uint32_t)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v14 = *(uint32_u *)v14 & 0xffffffef;
            if (v12->f0x8_8 != 0) {
                v10 = *(uint8_t *)v2;
                v15 = v13;
                v16 = ((uint64_t)(v15 + (uint32_t)v10) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfd;
                v17 = ((uint64_t)(v10 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffbff;
                return;
            }
            sub_1455db994();
            v18 = *(uint8_t *)v2;
            v10 = v18;
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v19->f0x8_8 != 0) {
                v20 = *(uint8_t *)v6;
                v21 = ((uint64_t)(v20 + (uint32_t)v10) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfd;
                v17 = ((uint64_t)(v10 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffbff;
                return;
            }
            sub_1455db994();
            v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v23 = ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v23 = *(uint32_u *)v23 & 0xfffffdff;
            if (v22->f0x8_8 != 0) {
                v10 = *(uint8_t *)v2;
                v17 = ((uint64_t)(v10 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffbff;
                return;
            }
            sub_1455db994();
            v10 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v17 = ((uint64_t)(v10 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffbff;
                return;
            }
            sub_1455db994();
            v17 = ((uint64_t)(v10 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffbff;
            return;
        }
        v24 = *(uint8_t *)v6;
        v25 = v24;
        v26 = v24;
        v27 = ((uint64_t)(v25 + v10) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v27 = *(uint8_t *)v27 & 0xef;
    } else {
        v10 = *(uint8_t *)v2;
        v28 = v7;
        v26 = v7;
        v29 = ((uint64_t)(v28 + v10) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v29 = *(uint8_t *)v29 & 0xef;
    }
    v30 = ((uint64_t)(v26 + (uint32_t)v10) << 2) + (uint64_t)g_148fcf881;
    *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfd;
    v17 = ((uint64_t)(v10 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf880;
    *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffbff;
    return;
}
