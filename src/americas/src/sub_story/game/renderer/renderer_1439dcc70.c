#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dcc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_14206b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439dcc70(void *a1)
{
    struct s_1439dcc70_34 *v1;
    uint64_t v2, v4, v5, v6, v10, v19, v20, v22, v23, v25, v26;
    struct s_1439dcc70_36 *v3, *v12, *v13, *v15;
    void *v7, *v11, *v14;
    struct s_1454793f0_0 *v8;
    uint8_t v9, v17, v18;
    struct s_1439dcc70_43 *v16;
    uint16_t v21, v27;
    uint32_t v24;
    uint8_t local_78[64];

    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    *(uint128_t *)&local_78[48] = 0;
    VCALL(a1, 2)(a1, local_78);
    VCALL(a1, 1)(a1);
    sub_14206b720();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14a21b770;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = (uint32_t)v1->f0xc_16 & 0xfff;
    if (v3->f0x12420_64 != (uint64_t)v1 || v3->f0x12538_64 != v4) {
        v3->f0x12420_64 = (uint64_t)v1;
        v3->f0x12538_64 = v4;
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint64_u *)&g_14a21b778;
    if (v3->f0x12638_64 != v5) {
        v3->f0x12638_64 = v5;
        v3->f0x12523_8 = v3->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint64_u *)&g_14a49c338;
    if (v3->f0x12320_64 != v6) {
        v3->f0x12320_64 = v6;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    v7 = *(ptr_u *)&g_14a49c358;
    v8 = *(ptr_u *)&g_14a49c308;
    v9 = *(uint8_t *)&g_14a49c31e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    sub_1454793f0(v8, v3, v9, 0);
    if (*(uint32_u *)&g_14a49c390 != 0) {
        v10 = 0;
        do {
            v11 = v7 + v10 * 240;
            if ((*(uint8_t *)(v11 + 92) & 0x20) == 0) goto continue_b25;
            if (*(uint8_t *)(v11 + 64) == 1) goto continue_b25;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(ptr_u *)v2;
            *(uint32_u *)local_78 = *(uint32_u *)(v11 + 68);
            sub_144da1210(v12, local_78, 1, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)v2;
            sub_140274750(v13, 36, 0, 0);
            if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) != 0) goto continue_b25;
            if ((uint8_t)sub_144e88f60(v13) == 0) goto continue_b25;
            v14 = (void *)v13->f0x12198_64;
            while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                sub_140037a50(v14, 0, 1);
            }
            sub_140056cb0(v13, __noarg, __noarg);
        continue_b25:
            v10 = v10 + 1;
        } while (v10 < *(uint32_u *)&g_14a49c390);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    v16 = (struct s_1439dcc70_43 *)v15->f0x12748_64;
    if (v16 == NULL) {
        v15->f0x12748_64 = 0;
        return;
    }
    v17 = v16->f0xa_8;
    if ((v17 & 0xf) == 0) {
        v15->f0x12748_64 = 0;
        return;
    }
    if ((v17 & 1) != 0) {
        v18 = v15->f0x12750_8;
        if (v15->f0x1236c_8 != v18) {
            v15->f0x1236c_8 = v18;
            v19 = v15->f0x12520_64;
            if (v15->f0x123ec_8 == v18) {
                v20 = v19 & 0xfffffffffff7ffff;
            } else {
                v20 = v19 | 0x80000;
            }
            v15->f0x12520_64 = v20;
        }
    }
    if ((v17 & 2) != 0) {
        v21 = v15->f0x12752_16;
        if (v15->f0x1236e_16 != v21) {
            v15->f0x1236e_16 = v21;
            v22 = v15->f0x12520_64;
            if (v15->f0x123ee_16 == v21) {
                v23 = v22 & 0xffffffffffefffff;
            } else {
                v23 = v22 | 0x100000;
            }
            v15->f0x12520_64 = v23;
        }
    }
    if ((v17 & 8) != 0) {
        v24 = v15->f0x12758_32;
        if (v15->f0x12368_32 != v24) {
            v15->f0x12368_32 = v24;
            v25 = v15->f0x12520_64;
            if (v15->f0x123e8_32 == v24) {
                v26 = v25 & 0xfffffffffdffffff;
            } else {
                v26 = v25 | 0x2000000;
            }
            v15->f0x12520_64 = v26;
        }
    }
    if ((v17 & 4) != 0) {
        v27 = v15->f0x12754_16;
        if (v15->f0x12378_16 != v27) {
            v15->f0x12378_16 = v27;
            v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
        }
    }
    v15->f0x12748_64 = 0;
    return;
}
