#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fbc780(uint32_t a1, struct s_140fbc780_1 *a2)
{
    float v1, v2;
    uint64_t v3, v9, v10, v13, v16, v18, v20, v22, v24, v26;
    struct s_145003f30_0 *v4;
    uint128_t v5, v6, v7, v8, v12, v14, v15;
    struct s_140fbc780_35 *v11, *v17;
    struct s_140fbc780_37 *v19;
    struct s_140fbc780_39 *v21;
    struct s_140fbc780_41 *v23;
    struct s_140fbc780_43 *v25;
    void *v27;
    uint8_t local_7b8[1832];

    sub_1451d17a0(local_7b8);
    v1 = *(float_u *)&local_7b8[1820];
    v2 = *(float_u *)&local_7b8[1816];
    sub_145432060(local_7b8, v2, v2 + *(float_u *)&local_7b8[1824], v1 + *(float_u *)&local_7b8[1828], v1, 0, 0x3f800000);
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v4 = (struct s_145003f30_0 *)sub_145003f30(local_7b8, v3);
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    v7 = v_shuffle32x4(*(uint128_t *)&local_7b8[512], (uint128_t)*(uint32_u *)&local_7b8[532], 0, 4, 2, 3);
    v8 = v_fadd32x4(v7, v7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_149dd6f38;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v11 = *(ptr_u *)v10;
    if (v11->f0x12320_64 != v9) {
        v11->f0x12320_64 = v9;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x80;
    }
    v12 = v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v8, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v8), 0, 5, 2, 3));
    if (v11->f0x1237d_8 != 5) {
        v11->f0x1237d_8 = 5;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123fd_8 != 5) << 18) | (v11->f0x12520_64 & 0xfffffffffffbffff);
    }
    v13 = v11->f0x12190_32;
    v14 = v_fmul32x4(v5, v12);
    v15 = v_fmul32x4(v_fadd32x4(v6, v5), v12);
    v16 = v13 << 2;
    *(uint32_u *)(g_149ab3b80 + v16) = 1;
    *(uint32_u *)(g_149ab3be0 + v16) = 4;
    v11->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v13 << 3)) = sub_14517a290(v11, 4, 24, g_149ab3bb0 + v16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v10;
    v18 = ((uint64_t)v17->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v19 = *(ptr_u *)v18;
    *(ptr_u *)v18 = (void *)v19 + 24;
    v19->f0x0_64 = v_shuffle32x4(v15, v14, 0, 5, 2, 3);
    v19->f0x8_32 = 0;
    v19->f0xc_32 = a1;
    v19->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v10;
    }
    v20 = ((uint64_t)v17->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v21 = *(ptr_u *)v20;
    *(ptr_u *)v20 = (void *)v21 + 24;
    v21->f0x0_64 = v14;
    v21->f0x8_32 = 0;
    v21->f0xc_32 = a1;
    v21->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v10;
    }
    v22 = ((uint64_t)v17->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v23 = *(ptr_u *)v22;
    *(ptr_u *)v22 = (void *)v23 + 24;
    v23->f0x0_64 = v15;
    v23->f0x8_32 = 0;
    v23->f0xc_32 = a1;
    v23->f0x10_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v10;
    }
    v24 = ((uint64_t)v17->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v25 = *(ptr_u *)v24;
    *(ptr_u *)v24 = (void *)v25 + 24;
    v25->f0x0_32 = v14;
    v25->f0x4_32 = (uint32_t)(v15 >> 32);
    v25->f0x8_32 = 0;
    v25->f0xc_32 = a1;
    v25->f0x10_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v10;
    }
    v26 = (uint64_t)v17->f0x12190_32 << 2;
    sub_144f54050(v17, *(uint32_u *)(g_149ab3be0 + v26), *(uint32_u *)(g_149ab3b80 + v26), *(uint32_u *)(g_149ab3bb0 + v26));
    if ((*(uint32_u *)v17->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v17) != 0) {
            v27 = (void *)v17->f0x12198_64;
            while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
                sub_140037a50(v27, 0, 1);
            }
            sub_140056cb0(v17, __noarg, __noarg);
        }
    }
    sub_14517a220(v17);
    sub_145003f30(v4, v3);
    return;
}
