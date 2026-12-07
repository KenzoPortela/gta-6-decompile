#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145457090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74a40.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d400.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7a770.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"

void sub_145457090(uint64_t a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    uint8_t v1, v2, v12, v14, v17, v20;
    uint64_t v3, v4, v5, v35, v37, v38, v41;
    uint128_t v6, v7, v8, v9, v10, v11, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_145457090_33 *v13;
    uint32_t v15, v16, v18;
    float v32, v40, v42, v43;
    struct s_145457090_35 *v33;
    struct s_145457090_36 *v34, *v36, *v39;
    uint128_t local_98;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_1454570df;
    }
    if (*(uint8_t *)&g_1497df838 == 0 && *(uint8_t *)&g_1497df83a == 0 && *(uint8_t *)&g_1497df839 != 1) {
        return;
    }
L_1454570df:
    v1 = 1;
    *(float_u *)&g_1497df854 = f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef48), *(float_u *)&g_14ab46244 * 7.083334e-5f, *(float_u *)&g_1497df854);
    v2 = *(uint8_t *)&g_1497df841;
    v3 = sub_140a74560(1, a2, a3, a4);
    v4 = sub_1453808f0(0);
    sub_140a744f0(*(uint64_u *)&g_1491884f8);
    v5 = sub_1453808f0(0);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v6);
    v7 = (uint32_t)v6;
    *(uint128_t *)&g_14877def0 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    sub_140a74480(0);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(1,   &v8);
    v9 = (uint32_t)v8;
    *(uint128_t *)&g_14877df00 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    sub_140a74480(1);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(2,   &v10);
    v11 = (uint32_t)v10;
    *(uint128_t *)&g_14877df10 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    sub_140a74480(2);
    v12 = *(uint8_t *)&g_1497df838;
    v13 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
    *(uint32_u *)&g_146b55c60 = v13->f0x7c_32;
    if (v12 != 0) {
        v14 = 1;
    } else {
        v15 = *(uint32_u *)&g_149188514;
        v14 = ((v15 & (uint32_t)v5) == 0) ^ ((*(uint32_u *)&g_1497df84c & v15) == 0);
    }
    *(uint8_t *)&g_1497df838 = v14;
    if (*(uint8_t *)&g_1497df83a == 0) {
        v16 = *(uint32_u *)&g_149188518;
        v1 = ((v16 & (uint32_t)v5) == 0) ^ ((*(uint32_u *)&g_1497df84c & v16) == 0);
        v14 = v16;
    }
    *(uint8_t *)&g_1497df83a = v1;
    if (*(uint8_t *)&g_1497df839 != 0) {
        v17 = 1;
    } else {
        v18 = *(uint32_u *)&g_149188520;
        v17 = ((v18 & (uint32_t)v5) == 0) ^ ((*(uint32_u *)&g_1497df84c & v18) == 0);
    }
    *(uint8_t *)&g_1497df839 = v17;
    if (*(uint8_t *)&g_1497df841 == 1) {
        v19 = *(uint128_t *)&g_1497df290;
        *(uint128_t *)&g_1497df300 = v19;
        *(uint128_t *)&g_1497df2b0 = v19;
        v20 = v2 ^ 1;
    } else {
        sub_145031360(&local_98, 0);
        v21 = *(uint32_u *)&g_1497df290;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = local_98;
        v24 = *(uint32_u *)&g_1497df300;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint128_t *)&g_1497df300;
        v27 = *(uint128_t *)&g_1497df290;
        if ((v_fcmp_uge32x4(v25, v_fsub32x4(v22, v23)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v28 = v_fadd32x4(v23, v25);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(v22, v23), v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b12;
            v28 = v_fsub32x4(v25, v23);
        }
        v26 = v_shuffle32x4(v26, v28, 4, 1, 2, 3);
        *(uint128_t *)&g_1497df300 = v26;
    L_b12:
        v29 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(v30, v_fsub32x4(v29, v23)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v31 = v_fadd32x4(v30, v23);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(v29, v23), v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v20 = 0;
                goto L_b15;
            }
            v31 = v_fsub32x4(v30, v23);
        }
        *(uint128_t *)&g_1497df300 = v_shuffle32x4(v26, v31, 0, 5, 2, 3);
        v20 = 0;
    }
L_b15:
    if ((((uint8_t)v3 | v20) & 1) != 0) {
        sub_140a74a40();
    } else if ((((uint32_t)v4 != 0) | ((uint32_t)v5 == 0)) == 0) {
        sub_140a74a40();
    }
    v32 = *(float_u *)&g_14a958364;
    v33 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
    v34 = (struct s_145457090_36 *)v33->f0x0_64;
    v35 = v33->f0x8_16;
    v36 = (void *)v34 + 2160;
    v37 = 0;
    v38 = 0;
    do {
        v39 = v37 < v35 ? v34 : v36;
        v40 = v39->f0x44_f32;
        if (v40 > 0.0f && v39->f0x48_8 == 1) {
            v41 = v38 + (uint64_t)g_14877e450;
            v42 = v32 / v40 + *(float_u *)v41;
            v43 = as_f32((uint32_t)as_u128(fmodf(v42, 0.0001f)));
            *(float_u *)v41 = v43;
            *(float_u *)(g_14877e410 + v38) = v42 - v43;
        } else {
            *(uint32_u *)(g_14877e410 + v38) = 0;
            *(uint32_u *)(g_14877e450 + v38) = 0;
        }
        v37 = v37 + 1;
        v34 = (void *)v34 + 144;
        v38 = v38 + 4;
    } while (v37 != 16);
    return;
}
