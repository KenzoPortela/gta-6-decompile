#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145563eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412a4a40(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint8_t v1, v5, v28, v29;
    uint64_t v2, v7, v9, v10, v13, v16, v19, v22, v24, v30, v31, v33, v34, v36, v37;
    struct s_1412a4a40_35 *v3, *v6, *v12, *v26;
    struct s_1454793f0_0 *v4;
    void *v8, *v25;
    uint32_t v11, v15, v18, v21, v35;
    struct s_1412a4a40_39 *v14;
    struct s_1412a4a40_41 *v17;
    struct s_1412a4a40_43 *v20;
    struct s_1412a4a40_45 *v23;
    struct s_1412a4a40_48 *v27;
    uint16_t v32, v38;
    uint128_t local_a8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    local_a8 = u128(0x3f8000003f800000, 0x0);
    sub_145563eb0(&local_a8);
    v4 = *(ptr_u *)&g_1476667b8;
    v5 = *(uint8_t *)&g_1476667de;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v4, *(uint64_u *)v2, v5, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    v7 = *(uint64_u *)&g_1491ac970;
    if (v6->f0x12320_64 != v7) {
        v6->f0x12320_64 = v7;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    v8 = (void *)a5;
    if (v6->f0x1237d_8 != 5) {
        v6->f0x1237d_8 = 5;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 5) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    v9 = v6->f0x12190_32;
    v10 = v9 << 2;
    *(uint32_u *)(g_149ab3b80 + v10) = 1;
    *(uint32_u *)(g_149ab3be0 + v10) = 4;
    v6->f0x12530_32 = 1;
    *(uint64_u *)(g_1491ac980 + (v9 << 3)) = sub_14517a290(v6, 4, 36, g_149ab3bb0 + v10);
    v11 = *(uint32_u *)v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v2;
    v13 = ((uint64_t)v12->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v14 = *(ptr_u *)v13;
    *(ptr_u *)v13 = (void *)v14 + 36;
    v14->f0x0_32 = a1;
    v14->f0x4_32 = a2;
    *(uint64_u *)((void *)v14 + 8) = 0;
    *(uint64_u *)((void *)v14 + 16) = 0xbf80000000000000;
    v14->f0x18_32 = v11;
    v14->f0x1c_64 = 0;
    v15 = *(uint32_u *)v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v2;
    }
    v16 = ((uint64_t)v12->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v17 = *(ptr_u *)v16;
    *(ptr_u *)v16 = (void *)v17 + 36;
    v17->f0x0_32 = a1;
    v17->f0x4_32 = a4;
    *(uint64_u *)((void *)v17 + 8) = 0;
    *(uint64_u *)((void *)v17 + 16) = 0xbf80000000000000;
    v17->f0x18_32 = v15;
    v17->f0x1c_64 = 0;
    v18 = *(uint32_u *)v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v2;
    }
    v19 = ((uint64_t)v12->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v20 = *(ptr_u *)v19;
    *(ptr_u *)v19 = (void *)v20 + 36;
    v20->f0x0_32 = a3;
    v20->f0x4_32 = a2;
    *(uint64_u *)((void *)v20 + 8) = 0;
    *(uint64_u *)((void *)v20 + 16) = 0xbf80000000000000;
    v20->f0x18_32 = v18;
    v20->f0x1c_64 = 0;
    v21 = *(uint32_u *)v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v2;
    }
    v22 = ((uint64_t)v12->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v23 = *(ptr_u *)v22;
    *(ptr_u *)v22 = (void *)v23 + 36;
    v23->f0x0_32 = a3;
    v23->f0x4_32 = a4;
    *(uint64_u *)((void *)v23 + 8) = 0;
    *(uint64_u *)((void *)v23 + 16) = 0xbf80000000000000;
    v23->f0x18_32 = v21;
    v23->f0x1c_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v2;
    }
    v24 = (uint64_t)v12->f0x12190_32 << 2;
    sub_144f54050(v12, *(uint32_u *)(g_149ab3be0 + v24), *(uint32_u *)(g_149ab3b80 + v24), *(uint32_u *)(g_149ab3bb0 + v24));
    if ((*(uint32_u *)v12->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v12) != 0) {
            v25 = (void *)v12->f0x12198_64;
            while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
                sub_140037a50(v25, 0, 1);
            }
            sub_140056cb0(v12, __noarg, __noarg);
        }
    }
    sub_14517a220(v12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(ptr_u *)v2;
    v27 = (struct s_1412a4a40_48 *)v26->f0x12748_64;
    if (v27 == NULL) {
        v26->f0x12748_64 = 0;
        return;
    }
    v28 = v27->f0xa_8;
    if ((v28 & 0xf) == 0) {
        v26->f0x12748_64 = 0;
        return;
    }
    if ((v28 & 1) != 0) {
        v29 = v26->f0x12750_8;
        if (v26->f0x1236c_8 != v29) {
            v26->f0x1236c_8 = v29;
            v30 = v26->f0x12520_64;
            if (v26->f0x123ec_8 == v29) {
                v31 = v30 & 0xfffffffffff7ffff;
            } else {
                v31 = v30 | 0x80000;
            }
            v26->f0x12520_64 = v31;
        }
    }
    if ((v28 & 2) != 0) {
        v32 = v26->f0x12752_16;
        if (v26->f0x1236e_16 != v32) {
            v26->f0x1236e_16 = v32;
            v33 = v26->f0x12520_64;
            if (v26->f0x123ee_16 == v32) {
                v34 = v33 & 0xffffffffffefffff;
            } else {
                v34 = v33 | 0x100000;
            }
            v26->f0x12520_64 = v34;
        }
    }
    if ((v28 & 8) != 0) {
        v35 = v26->f0x12758_32;
        if (v26->f0x12368_32 != v35) {
            v26->f0x12368_32 = v35;
            v36 = v26->f0x12520_64;
            if (v26->f0x123e8_32 == v35) {
                v37 = v36 & 0xfffffffffdffffff;
            } else {
                v37 = v36 | 0x2000000;
            }
            v26->f0x12520_64 = v37;
        }
    }
    if ((v28 & 4) != 0) {
        v38 = v26->f0x12754_16;
        if (v26->f0x12378_16 != v38) {
            v26->f0x12378_16 = v38;
            v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
        }
    }
    v26->f0x12748_64 = 0;
    return;
}
