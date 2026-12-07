#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b56c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e8de0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b210.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8000.h"
#include "americas/src/sub_story/game/animation/animation_1431a8040.h"
#include "americas/src/sub_story/game/peds/peds_143989ee0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/physics/physics_14507a110.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

uint64_t sub_141b56c10(struct s_141b56c10_0 *a1, struct s_141b56c10_1 *a2)
{
    struct s_141b56c10_32 *v1;
    struct s_141b56c10_33 *v2;
    struct s_141b56c10_34 *v3;
    uint64_t local_28;

    v1 = (struct s_141b56c10_32 *)sub_145247300(a1);
    if (*(uint64_u *)&g_14abbef18 != (uint64_t)v1) {
        v2 = (struct s_141b56c10_33 *)sub_143989ee0(v1, v1->f0x88_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    } else {
        v2 = (struct s_141b56c10_33 *)v1->f0x18_64;
        if (v2 != NULL && v2->f0x0_32 == -1 && v2->f0x4_32 == 3) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_141b56c10_33 *)sub_1412d2160(a1->f0x8_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_28 = 0;
    v3 = (struct s_141b56c10_34 *)sub_144f124c0(a1->f0x30_64, 0);
    sub_140a1b410((void *)v3 + (uint64_t)v3->f0x78_32 * 48 + 128, a2->f0x10_32, &local_28);
    v2 = (struct s_141b56c10_33 *)sub_141b56cc0(a1, a2->f0x8_64, v2, local_28);
    return (uint64_t)v2;
}

uint64_t sub_141b56cc0(struct s_141b56cc0_0 *a1, struct s_144d9e2f0_0 *a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4)
{
    uint64_t v1, v11, v24;
    struct s_141b56cc0_32 *v2;
    struct s_141b56cc0_33 *v3;
    struct s_141b56cc0_35 *v4;
    uint32_t v5, v8, v10;
    uint8_t v6, v37, v38, v39;
    struct s_141b56cc0_36 *v7;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36;
    void *v25;
    uint8_t local_558[16];
    uint32_t local_53c;
    uint8_t local_538[108];
    uint8_t local_4c8[16];
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[148];
    uint8_t local_2e0[24];
    uint8_t local_2c8[64];
    uint8_t local_140[216];

    v1 = sub_1412d2680(a2);
    sub_1412d2600(a2, &local_53c);
    v2 = (struct s_141b56cc0_32 *)sub_1412d28d0(local_53c, a3, a4, (uint8_t)v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141b56cc0_33 *)v2->f0x8_64;
    sub_1452a2690(local_538);
    sub_1452a2590(local_468);
    sub_1412d2640(a2, local_558);
    if ((uint32_t)v1 == 0) {
        v4 = (struct s_141b56cc0_35 *)sub_144dd0bd0(*(uint32_u *)(v3->f0x18_64 + 40));
        sub_1412d2880(a2, local_2c8);
        if (v4 == NULL) {
            v5 = 0x1ffff;
        } else {
            v6 = v4->f0x30_8;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
            v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        }
        v9 = *(uint128_t *)local_558;
        v10 = *(uint32_u *)local_2c8;
        *(uint32_u *)&local_538[64] = v5;
        *(uint32_u *)&local_538[68] = v10;
        local_478 = v9;
        sub_1406becb0(local_538, &local_478);
        local_488 = *(uint128_t *)local_558;
        sub_141029040(local_468, v4, v10, &local_488);
    } else {
        if ((uint32_t)sub_144f8a660(*(uint64_u *)(v2->f0x8_64 + 24)) != 3) {
            v11 = sub_144dd0bd0(*(uint32_u *)(v3->f0x18_64 + 40));
            v12 = *(uint32_u *)local_558;
            v13 = *(uint128_t *)(v11 + 112);
            v14 = *(uint32_u *)&local_558[4];
            v15 = *(uint32_u *)&local_558[8];
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(v11 + 96), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v11 + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v11 + 64), v13)));
            v18 = v_shuffle32x4(v17, v13, 0, 1, 2, 7);
            v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v18));
            v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13), 0, 1, 2, 7);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_558 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
            local_4b8 = *(uint128_t *)local_558;
            sub_1406becb0(local_538, &local_4b8);
            v23 = *(uint128_t *)local_558;
            v24 = (uint64_t)local_4c8;
        } else {
            v25 = (void *)v3->f0x40_64;
            v26 = *(uint32_u *)local_558;
            v27 = *(uint32_u *)&local_558[4];
            v28 = *(uint32_u *)&local_558[8];
            VCALL(v25, 6)(v25, local_2c8, v3->f0x18_64);
            v29 = *(uint128_t *)&local_2c8[48];
            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v31 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_2c8[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_2c8[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_2c8, v29)));
            v32 = v_shuffle32x4(v31, v29, 0, 1, 2, 7);
            v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v32));
            v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v29), 0, 1, 2, 7);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_558 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
            local_498 = *(uint128_t *)local_558;
            sub_1406becb0(local_538, &local_498);
            v23 = *(uint128_t *)local_558;
            v24 = (uint64_t)local_4a8;
        }
        *(uint128_t *)v24 = v23;
        sub_145338810(local_468, v24);
    }
    if ((uint8_t)sub_1412d2570(a2) != 0) {
        *(uint8_t *)&local_538[76] = *(uint8_t *)&local_538[76] | 0x10;
    }
    if ((uint8_t)sub_1431a8040(a2) != 0) {
        *(uint8_t *)&local_538[77] = *(uint8_t *)&local_538[77] | 0x10;
    }
    if ((uint8_t)sub_1412d25a0(a2) != 0) {
        *(uint8_t *)&local_538[76] = *(uint8_t *)&local_538[76] | 0x40;
    }
    if ((uint8_t)sub_1412d25d0(a2) == 0) {
        *(uint8_t *)&local_538[95] = (uint8_t)sub_1405d1270(a2);
        v37 = (uint8_t)sub_1405e97a0(a2);
        sub_14507a110(local_538, v37);
        v38 = (uint8_t)sub_1405e9740(a2);
        sub_1451621c0(local_538, v38);
        v39 = (uint8_t)sub_1405e96e0(a2);
        sub_1451621d0(local_538, v39);
        *(uint8_t *)&local_538[104] = (uint8_t)sub_1405e93a0(a2);
        *(uint8_t *)&local_538[105] = (uint8_t)sub_1405e93f0(a2);
        *(uint8_t *)&local_538[102] = (uint8_t)sub_1405e9440(a2);
        *(uint8_t *)&local_538[103] = (uint8_t)sub_1405e9490(a2);
        *(uint8_t *)&local_538[100] = (uint8_t)sub_1405e94e0(a2);
        *(uint8_t *)&local_538[101] = (uint8_t)sub_1405e9530(a2);
        *(uint8_t *)&local_538[107] = (uint8_t)sub_1405e9650(a2);
        *(uint8_t *)&local_538[106] = (uint8_t)sub_1405e9600(a2);
    } else {
        *(uint8_t *)&local_538[76] = *(uint8_t *)&local_538[76] | 1;
    }
    *(uint8_t *)&local_538[97] = (uint8_t)sub_1405e9300(a2);
    *(uint8_t *)&local_538[98] = (uint8_t)sub_1405e9350(a2);
    *(uint8_t *)&local_538[96] = (uint8_t)sub_1405e92b0(a2);
    *(uint16_u *)&local_538[84] = 0xffff;
    sub_1431a8000(a2, local_2c8);
    *(uint32_u *)&local_468[144] = *(uint32_u *)local_2c8;
    sub_14177a140(local_468, local_538);
    sub_140908a10(local_2c8, 0, 143, 75, local_468, 1, 1);
    sub_1452a2530(a1->f0x8_64 & 0xfffffffffffffff0, (void *)a1 + 1256, local_2c8, 1);
    sub_1452a2430(local_140);
    v2 = (struct s_141b56cc0_32 *)sub_1452a2430(local_2e0);
    return (uint64_t)v2;
}
