#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426256f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1426256f0(uint64_t a1, uint128_t a2)
{
    uint64_t v1, v6, v7, v9, v10, v11, v16, v19, v21, v23, v25, v31, v32, v34, v35, v37, v38;
    struct s_1426256f0_35 *v2, *v3;
    float v4, v5, v12, v13, v15, v18;
    struct s_1426256f0_39 *v8, *v14, *v27;
    struct s_1426256f0_41 *v17;
    struct s_1426256f0_43 *v20;
    struct s_1426256f0_45 *v22;
    struct s_1426256f0_47 *v24;
    void *v26;
    struct s_1426256f0_50 *v28;
    uint8_t v29, v30;
    uint16_t v33, v39;
    uint32_t v36;
    uint8_t local_d8[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v2 = *(ptr_u *)v1;
    if (v2->f0x715_8 == 0) {
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint128_t *)&local_d8[48] = 0;
        sub_144e3d5c0(v2, local_d8, 0);
    }
    v2->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v1;
        v4 = as_f32(v3->f0xf0_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v1;
        }
    } else {
        v3 = *(ptr_u *)v1;
        v4 = as_f32(v3->f0xf0_32);
    }
    v5 = v3->f0xf4_f32;
    sub_14291fff0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_1491ac970;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v8 = *(ptr_u *)v7;
    if (v8->f0x12320_64 != v6) {
        v8->f0x12320_64 = v6;
        v8->f0x12522_8 = v8->f0x12522_8 | 0x80;
    }
    if (v8->f0x1237d_8 != 5) {
        v8->f0x1237d_8 = 5;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123fd_8 != 5) << 18) | (v8->f0x12520_64 & 0xfffffffffffbffff);
    }
    v9 = v8->f0x12190_32;
    v10 = v9 << 2;
    *(uint32_u *)(g_149ab3b80 + v10) = 1;
    *(uint32_u *)(g_149ab3be0 + v10) = 4;
    v8->f0x12530_32 = 1;
    v11 = sub_14517a290(v8, 4, 36, g_149ab3bb0 + v10);
    v12 = v5 + 23000.0f;
    v13 = v4 + -23000.0f;
    *(uint64_u *)(g_1491ac980 + (v9 << 3)) = v11;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v7;
    v15 = v5 + -23000.0f;
    v16 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v17 = *(ptr_u *)v16;
    *(ptr_u *)v16 = (void *)v17 + 36;
    v17->f0x0_f32 = v13;
    v17->f0x4_f32 = v12;
    v17->f0x8_32 = a2;
    v17->f0xc_64 = 0;
    v17->f0x14_64 = 0xffffffff3f800000;
    v17->f0x1c_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v7;
    }
    v18 = v4 + 23000.0f;
    v19 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v20 = *(ptr_u *)v19;
    *(ptr_u *)v19 = (void *)v20 + 36;
    v20->f0x0_f32 = v13;
    v20->f0x4_f32 = v15;
    v20->f0x8_32 = a2;
    v20->f0xc_64 = 0;
    v20->f0x14_64 = 0xffffffff3f800000;
    v20->f0x1c_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v7;
    }
    v21 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v22 = *(ptr_u *)v21;
    *(ptr_u *)v21 = (void *)v22 + 36;
    v22->f0x0_f32 = v18;
    v22->f0x4_f32 = v12;
    v22->f0x8_32 = a2;
    v22->f0xc_64 = 0;
    v22->f0x14_64 = 0xffffffff3f800000;
    v22->f0x1c_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v7;
    }
    v23 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v24 = *(ptr_u *)v23;
    *(ptr_u *)v23 = (void *)v24 + 36;
    v24->f0x0_f32 = v18;
    v24->f0x4_f32 = v15;
    v24->f0x8_32 = a2;
    v24->f0xc_64 = 0;
    v24->f0x14_64 = 0xffffffff3f800000;
    v24->f0x1c_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v7;
    }
    v25 = (uint64_t)v14->f0x12190_32 << 2;
    sub_144f54050(v14, *(uint32_u *)(g_149ab3be0 + v25), *(uint32_u *)(g_149ab3b80 + v25), *(uint32_u *)(g_149ab3bb0 + v25));
    if ((*(uint32_u *)v14->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v14) != 0) {
            v26 = (void *)v14->f0x12198_64;
            while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
                sub_140037a50(v26, 0, 1);
            }
            sub_140056cb0(v14, __noarg, __noarg);
        }
    }
    sub_14517a220(v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(ptr_u *)v7;
    v28 = (struct s_1426256f0_50 *)v27->f0x12748_64;
    if (v28 == NULL) {
        v27->f0x12748_64 = 0;
        return;
    }
    v29 = v28->f0xa_8;
    if ((v29 & 0xf) == 0) {
        v27->f0x12748_64 = 0;
        return;
    }
    if ((v29 & 1) != 0) {
        v30 = v27->f0x12750_8;
        if (v27->f0x1236c_8 != v30) {
            v27->f0x1236c_8 = v30;
            v31 = v27->f0x12520_64;
            if (v27->f0x123ec_8 == v30) {
                v32 = v31 & 0xfffffffffff7ffff;
            } else {
                v32 = v31 | 0x80000;
            }
            v27->f0x12520_64 = v32;
        }
    }
    if ((v29 & 2) != 0) {
        v33 = v27->f0x12752_16;
        if (v27->f0x1236e_16 != v33) {
            v27->f0x1236e_16 = v33;
            v34 = v27->f0x12520_64;
            if (v27->f0x123ee_16 == v33) {
                v35 = v34 & 0xffffffffffefffff;
            } else {
                v35 = v34 | 0x100000;
            }
            v27->f0x12520_64 = v35;
        }
    }
    if ((v29 & 8) != 0) {
        v36 = v27->f0x12758_32;
        if (v27->f0x12368_32 != v36) {
            v27->f0x12368_32 = v36;
            v37 = v27->f0x12520_64;
            if (v27->f0x123e8_32 == v36) {
                v38 = v37 & 0xfffffffffdffffff;
            } else {
                v38 = v37 | 0x2000000;
            }
            v27->f0x12520_64 = v38;
        }
    }
    if ((v29 & 4) != 0) {
        v39 = v27->f0x12754_16;
        if (v27->f0x12378_16 != v39) {
            v27->f0x12378_16 = v39;
            v27->f0x12522_8 = v27->f0x12522_8 | 0x20;
        }
    }
    v27->f0x12748_64 = 0;
    return;
}
