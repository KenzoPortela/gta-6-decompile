#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dd080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_14206b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439dd080(void)
{
    uint64_t v1, v6, v7, v8, v12, v21, v22, v24, v25, v27, v28;
    struct s_1439dd080_35 *v2, *v5, *v14, *v15, *v17;
    uint8_t v3, v11, v19, v20;
    struct s_1439dd080_38 *v4;
    void *v9, *v13, *v16;
    struct s_1454793f0_0 *v10;
    struct s_1439dd080_45 *v18;
    uint16_t v23, v29;
    uint32_t v26;
    uint32_t local_3c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(uint8_t *)&g_149c3d7e4;
    if (v2->f0x1236c_8 != v3) {
        v2->f0x1236c_8 = v3;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v3) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    sub_14206b720();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_14a21b770;
    v5 = *(ptr_u *)v1;
    v6 = (uint32_t)v4->f0xc_16 & 0xfff;
    if (v5->f0x12420_64 != (uint64_t)v4 || v5->f0x12538_64 != v6) {
        v5->f0x12420_64 = (uint64_t)v4;
        v5->f0x12538_64 = v6;
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v1;
    }
    v7 = *(uint64_u *)&g_14a21b778;
    if (v5->f0x12638_64 != v7) {
        v5->f0x12638_64 = v7;
        v5->f0x12523_8 = v5->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v1;
    }
    v8 = *(uint64_u *)&g_14a49c338;
    if (v5->f0x12320_64 != v8) {
        v5->f0x12320_64 = v8;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    v9 = *(ptr_u *)&g_14a49c358;
    v10 = *(ptr_u *)&g_14a49c308;
    v11 = *(uint8_t *)&g_14a49c31f;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v1;
    }
    sub_1454793f0(v10, v5, v11, 0);
    if (*(uint32_u *)&g_14a49c390 != 0) {
        v12 = 0;
        do {
            v13 = v9 + v12 * 240;
            if ((*(uint8_t *)(v13 + 92) & 0x40) == 0) goto continue_b32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(ptr_u *)v1;
            local_3c = *(uint32_u *)(v13 + 68);
            sub_144da1210(v14, &local_3c, 1, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = *(ptr_u *)v1;
            sub_140274750(v15, 36, 0, 0);
            if ((*(uint32_u *)v15->f0x12198_64 & 0xc000000) != 0) goto continue_b32;
            if ((uint8_t)sub_144e88f60(v15) == 0) goto continue_b32;
            v16 = (void *)v15->f0x12198_64;
            while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
                sub_140037a50(v16, 0, 1);
            }
            sub_140056cb0(v15, __noarg, __noarg);
        continue_b32:
            v12 = v12 + 1;
        } while (v12 < *(uint32_u *)&g_14a49c390);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v1;
    v18 = (struct s_1439dd080_45 *)v17->f0x12748_64;
    if (v18 == NULL) {
        v17->f0x12748_64 = 0;
        return;
    }
    v19 = v18->f0xa_8;
    if ((v19 & 0xf) == 0) {
        v17->f0x12748_64 = 0;
        return;
    }
    if ((v19 & 1) != 0) {
        v20 = v17->f0x12750_8;
        if (v17->f0x1236c_8 != v20) {
            v17->f0x1236c_8 = v20;
            v21 = v17->f0x12520_64;
            if (v17->f0x123ec_8 == v20) {
                v22 = v21 & 0xfffffffffff7ffff;
            } else {
                v22 = v21 | 0x80000;
            }
            v17->f0x12520_64 = v22;
        }
    }
    if ((v19 & 2) != 0) {
        v23 = v17->f0x12752_16;
        if (v17->f0x1236e_16 != v23) {
            v17->f0x1236e_16 = v23;
            v24 = v17->f0x12520_64;
            if (v17->f0x123ee_16 == v23) {
                v25 = v24 & 0xffffffffffefffff;
            } else {
                v25 = v24 | 0x100000;
            }
            v17->f0x12520_64 = v25;
        }
    }
    if ((v19 & 8) != 0) {
        v26 = v17->f0x12758_32;
        if (v17->f0x12368_32 != v26) {
            v17->f0x12368_32 = v26;
            v27 = v17->f0x12520_64;
            if (v17->f0x123e8_32 == v26) {
                v28 = v27 & 0xfffffffffdffffff;
            } else {
                v28 = v27 | 0x2000000;
            }
            v17->f0x12520_64 = v28;
        }
    }
    if ((v19 & 4) != 0) {
        v29 = v17->f0x12754_16;
        if (v17->f0x12378_16 != v29) {
            v17->f0x12378_16 = v29;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
        }
    }
    v17->f0x12748_64 = 0;
    return;
}
