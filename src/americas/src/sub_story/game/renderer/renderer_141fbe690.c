#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc160.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b710.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fbe690(struct s_141fbe690_0 *a1, uint128_t a2, struct s_140fbc780_1 *a3)
{
    struct s_140fbc780_1 *v1;
    uint16_t v2, v7, v20, v26, v27;
    uint64_t v3, v6, v8, v10, v11, v18, v19, v21, v22, v24, v25;
    struct s_141fbe690_35 *v4, *v9, *v14;
    struct s_1454793f0_0 *v5;
    int32_t v12, v13;
    struct s_141fbe690_39 *v15;
    uint8_t v16, v17;
    uint32_t v23;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_140fbc780_1 *)__clobbered_r8;
    } else {
        v1 = a3;
    }
    v2 = *(uint16_u *)&g_147457276;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = *(ptr_u *)v3;
    if (v4->f0x12378_16 != v2) {
        v4->f0x12378_16 = v2;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    v5 = *(ptr_u *)&g_147457208;
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)&g_147457263;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
        v6 = (uint32_t)v6;
    }
    sub_1454793f0(v5, v4, v6, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_14745722a;
    if (v7 != 0) {
        v8 = a1->f0x28_64;
        v9 = *(ptr_u *)v3;
        v10 = (uint32_t)v7 >> 2;
        v11 = (uint64_t)v9 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v8) {
            *(uint64_u *)v11 = v8;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v9, v7, 0);
            *(uint16_u *)((void *)v9 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)a2), 255.0f, 0.5f));
    v13 = v12 < 255 ? v12 : 255;
    sub_140fbc780((uint32_t)((~(v13 >> 31) & v13) << 24) | 0xffffff, a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v3;
    v15 = (struct s_141fbe690_39 *)v14->f0x12748_64;
    if (v15 != NULL) {
        v16 = v15->f0xa_8;
        if ((v16 & 0xf) != 0) {
            if ((v16 & 1) != 0) {
                v17 = v14->f0x12750_8;
                if (v14->f0x1236c_8 != v17) {
                    v14->f0x1236c_8 = v17;
                    v18 = v14->f0x12520_64;
                    if (v14->f0x123ec_8 == v17) {
                        v19 = v18 & 0xfffffffffff7ffff;
                    } else {
                        v19 = v18 | 0x80000;
                    }
                    v14->f0x12520_64 = v19;
                }
            }
            if ((v16 & 2) != 0) {
                v20 = v14->f0x12752_16;
                if (v14->f0x1236e_16 != v20) {
                    v14->f0x1236e_16 = v20;
                    v21 = v14->f0x12520_64;
                    if (v14->f0x123ee_16 == v20) {
                        v22 = v21 & 0xffffffffffefffff;
                    } else {
                        v22 = v21 | 0x100000;
                    }
                    v14->f0x12520_64 = v22;
                }
            }
            if ((v16 & 8) != 0) {
                v23 = v14->f0x12758_32;
                if (v14->f0x12368_32 != v23) {
                    v14->f0x12368_32 = v23;
                    v24 = v14->f0x12520_64;
                    if (v14->f0x123e8_32 == v23) {
                        v25 = v24 & 0xfffffffffdffffff;
                    } else {
                        v25 = v24 | 0x2000000;
                    }
                    v14->f0x12520_64 = v25;
                }
            }
            if ((v16 & 4) != 0) {
                v26 = v14->f0x12754_16;
                if (v14->f0x12378_16 != v26) {
                    v14->f0x12378_16 = v26;
                    v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v14->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v3;
    }
    v27 = *(uint16_u *)&g_149c3d7e8;
    if (v14->f0x12378_16 != v27) {
        v14->f0x12378_16 = v27;
        v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
    }
    return;
}
