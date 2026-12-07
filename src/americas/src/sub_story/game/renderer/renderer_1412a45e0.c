#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412a45e0(void)
{
    sub_1412a45f0(); return;
}

void sub_1412a45f0(void)
{
    void *v1;
    uint64_t v2, v9, v10, v18, v19, v20, v21;
    struct s_1412a45f0_35 *v3, *v17;
    uint8_t v4, v7, v11;
    uint16_t v5, v6, v8, v12;
    uint128_t v13, v14, v16;
    float v15;
    uint32_t local_3c;

    if (*(uint8_t *)&g_148d7aaa1 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v3->f0x1236e_16;
            v6 = v3->f0x12378_16;
        } else {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
            v5 = v3->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v6 = v3->f0x12378_16;
            } else {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
                v6 = v3->f0x12378_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v3 = *(ptr_u *)v2;
                }
            }
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        v5 = v3->f0x1236e_16;
        v6 = v3->f0x12378_16;
    }
    v7 = *(uint8_t *)&g_149c3d7e4;
    if (v3->f0x1236c_8 != v7) {
        v3->f0x1236c_8 = v7;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v7) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v8) {
        v3->f0x1236e_16 = v8;
        v9 = v3->f0x12520_64;
        if (v3->f0x123ee_16 == v8) {
            v10 = v9 & 0xffffffffffefffff;
        } else {
            v10 = v9 | 0x100000;
        }
        v3->f0x12520_64 = v10;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v11 = *(uint8_t *)&g_148d7aaa0;
    v12 = *(uint16_u *)(v11 != 255 ? (uint64_t)&g_149ab399c : (uint64_t)&g_149c3d7e8);
    if (v3->f0x12378_16 != v12) {
        v3->f0x12378_16 = v12;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)&g_148d7aaad == 1) {
        v13 = *(uint32_u *)&g_148d7aaa4;
        local_3c = (uint32_t)v11 << 24;
        sub_1412a4a40(0.0, 0.0, 1.0f, v13, &local_3c);
        v14 = insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_148d7aaa4), 0, 32);
        local_3c = *(uint32_u *)&g_148d7aaa0 << 24;
        sub_1412a4a40(0.0, v14, 1.0f, 1.0f, &local_3c);
    }
    if (*(uint8_t *)&g_148d7aaac == 1) {
        v15 = *(float_u *)&g_148d7aaa8;
        if (v15 > 1e-6f) {
            if (0.999999f > v15) {
                local_3c = *(uint32_u *)&g_148d7aaa0 << 24;
                sub_1412a4a40(0.0, 0.0, v15, 1.0f, &local_3c);
                v16 = insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_148d7aaa8), 0, 32);
                local_3c = *(uint32_u *)&g_148d7aaa0 << 24;
                sub_1412a4a40(v16, 0.0, 1.0f, 1.0f, &local_3c);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v2;
    if (v17->f0x1236c_8 != v4) {
        v17->f0x1236c_8 = v4;
        v18 = v17->f0x12520_64;
        if (v17->f0x123ec_8 == v4) {
            v19 = v18 & 0xfffffffffff7ffff;
        } else {
            v19 = v18 | 0x80000;
        }
        v17->f0x12520_64 = v19;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v2;
    }
    if (v17->f0x1236e_16 != v5) {
        v17->f0x1236e_16 = v5;
        v20 = v17->f0x12520_64;
        if (v17->f0x123ee_16 == v5) {
            v21 = v20 & 0xffffffffffefffff;
        } else {
            v21 = v20 | 0x100000;
        }
        v17->f0x12520_64 = v21;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v2;
    }
    if (v17->f0x12378_16 != v6) {
        v17->f0x12378_16 = v6;
        v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
    }
    return;
}
