#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f30.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_142565d90.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_1432073a0.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434a74e0.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_1443ba190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"

int8_t sub_1434a7d10(struct class_146412310 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1434ac650(a1->f0xd0_32) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1434ac660(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x209_8);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1434a7d50(struct class_146412310 *a1, uint32_t a2)
{
    a1->f0x5c0_32 = a2;
    a1->f0x5c4_32 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    return;
}

void sub_1434a7d70(struct class_146412310 *a1)
{
    struct s_1434a7d70_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v6;
    struct s_1434a7d70_33 *v7;
    struct s_14254cff0_0 *v8;

    v1 = (struct s_1434a7d70_32 *)a1->f0x10_64;
    v2 = sub_140a00cb0(v1);
    if (v1 == NULL || v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = sub_1434ac580(v1, a1->f0xd0_32);
    v5 = v1->f0x9c_32;
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)sub_140bc4670(v5) != 0) {
            a1->f0x5ac_32 = v3;
        }
    } else {
        if ((uint8_t)sub_1405f3e50(v5, 1, 1) != 0) {
            return;
        }
        v6 = a1->f0x5ac_32;
        if (v6 == 0) {
            return;
        }
        if (v3 - v6 <= 1999) {
            v7 = (struct s_1434a7d70_33 *)sub_142565d90(v5);
            if (v7 != NULL) {
                v8 = (struct s_14254cff0_0 *)sub_14523f870(v7->f0x9c_32);
                if (v8 != NULL) {
                    sub_14254cff0(v8);
                }
            }
        }
        a1->f0x5ac_32 = 0;
    }
    return;
}

void sub_1434a7e30(struct class_146412310 *a1)
{
    struct s_1434a7e30_32 *v1;
    struct s_140066b50_0 *v2;
    float v3, v17, v18, v21, v29, v30, v35, v36, v37, v38, v39, v40;
    void *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v15, v16, v19, v20, v22, v23, v24, v25, v26, v27, v28, v31, v32,
        v33, v34;
    uint32_t v12, v43;
    struct s_1434a7e30_35 *v13;
    uint64_t v14;
    struct s_1434a7e30_33 *v41;
    struct s_1434a7e30_34 *v42;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1434a7e30_32 *)a1->f0x10_64;
    v2 = (struct s_140066b50_0 *)sub_1434a03a0(v1);
    local_10c = 0;
    sub_14027f120(v2, 0xa61b2743, &local_10c);
    v3 = as_f32(local_10c);
    if (v3 == 1.0f) {
        return;
    }
    local_110 = as_u32(v3);
    if ((uint8_t)sub_140066b50(v2, 0x85f13c30) == 0) {
        v4 = ((char *)((void *)v1)) + 112;
        v5 = ((char *)((void *)a1)) + 2032;
        local_d8 = *(uint128_t *)v4;
        sub_144dc3790(&local_d8, &local_108);
        sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
        v6 = v_fsub32x4(*(uint128_t *)v5, local_108);
        v7 = v_fmul32x4(v6, v6);
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
            a1->f0x2c0_32 = 0;
        } else {
            v12 = v1->f0x9c_32;
            v13 = (struct s_1434a7e30_35 *)sub_144d9f7c0(v12);
            v14 = ((uint64_t)(sub_140265230(v12)));
            if (v13 != NULL && v14 != 0 && v13->f0x13fc_8 == 1) {
                v15 = *(uint128_t *)(((char *)((void *)v13)) + 4944);
                v16 = v_fmul32x4(v15, v15);
                v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                v18 = as_f32(rsqrtss(as_u32(v17)));
                v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
                v11 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v19)), 0, 32), v11, v19);
            }
            local_108 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
            sub_140e1acf0(v1, v5, &local_a8, &local_108, 0, 1, 1);
            v20 = local_108;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
                v21 = a1->f0x2c0_f32;
                v22 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)v5), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_shuffle32x4(v20, v24, 0, 1, 2, 7);
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) {
                    local_e8 = *(uint128_t *)v4;
                    sub_144dc3790(&local_e8, &local_b8);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, local_b8), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7));
                    v30 = as_f32((uint32_t)v28) - v29;
                    v31 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v28, (uint32_t)-(int32_t)(v30 == 0.0f), 0, 32) & 0x3f800000);
                    a1->f0x2c0_32 = v31;
                } else {
                    v29 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7));
                    v31 = (uint128_t)as_u32(v21);
                }
                local_f8 = *(uint128_t *)v4;
                sub_144dc3790(&local_f8, &local_c8);
                v32 = v_shuffle32x4(v_fmul32x4(v25, local_c8), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = as_f32((uint32_t)v34) - v29;
                v11 = insert128(v31, as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)v11) * as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v34, (uint32_t)-(int32_t)(v35 == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
            }
        }
        v36 = *(float_u *)&g_14abbef4c;
        v37 = v36 + v36;
        v38 = as_f32((uint32_t)sub_1401ff510(v2, 0x1f70fd75));
        if (!(v38 > 0.2f)) {
            v39 = 1.0f;
        } else {
            v40 = (as_f32((uint32_t)v11) + -0.2f) / (v38 + -0.2f);
            v39 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v40)), 0, 32)));
        }
        local_110 = as_u32(f32_min_x86(v39, v37 + v3));
    } else {
        if (v1 == NULL) {
            sub_14017c310(v2, 0xa61b2743, &local_110, 0x8000);
            return;
        }
        v41 = (struct s_1434a7e30_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v41 != NULL) {
            v42 = (struct s_1434a7e30_34 *)v41->f0x2148_64;
            if (v42 != NULL) {
                v43 = v42->f0x3075c_32;
                if (v43 != 0) {
                    local_110 = as_u32(f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v43) * 0.002f), 1.0f - v3, v3));
                }
            }
        }
    }
    sub_14017c310(v2, 0xa61b2743, &local_110, 0x8000);
    return;
}

void sub_1434a82f0(struct class_146412310 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1434a82f0_32 *v1;
    struct s_140066b50_0 *v2;
    uint32_t v3, v18, v19, v20, v21, v23, v26, v28, v31, v32, v34, v35, v36, v37, v39, v63;
    struct s_1434a82f0_33 *v4;
    struct s_1434a82f0_34 *v5;
    uint64_t v6, v7, v17, v22, v25, v33, v40, v42, v43, v45, v56, v62, v66;
    struct s_140066dc0_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v27, v49, v50, v51, v52, v53, v55, v57, v58, v59,
        v60, v61, v65;
    uint8_t v24, v29;
    struct s_1434a82f0_35 *v30;
    struct s_1434a82f0_36 *v38;
    struct s_145419390_1 *v41, *v44;
    void *v46;
    float v47, v48;
    int32_t v54;
    bool v64;
    uint8_t local_c88[88];
    uint32_t local_c30;
    uint8_t local_c2c[12];
    uint32_t local_c20;
    uint32_t local_c1c;
    uint8_t local_c18[24];
    uint32_t local_c00;
    uint32_t local_bfc;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint8_t local_bd8[56];
    uint32_t local_b9c;
    uint128_t local_b98;
    uint128_t local_b88;
    uint128_t local_b78;
    uint128_t local_b68;
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint128_t local_b08;
    uint128_t local_af8;
    uint8_t local_ae8[8];
    uint8_t local_ad8[2628];

    v1 = (struct s_1434a82f0_32 *)a1->f0x10_64;
    v2 = (struct s_140066b50_0 *)sub_1434a03a0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1434a82f0_33 *)sub_144d9f7c0(v3);
    v5 = (struct s_1434a82f0_34 *)sub_1450bd950(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x2148_64;
    if (((v6 == 0) | (v4 == NULL)) != 0) {
        return;
    }
    *(uint64_u *)&local_c18[16] = v6;
    v7 = sub_143ade8b0(v2);
    v8 = ((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 816));
    *(ptr_u *)&local_bd8[48] = v8;
    if ((uint8_t)v7 == 0) {
        v8 = ((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2032));
        sub_140066dc0(v8);
    }
    *(uint64_u *)local_bd8 = 0x7f8000007f800000;
    *(uint64_u *)&local_bd8[8] = 0x7f8000007f800000;
    local_b88 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_140e1acf0(v1, v8, local_bd8, &local_b88, 0, 1, 1);
    if (a1->f0x209_8 == 0) {
        v9 = *(uint128_t *)local_bd8;
    } else {
        sub_144f7ac60(&local_af8);
        v10 = local_b88;
        v11 = local_af8;
        v12 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7))));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        *(uint128_t *)local_bd8 = v9;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    local_c1c = 0xffffffff;
    *(uint64_u *)&local_bd8[40] = 0xbbe1b626;
    v17 = sub_140140130(v2, 0xbbe1b626, local_ae8);
    *(uint32_u *)&local_c2c[8] = 0xffffffff;
    if ((uint8_t)v17 == 0) {
        v18 = 0xffffffff;
    } else {
        v19 = *(uint32_u *)local_ae8;
        local_c1c = v19;
        v18 = v19;
    }
    if ((uint8_t)sub_140140130(v2, 0x42a542e0, local_ae8) != 0) {
        *(uint32_u *)&local_c2c[8] = *(uint32_u *)local_ae8;
    }
    v20 = *(uint32_u *)&local_c2c[8];
    *(uint32_u *)local_c2c = v18;
    local_c30 = v20;
    v21 = a1->f0x1ec_32;
    if (v21 != -1 && (a1->f0x1f6_8 & 0x40) != 0) {
        local_c1c = v21;
        v18 = v21;
    }
    *(uint32_u *)&local_c2c[4] = v18;
    *(uint64_u *)&local_bd8[32] = 0xc6511142;
    *(uint8_t *)&local_c88[87] = (uint8_t)sub_1401ff310(v2, 0xc6511142);
    *(uint64_u *)&local_bd8[24] = 0xec9f7b69;
    v22 = sub_1401ff310(v2, 0xec9f7b69);
    v23 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (v23 - 1 > 5) {
            if (v23 == 10) {
                if ((*(uint8_t *)&local_c88[87] & (uint8_t)v22) != 1) goto L_1434a85a5;
            } else if (v23 != 11) {
                if ((*(uint8_t *)&local_c88[87] & ((a1->f0x510_32 != -1) & (uint8_t)v22)) == 0) goto L_1434a85a5;
            }
        }
        if (((*(uint32_u *)&local_c2c[4] != -1) & (a3 ^ 1)) != 0) goto L_b46;
        if (__builtin_expect(!!(a1->f0x510_32 == -1), 0)) {
            v24 = 0;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1401ff310(v2, 0xeda0eb5c) == 0), 0)) {
                v25 = 2;
            } else {
                v25 = sub_1402648b0(v2, 0xeda0eb5c);
            }
            v22 = (uint32_t)v22;
            v24 = (uint32_t)v25 != 2;
        }
        if (*(uint8_t *)&local_c88[87] != 0) {
            if (!(0.0f > as_f32((uint32_t)sub_1401ff510(v2, *(uint64_u *)&local_bd8[32])))) {
                *(uint32_u *)local_c2c = 0;
                if (v24 != 0) goto L_b43;
                local_c30 = 0;
            } else {
                *(uint32_u *)local_c2c = 1;
                if (v24 != 0) goto L_b43;
                local_c30 = 1;
            }
            v22 = (uint32_t)v22;
        }
        if ((v24 | ((uint8_t)v22 ^ 1)) == 0) {
            local_c30 = 0.0f > as_f32((uint32_t)sub_1401ff510(v2, *(uint64_u *)&local_bd8[24]));
        }
    L_b43:
        if ((uint8_t)sub_1401ff310(v2, 0x53ec80c8) == 0) goto L_b46;
        v26 = (uint32_t)sub_1402648b0(v2, 0x53ec80c8);
        if (v26 > 1) goto L_b46;
        *(uint32_u *)local_c2c = v26;
        local_c30 = v26;
        goto L_b46;
    }
L_1434a85a5:
    sub_144fb8210(((struct s_140030e40_0 *)(sub_145033e90(v4))), local_ae8, 1);
    sub_1430c5a00(((struct s_140003340_34 *)(a1->f0x268_64)), ((struct s_14004e970_0 *)(((char *)((void *)v4)) + 0x67b0)), ((uint64_t)(local_ae8)));
    if ((a1->f0x5a1_8 & 0x10) != 0) {
        *(uint32_u *)local_c18 = *(uint32_u *)&local_c2c[8];
        sub_1404b8950(v2, 0x53ec80c8, local_c18, 0x8000);
    }
    local_b08 = local_b88;
    v27 = *(uint128_t *)local_bd8;
    local_b18 = v27;
    sub_1434a74e0(((struct s_14349f030_0 *)(a1)), v1, ((uint64_t)(&local_b18)), ((uint64_t)(&local_b08)), ((uint64_t)(&local_c1c)), ((uint64_t)(local_c2c)), ((uint64_t)(&local_c30)), ((uint64_t)(local_ae8)), a2);
    if ((a1->f0x5a1_8 & 0x10) != 0) {
        v28 = a1->f0x504_32;
        local_c30 = v28;
        *(uint32_u *)local_c18 = v28;
        sub_1404b8950(v2, 0x53ec80c8, local_c18, 0x8000);
        ((void (*)(FD_ANYARGS))sub_1432380f0)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v28 == 1), 0);
        *(uint32_u *)local_c2c = v28;
    }
L_b46:
    v29 = a5;
    if (v23 != 11) {
        if ((uint8_t)sub_1434ac450(a1->f0x1f6_8, a1->f0x20a_8) != 0) {
            v30 = ((struct s_140e172f0_37 *)(*(ptr_u *)&local_c18[16]));
            v31 = (uint32_t)sub_143ade480(v30->f0x308d4_32, v30->f0x31330_32, ((void *)(v30->f0x31338_64)));
            if (v31 != -1) {
                *(uint32_u *)local_c2c = v31;
                local_c30 = v31;
            }
        }
    }
    if (v29 != 0) {
        *(uint32_u *)local_ae8 = local_c30;
        sub_1404b8950(v2, 0x42a542e0, local_ae8, 0x8000);
    }
    if (a4 == 0) {
        return;
    }
    v32 = *(uint32_u *)local_c2c;
    v33 = *(uint64_u *)&local_bd8[40];
    *(uint32_u *)local_ae8 = v32;
    sub_1404b8950(v2, v33, local_ae8, 0x8000);
    v34 = *(uint32_u *)&local_c2c[4];
    *(uint32_u *)local_ae8 = v34;
    sub_1404b8950(v2, 0xf6e740bf, local_ae8, 0x8000);
    if (v32 > 1) {
        v35 = v34;
    } else {
        v36 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)v4->f0x40_8 << 2) + 20);
        local_b9c = v36;
        sub_1434ac460(a1, &local_b9c, local_c2c);
        v37 = local_b9c;
        if (v36 != v37) {
            sub_14349a020(((struct s_140513ef0_32 *)(local_ae8)), v1, v37, 0, 0);
            v35 = v34;
        } else {
            v38 = ((struct s_140e19b70_34 *)(*(ptr_u *)&local_c18[16]));
            *(uint64_u *)local_ae8 = 32;
            v39 = v38->f0x308d4_32;
            if (v39 == 0) {
                v35 = v34;
            } else {
                v40 = (uint64_t)v39 << 4;
                if (__builtin_expect(!!(v39 >= 33), 0)) {
                    *(uint32_u *)local_ae8 = v39;
                }
                v41 = ((struct s_1402b1050_0 *)(((char *)((void *)v38)) + 0x308e0));
                v42 = (uint64_t)local_ad8;
                v43 = v40 + ((uint64_t)v39 << 6);
                do {
                    v44 = ((struct s_1402b1050_0 *)(((char *)((void *)v41)) + 80));
                    v45 = v42 + 80;
                    sub_145419390(((struct s_1402b1050_0 *)(v42)), v41);
                    v41 = v44;
                    v42 = v45;
                    v43 = v43 - 80;
                } while (v43 != 0);
                v35 = *(uint32_u *)&local_c2c[4];
                v38 = ((struct s_140e19b70_34 *)(*(ptr_u *)&local_c18[16]));
                *(uint32_u *)&local_ae8[4] = v39;
            }
            *(uint128_t *)&local_ad8[2560] = *(uint128_t *)(((char *)((void *)v38)) + 0x312e0);
            *(uint64_u *)&local_ad8[2576] = v38->f0x312f0_64;
            *(uint8_t *)&local_ad8[2584] = v38->f0x312f8_8;
            *(v256_u *)&local_ad8[2592] = *(v256_u *)(((char *)((void *)v38)) + 0x31300);
            *(uint32_u *)&local_ad8[2624] = v38->f0x31320_32;
        }
        v46 = *(ptr_u *)&local_bd8[48];
        local_b98 = 0;
        local_bfc = 0xffffffff;
        local_c00 = 0x3f800000;
        local_b28 = *(uint128_t *)v46;
        if ((uint8_t)sub_144e2e750(((struct s_140513ef0_32 *)(local_ae8)), &local_b28, &local_b98, &local_c00, ((uint64_t)(&local_bfc))) != 0) {
            v47 = (float)(int32_t)local_bfc;
            local_c20 = 0;
            v48 = v47 + as_f32(local_c00);
            if (v32 == 0) {
                ((int8_t (*)(FD_ANYARGS))sub_1434a4f10)(a1,   &v49);
                local_b38 = local_b98;
                if ((uint8_t)sub_140e1b420(((struct s_140513ef0_32 *)(local_ae8)), &local_b38, v49) == 0) {
                    local_c20 = (uint32_t)sub_140e1b5a0(((struct s_140513ef0_32 *)(local_ae8)), 0.0f, v48);
                }
                *(uint128_t *)local_c18 = 0;
                sub_1451ba8a0(((struct s_1402b1050_0 *)(local_ad8)), &local_bf8, local_c18);
                sub_144f7ac60(&local_b48);
                v50 = local_bf8;
                v51 = local_b48;
                v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_shuffle32x4(v50, v50, 1, 2, 4, 7)));
                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            } else {
                v54 = *(uint32_u *)&local_ae8[4];
                ((int8_t (*)(FD_ANYARGS))sub_1434a4f10)(a1,   &v55);
                local_b58 = local_b98;
                if ((uint8_t)sub_140e1b4e0(((struct s_140513ef0_32 *)(local_ae8)), &local_b58, v55) == 0) {
                    local_c20 = (uint32_t)sub_140e1b5a0(((struct s_140513ef0_32 *)(local_ae8)), v48, (float)v54);
                }
                v56 = (uint64_t)local_c88 + (uint64_t)(*(uint32_u *)&local_ae8[4] - 1) * 80 + 432;
                *(uint64_u *)local_c18 = 0x3f8000003f800000;
                *(uint64_u *)&local_c18[8] = 0x3f8000003f800000;
                sub_1451ba8a0(((struct s_1402b1050_0 *)(v56)), &local_bf8, local_c18);
                sub_144f7ac60(&local_b68);
                v57 = local_bf8;
                v58 = local_b68;
                v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7)), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v57, v57, 1, 2, 4, 7)));
                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            }
            v59 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            local_be8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v52);
            v62 = sub_1434a1680(((struct s_1400016d0_33 *)(a1->f0x10_64)), 6752);
            if ((uint8_t)sub_140140130(v2, 0xeda0eb5c, local_c18) == 0) {
                v63 = 2;
            } else {
                v63 = *(uint32_u *)local_c18;
            }
            v35 = *(uint32_u *)&local_c2c[4];
            v64 = (uint32_t)v62 == 0;
            if (!v64) {
                if (v63 != 2 && a1->f0x4f0_32 == -1) {
                    local_bf8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    if (v63 == 1) {
                        v65 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v66 = (uint64_t)local_c88 + (uint64_t)(*(uint32_u *)&local_ae8[4] - 1) * 80 + 432;
                    } else {
                        if (v63 != 0) goto L_1434a8d31;
                        v65 = 0;
                        v66 = (uint64_t)local_ad8;
                    }
                    *(uint128_t *)local_c18 = v65;
                    sub_144e2cfb0(((struct s_1402b1050_0 *)(v66)), &local_bf8, local_c18);
                L_1434a8d31:
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_bf8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        sub_1400b25e0(v2, 0xd71e09c1);
                    } else {
                        local_b78 = local_be8;
                        sub_140e1acf0(v1, &local_bf8, local_c18, &local_b78, ((uint64_t)(local_ae8)), 1, 1);
                        v35 = *(uint32_u *)&local_c2c[4];
                        sub_1404b52b0(v2, 0xd71e09c1, &local_b78, 0x8000);
                    }
                    *(uint32_u *)local_c18 = 0;
                    sub_14017c310(v2, 0x397a8f1a, local_c18, 0x8000);
                    goto L_b89;
                }
            }
            if (v64 || !(((uint32_t)v62 >> (v32 & 0x1f)) & 1)) {
                sub_1400b25e0(v2, 0x397a8f1a);
                sub_1400b25e0(v2, 0xd71e09c1);
            } else {
                sub_14017c310(v2, 0x397a8f1a, &local_c20, 0x8000);
                sub_1404b52b0(v2, 0xd71e09c1, &local_be8, 0x8000);
            }
        }
    }
L_b89:
    a1->f0x5a0_8 = a1->f0x5a0_8 | (uint8_t)(v35 == -1 ? 0 : (v32 == -1 ? 0 : (uint32_t)(uint8_t)((v35 != v32) << 5)));
    a1->f0x1f4_8 = a1->f0x1f4_8 | 0x20;
    return;
}

void sub_1434a8e30(struct class_146412310 *a1)
{
    struct s_1434a8e30_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_48[16];
    uint8_t local_38[25];

    v1 = (struct s_1434a8e30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_1434ac3b0(v2) != 0) {
        if ((uint64_t)a1 != 0x14aaf3e90) {
            a1->f0x108_64 = *(uint64_u *)&g_14aaf3f98;
            a1->f0x110_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        sub_144fb8210(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v3))))), local_48, 1);
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_145244870(local_38, local_48);
        sub_143499d20(a1, ((struct s_140030e40_0 *)(local_38)));
    }
    return;
}

void sub_1434a8ef0(struct s_1434a8ef0_0 *a1, uint8_t a2)
{
    struct s_14143b0f0_0 *v1;
    uint8_t v2, v3, v4;
    uint32_t v5;
    struct s_1434a8ef0_32 *v6;

    if (a1 == NULL) {
        v1 = NULL;
        v2 = 1;
        v3 = 1;
        v4 = 1;
    } else {
        v5 = a1->f0x9c_32;
        v1 = (struct s_14143b0f0_0 *)sub_14531ddb0(v5);
        v3 = sub_144d9f7c0(v5) == 0;
        v6 = (struct s_1434a8ef0_32 *)sub_1450bd950(v5);
        if (v6 == NULL) {
            v2 = 1;
        } else {
            v2 = v6->f0x2148_64 == 0;
        }
        v4 = sub_144f3a1d0(v5) == 0;
    }
    if ((((uint8_t)(a2 - 5) < 2) | (v2 | v3 | v4) | ((sub_1434a03a0(a1) == 0) | (v1 == NULL))) == 0) {
        sub_14143b0f0(v1, 3, 1, 0); return;
    }
    return;
}

void sub_1434a8fc0(struct class_146412310 *a1)
{
    struct s_1434a8fc0_32 *v1;
    uint32_t v2, v7, v8, v10, v17, v19, v20, v21, v50, v58, v59;
    struct s_1434a8fc0_33 *v3;
    struct s_1434a8fc0_34 *v4;
    struct s_1434a8fc0_35 *v5;
    struct s_140066b50_0 *v6;
    float v9, v13, v15, v16;
    uint64_t v11, v51, v61, v62, v63, v64, v66, v74, v75, v76;
    void *v12, *v29, *v38, *v60, *v68, *v73, *v78;
    bool v14;
    uint128_t v18, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v71, v72, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108;
    struct s_1434a8fc0_36 *v49, *v70, *v77;
    v256_t v52, v53, v54, v55, v56, v57;
    uint16_t v65;
    struct s_1434a8fc0_39 *v67, *v69;
    uint8_t local_16f0[8];
    uint8_t local_16e8[8];
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint8_t local_16a8[16];
    uint32_t local_168c;
    uint128_t local_1688;
    uint128_t local_1678;
    uint128_t local_1668;
    uint128_t local_1658;
    uint128_t local_1648;
    uint8_t local_1638[40];
    uint8_t local_1610[1133];
    uint8_t local_1198[400];
    uint8_t local_1008[572];
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[37];
    uint8_t local_8a8[2032];

    __chkstk();
    v1 = (struct s_1434a8fc0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434a8fc0_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1434a8fc0_34 *)v3->f0x2148_64;
    }
    v5 = (struct s_1434a8fc0_35 *)sub_144d9f7c0(v2);
    v6 = (struct s_140066b50_0 *)sub_140a00cb0(v1);
    if (__builtin_expect(!!(v5 == NULL || v4 == NULL || v6 == NULL), 0)) {
        return;
    }
    v7 = a1->f0x5a4_32;
    if (v7 != 5) {
        v8 = v7;
    } else {
        v8 = v5->f0x14_32;
    }
    v9 = v1->f0x5c_f32;
    if ((uint8_t)sub_1401ff310(v6, 0xfb3384e2) == 0) {
        v10 = (uint32_t)sub_1434a15d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v11 = 0xffffffff;
    } else if ((uint8_t)sub_140066b50(v6, 0x5588c3b) == 0) {
        v10 = (uint32_t)sub_1434a15d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v11 = 0xffffffff;
    } else {
        v11 = sub_1402648b0(v6, 0xfb3384e2);
        v10 = v11;
    }
    v12 = (void *)(a1->f0x608_64 + 176);
    if (__builtin_expect(!!(v10 == -1 || a1->f0x20c_8 != 0), 0)) {
        sub_14546e580(((struct s_1403b3ee0_32 *)(v12))); return;
    }
    if (*(uint8_t *)v12 == 0) {
        v13 = v9 + 1.0f;
        v14 = v10 == 0;
        v15 = v13 * 0.3f;
        v16 = v13 * *(float_u *)(g_146171448 + ((uint64_t)(v8 == 0) << 2));
        *(uint64_u *)local_16a8 = 0x7f8000007f800000;
        *(uint64_u *)&local_16a8[8] = 0x7f8000007f800000;
        local_16c8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_16b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_16d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v17 = v4->f0x308d4_32;
        if (v17 == 0) {
            v18 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v4)) + 0x31310) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v19 = as_u32(v16);
                v20 = as_u32(v15);
            } else if (!(v4->f0x31320_f32 > 0.0f)) {
                v19 = as_u32(v16);
                v20 = as_u32(v15);
            } else {
                local_16c8 = *(uint128_t *)(((char *)((void *)a1)) + 832);
                local_16b8 = *(uint128_t *)(((char *)((void *)a1)) + 928);
                local_16d8 = *(uint128_t *)(((char *)((void *)a1)) + 912);
                v19 = 0x3f666666;
                v20 = 0;
            }
            if ((uint32_t)v11 == 1) {
                *(uint64_u *)local_1638 = 0x3f8000003f800000;
                *(uint64_u *)&local_1638[8] = 0x3f8000003f800000;
                sub_144e2cfb0(((struct s_1402b1050_0 *)(((char *)((void *)v4)) + (uint64_t)(v17 - 1) * 80 + 0x308e0)), &local_16c8, local_1638);
                v21 = v4->f0x308d4_32;
                *(uint64_u *)local_1638 = 0x3f8000003f800000;
                *(uint64_u *)&local_1638[8] = 0x3f8000003f800000;
                sub_1451ba8a0(((struct s_1402b1050_0 *)(((char *)((void *)v4)) + (uint64_t)(v21 - 1) * 80 + 0x308e0)), &local_16b8, local_1638);
                sub_144f7ac60(&local_1658);
                v18 = local_16b8;
                v22 = local_1658;
                v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
                local_16d8 = v_fmul32x4(v28, v23);
                v15 = as_f32(v20);
                v16 = as_f32(v19);
            } else if ((uint32_t)v11 != 0) {
                v29 = ((char *)((void *)v4)) + 0x308d0;
                v30 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v14 << 2));
                if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(a1)), ((struct s_1422a1f30_32 *)(local_16a8)), 0, 0) != 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_16a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        sub_140e1ab80(v1, local_16a8, &local_16c8, ((struct s_140513ef0_32 *)(v29)));
                        *(uint8_t *)local_16e8 = 1;
                        *(uint8_t *)local_16f0 = 1;
                        goto L_b35;
                    }
                }
                sub_1451280a0(((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), ((struct s_140341340_1 *)(local_1638)), v1, 2, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_145128080)(v5, local_1638, v5->f0x2a2c_32, 0,   &v31);
                sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v5))), &local_1668, 1);
                v32 = local_1668;
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = (uint32_t)v31;
                *(uint128_t *)local_8d8 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 816));
                sub_140e1ab80(v1, local_8d8, &local_16c8, ((struct s_140513ef0_32 *)(v29)));
                *(uint8_t *)local_16e8 = 1;
                *(uint8_t *)local_16f0 = 1;
            L_b35:
                sub_140e1acf0(v1, &local_16c8, &local_16b8, &local_16d8, ((uint64_t)(v29)), *(uint64_u *)local_16f0, *(uint64_u *)local_16e8);
                v18 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), local_16b8);
                local_16b8 = v18;
                v15 = as_f32(v20);
                v16 = as_f32(v19);
            } else {
                v38 = ((char *)((void *)v4)) + 0x308e0;
                *(uint128_t *)local_1638 = 0;
                sub_144e2cfb0(((struct s_1402b1050_0 *)(v38)), &local_16c8, local_1638);
                *(uint128_t *)local_1638 = 0;
                sub_1451ba8a0(((struct s_1402b1050_0 *)(v38)), local_8d8, local_1638);
                v39 = *(uint128_t *)local_8d8;
                v18 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_16b8 = v18;
                sub_144f7ac60(&local_1648);
                v40 = local_1648;
                v41 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7))));
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v45, v_fneg32x4(v45));
                local_16d8 = v_fmul32x4(v46, v41);
                v15 = as_f32(v20);
                v16 = as_f32(v19);
            }
        }
        v47 = local_16c8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v48 = local_16d8;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_144f7ac60(local_1638);
                *(uint128_t *)(a1->f0x608_64 + 112) = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), *(uint128_u *)local_1638, v_fmuladd32x4(v48, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v47)));
                v49 = (struct s_1434a8fc0_36 *)a1->f0x608_64;
                *(uint128_t *)(((char *)((void *)v49)) + 128) = v_fmuladd32x4(v48, u128(0xbf333333bf333333, 0xbf333333bf333333), *(uint128_u *)(((char *)((void *)v49)) + 112));
                *(ptr_u *)local_8d8 = local_8a8;
                *(uint64_u *)&local_8d8[24] = 0x20ffffffff;
                *(uint128_u *)&local_8d8[8] = 0;
                *(uint32_u *)&local_1198[368] = 0;
                *(uint32_u *)&local_8d8[32] = 0;
                *(uint8_t *)&local_8d8[36] = 0;
                *(v256_u *)&local_8a8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_8a8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[32] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[40] = 0xffff;
                *(v256_u *)&local_8a8[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[64] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[96] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[104] = 0xffff;
                *(v256_u *)&local_8a8[144] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[128] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[160] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[168] = 0xffff;
                *(v256_u *)&local_8a8[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[192] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[224] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[232] = 0xffff;
                *(v256_u *)&local_8a8[272] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[256] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[288] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[296] = 0xffff;
                *(v256_u *)&local_8a8[336] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[320] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[352] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[360] = 0xffff;
                *(v256_u *)&local_8a8[400] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[384] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[416] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[424] = 0xffff;
                *(v256_u *)&local_8a8[464] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[448] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[480] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[488] = 0xffff;
                *(v256_u *)&local_8a8[528] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[512] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[544] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[552] = 0xffff;
                *(v256_u *)&local_8a8[592] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[576] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[608] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[616] = 0xffff;
                *(v256_u *)&local_8a8[656] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[640] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[672] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[680] = 0xffff;
                *(v256_u *)&local_8a8[720] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[704] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[736] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[744] = 0xffff;
                *(v256_u *)&local_8a8[784] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[768] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[800] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[808] = 0xffff;
                *(v256_u *)&local_8a8[848] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[832] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[864] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[872] = 0xffff;
                *(v256_u *)&local_8a8[912] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[896] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[928] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[936] = 0xffff;
                *(v256_u *)&local_8a8[976] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[960] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[992] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1000] = 0xffff;
                *(v256_u *)&local_8a8[1040] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1024] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1056] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1064] = 0xffff;
                *(v256_u *)&local_8a8[1104] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1088] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1120] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1128] = 0xffff;
                *(v256_u *)&local_8a8[1168] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1152] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1184] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1192] = 0xffff;
                *(v256_u *)&local_8a8[1232] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1216] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1248] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1256] = 0xffff;
                *(v256_u *)&local_8a8[1296] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1280] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1312] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1320] = 0xffff;
                *(v256_u *)&local_8a8[1360] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1344] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1376] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1384] = 0xffff;
                *(v256_u *)&local_8a8[1424] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1408] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1440] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1448] = 0xffff;
                *(v256_u *)&local_8a8[1488] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1472] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1504] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1512] = 0xffff;
                *(v256_u *)&local_8a8[1552] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1536] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1568] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1576] = 0xffff;
                *(v256_u *)&local_8a8[1616] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1600] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1632] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1640] = 0xffff;
                *(v256_u *)&local_8a8[1680] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1664] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1696] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1704] = 0xffff;
                *(v256_u *)&local_8a8[1744] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1728] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1760] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1768] = 0xffff;
                *(v256_u *)&local_8a8[1808] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1792] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1824] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1832] = 0xffff;
                *(v256_u *)&local_8a8[1872] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1856] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1888] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1896] = 0xffff;
                *(v256_u *)&local_8a8[1936] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1920] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[1952] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[1960] = 0xffff;
                *(v256_u *)&local_8a8[2000] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8a8[1984] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8a8[2016] = 0xffffffff00000000;
                *(uint16_u *)&local_8a8[2024] = 0xffff;
                *(uint128_u *)&local_1198[376] = 0;
                *(ptr_u *)&local_1198[392] = local_1008;
                *(uint32_u *)&local_1198[384] = 6;
                *(uint64_u *)&local_1008[48] = 128;
                *(uint32_u *)&local_1008[568] = 0;
                ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_dc8, __noarg);
                if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
                    memcpy(local_1638, local_dc8, 1264);
                } else {
                    v50 = *(uint32_u *)&local_dc8[36];
                    *(v256_u *)local_1638 = *(v256_u *)local_dc8;
                    *(uint64_u *)&local_1638[32] = 256;
                    if (v50 != 0) {
                        v51 = (uint64_t)v50 << 2;
                        if (v50 >= 257) {
                            *(uint32_u *)&local_1638[32] = v50;
                        }
                        memcpy(local_1610, local_da0, v51);
                        *(uint32_u *)&local_1638[36] = v50;
                    }
                    v52 = *(v256_u *)&local_da0[1024];
                    v53 = *(v256_u *)&local_da0[1101];
                    v54 = *(v256_u *)&local_da0[1088];
                    *(v256_u *)&local_1610[1056] = *(v256_u *)&local_da0[1056];
                    v55 = *(v256_u *)&local_da0[1144];
                    *(v256_u *)&local_1610[1101] = v53;
                    *(v256_u *)&local_1610[1088] = v54;
                    *(v256_u *)&local_1610[1024] = v52;
                    v56 = *(v256_u *)&local_da0[1176];
                    *(v256_u *)local_1198 = v55;
                    v57 = *(v256_u *)&local_da0[1192];
                    *(v256_u *)&local_1198[32] = v56;
                    *(v256_u *)&local_1198[48] = v57;
                }
                *(ptr_u *)local_1638 = local_1198;
                local_168c = 0;
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf86(local_dc8, &local_168c, 8, 0x20021c4, 0xffffffffffffffff, 0);
                v58 = local_168c;
                *(uint64_u *)&local_1610[1096] = 0x20021c4;
                *(uint64_u *)&local_1610[1112] = 0x50000;
                sub_1451ae770(((struct s_140095710_0 *)(local_1638)), local_dc8, v58, 0);
                *(ptr_u *)&local_1198[376] = local_8d8;
                v59 = *(uint32_u *)&local_8d8[32];
                if (__builtin_expect(!!(v59 == 3), 0)) {
                    sub_144e71130(*(uint32_u *)&local_8d8[24]);
                    *(uint16_u *)&local_8d8[30] = 0;
                    *(uint32_u *)&local_8d8[32] = 0;
                    v60 = *(ptr_u *)local_8d8;
                    if (v60 == NULL) goto L_b62;
                    memset(v60, 0, (uint32_t)*(uint16_u *)&local_8d8[28] << 6);
                    if (*(uint16_u *)&local_8d8[28] != 0) {
                        v61 = 0;
                        v62 = 42;
                        do {
                            v61 = v61 + 1;
                            v63 = *(uint64_u *)local_8d8 + v62;
                            *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v63 = 0;
                            *(uint16_u *)(v63 - 2) = 0xffff;
                            v62 = v62 + 64;
                        } while (v61 < *(uint16_u *)&local_8d8[28]);
                    }
                }
                v64 = *(uint64_u *)local_8d8;
                if (__builtin_expect(!!(v64 == 0), 0)) {
                L_b62:
                    sub_144ec6720();
                    v65 = *(uint16_u *)&local_8d8[28];
                    v66 = (uint32_t)v65 << 6;
                    v67 = (struct s_1434a8fc0_39 *)sub_144f97130(v66);
                    if (__builtin_expect(!!(v65 != 0 && v67 != NULL), 1)) {
                        v68 = ((char *)((void *)v67)) + v66;
                        v69 = v67;
                        do {
                            *(v256_u *)(((char *)((void *)v69)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v69 = v256(0, 0, 0, 0);
                            v69->f0x20_64 = 0xffffffff00000000;
                            v69->f0x28_16 = 0xffff;
                            v69 = ((struct s_1400dd220_37 *)(((char *)((void *)v69)) + 64));
                        } while (v69 != v68);
                    }
                    *(ptr_u *)local_8d8 = v67;
                    sub_144ec6670();
                    *(uint8_t *)&local_8d8[36] = 1;
                    v64 = *(uint64_u *)local_8d8;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1638)), ((void *)(v64)), *(uint16_u *)&local_8d8[28], 0);
                *(ptr_u *)(*(uint64_u *)local_1638 + 16) = local_8d8;
                v70 = (struct s_1434a8fc0_36 *)a1->f0x608_64;
                v71 = *(uint128_t *)(((char *)((void *)v70)) + 112);
                v72 = *(uint128_t *)(((char *)((void *)v70)) + 128);
                v73 = (void *)sub_144febb80(local_1638);
                local_1688 = v72;
                local_1678 = v71;
                ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v73, &local_1678, &local_1688, 0);
                sub_14544d320(((struct s_1403b3ee0_32 *)(a1->f0x608_64 + 176)), ((struct s_140095710_0 *)(local_1638)));
                *(uint64_u *)&local_1008[48] = 128;
                *(uint32_u *)&local_1198[388] = 0;
                v74 = *(uint64_u *)&local_1198[392];
                if (__builtin_expect(!!((uint64_t)local_1008 != v74 && v74 != 0), 1)) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)&local_1198[384] = 6;
                *(uint64_u *)&local_1198[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1638)));
                sub_144e510e0(((struct class_1463708a0 *)(local_8d8)));
            }
        }
    } else {
        *(uint128_t *)local_1638 = 0;
        *(uint128_t *)local_8d8 = 0;
        v75 = sub_1443ba190(((struct s_1403b3ee0_32 *)(v12)), local_16a8, local_1638, local_8d8, ((uint64_t)(local_dc8)), 0);
        v76 = a1->f0x608_64 + 144;
        if ((uint8_t)v75 == 0 || *(uint32_u *)local_16a8 != 2) {
            *(uint64_u *)v76 = 0x7f8000007f800000;
            *(uint64_u *)(((char *)((void *)v76)) + 8) = 0x7f8000007f800000;
            *(uint128_t *)(a1->f0x608_64 + 160) = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            *(uint128_t *)v76 = *(uint128_t *)local_1638;
            *(uint128_t *)(a1->f0x608_64 + 160) = *(uint128_t *)local_8d8;
        }
    }
    v77 = (struct s_1434a8fc0_36 *)a1->f0x608_64;
    v78 = ((char *)((void *)v77)) + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v79 = *(uint128_t *)(((char *)((void *)v77)) + 160);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v80 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v81 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            v82 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v83 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_1638 = *(uint128_t *)v78;
            v85 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v84, v84, 1, 3)), 0x4200000042000000, v_fneg32x4(v80)), *(uint128_u *)local_1638);
            v86 = v_shuffle32x4(v_fmul32x4(v85, v81), 0, 0, 1, 2, 7);
            v87 = v_shuffle32x4(v_fmul32x4(v85, v82), 0, 0, 1, 2, 7);
            v88 = v_shuffle32x4(v_fmul32x4(v85, v83), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v87, 0, 2, 4, 6), v_shuffle32x4(v88, v87, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v86, v87, 0, 2, 4, 6), v_shuffle32x4(v86, v87, 1, 3, 5, 7));
            v91 = v_fmul32x4(v82, v82);
            *(uint128_t *)local_1638 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
            v92 = v_fmul32x4(v79, v79);
            v93 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))));
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = rsqrtps(v94);
            v96 = v_fmul32x4(v82, v79);
            v97 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7)), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_shuffle32x4(v79, v79, 2, 0, 5, 7))));
            v98 = (uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v99 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v_shuffle32x4(v98, v98, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v100 = v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v101 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100);
            v102 = rsqrtps(v101);
            v103 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v101);
            v104 = v_fmul32x4(v99, v99);
            v105 = v_fmuladd32x4(v_fmul32x4(v104, v104), v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v106 = v_select32x4(v99, v_fmuladd32x4(v_fneg32x4(v105), v103, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v105, v103));
            v107 = v_select32x4(v_shl32x4(v_shuffle64x2(v97, v97, 1, 3), 31), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
            ((uint64_t (*)(FD_ANYARGS))sub_1404b52b0)(v6, 0xdea4e77f, local_1638, 0x8000,   &v108);
            *(uint128_t *)local_8d8 = v_shuffle32x4(v108, v107, -1, -1, 4, -1);
            sub_1404b52b0(v6, 0x44cb795f, local_8d8, 0x8000);
            return;
        }
    }
    sub_140d7dd50(v6, 0xdea4e77f);
    sub_140d7dd50(v6, 0x44cb795f);
    return;
}

void sub_1434aa170(struct class_146412310 *a1, struct s_1434aa170_1 *a2, void *a3, struct s_1434aa170_3 *a4)
{
    struct s_1434aa170_32 *v1;
    struct s_1434aa170_33 *v2;
    uint64_t v3, v17, v25, v28, v29, v38, v64, v70, v71;
    uint128_t v4, v6, v9, v11, v23, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v67, v68,
        v75, v78, v80, v82, v84, v85, v86, v88, v89, v90;
    int32_t v5, v14, v19, v22, v27, v39, v73, v77, v91;
    float v7, v8, v10, v72, v74, v76, v81, v83, v87;
    int32_t v12;
    struct s_1434aa170_34 *v13;
    uint8_t v15, v18, v20, v65;
    struct s_140066b50_0 *v16;
    struct s_140140130_0 *v21;
    struct s_1434aa170_35 *v24;
    struct s_1434aa170_36 *v26;
    void *v40, *v66;
    struct s_140140130_0 *v69;
    bool v79;
    uint64_t local_168;
    uint32_t local_15c;
    uint8_t local_158[25];
    uint8_t local_138[25];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!((a1->f0x5a1_8 & 0x10) != 0), 1)) {
        return;
    }
    v1 = (struct s_1434aa170_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1434ac370(a1, a2) != 0), 1)) {
        return;
    }
    v2 = (struct s_1434aa170_33 *)sub_144ecfea0(a2);
    *(uint128_t *)local_158 = *(uint128_t *)v2;
    v3 = v2->f0x10_64;
    *(uint64_u *)&local_158[16] = v3;
    *(uint8_t *)&local_158[24] = v2->f0x18_8;
    if (a1->f0x20d_8 == 1) {
        local_b8 = *(uint128_t *)local_158;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, (uint32_t)v3, 1,   &v4);
        v5 = a4->f0x10_32;
        local_c8 = *(uint128_t *)a4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v5, 1,   &v6);
        v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)v4);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = insert128(v9, as_u32(v10), 0, 32);
        if (!(-3.1415927f >= v10)) {
            if (0.34906584f > as_f32((uint32_t)(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                a1->f0x20d_8 = 0;
            }
        }
    }
    v12 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v12 < 5) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)(v12 - 5) <= 1), 1)) {
        v13 = (struct s_1434aa170_34 *)sub_140265230(v1->f0x9c_32);
        if (__builtin_expect(!!(v13 == NULL || v13->f0x8f0_64 != (uint64_t)a1), 1)) {
            return;
        }
    }
    v14 = a1->f0x510_32;
    v15 = (v14 == a1->f0x508_32) & (v14 != -1);
    sub_144fb81a0(a4, local_118, 1);
    v16 = (struct s_140066b50_0 *)sub_143490380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    local_168 = (uint64_t)v16;
    v17 = sub_143ade8b0(v16);
    v18 = (uint8_t)sub_140e18450(v1, 1) | v15;
    v19 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v19 != 8) {
        v20 = (v19 == 10) & v18;
    } else {
        v20 = v18;
    }
    if (v20 != 0) {
        if (a2->f0x2bc0_64 == 0xc0621f11fb5b977b) {
            return;
        }
    }
    v21 = (struct s_140140130_0 *)sub_1434a03a0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v21 == NULL) {
        v22 = 0xffffffff;
    } else if ((uint8_t)sub_140140130(v21, 0x348f8189, local_138) == 0) {
        v22 = 0xffffffff;
    } else {
        v22 = *(uint32_u *)local_138;
    }
    if (((~(uint8_t)v17 | v18) & 1) == 0 && (a1->f0x1f5_8 & 0x10) == 0 && (int8_t)a1->f0x1f9_8 >= 0) {
        if (a1->f0x440_8 != 2 && v22 == -1) {
            if ((a1->f0x20a_8 != 1 || (a1->f0x5a0_8 & 0x20) != 0) && a1->f0x20d_8 != 1) {
                v23 = v3;
            } else {
                v24 = (struct s_1434aa170_35 *)sub_144edcb10(a2);
                *(uint128_t *)local_158 = *(uint128_t *)v24;
                v25 = v24->f0x10_64;
                *(uint64_u *)&local_158[16] = v25;
                *(uint8_t *)&local_158[24] = v24->f0x18_8;
                v26 = (struct s_1434aa170_36 *)sub_1452503a0(v1->f0x9c_32);
                if ((a1->f0x1f6_8 & 0x40) != 0) {
                    if (v26 == NULL || a1->f0x20d_8 == 0) {
                        v23 = v25;
                        goto L_b42;
                    }
                } else if (v26 == NULL) {
                    v23 = v25;
                    goto L_b42;
                }
                v27 = ((int32_t)(v26->f0xd0_32 << 21) >> 21) - 272;
                if (v27 > 9) {
                    v23 = v25;
                } else {
                    switch ((uint64_t)v27) {
                    case 0:
                        v28 = 0x3f00000000000000;
                        v29 = (uint64_t)local_138;
                        v30 = *(uint128_t *)(((char *)((void *)v26)) + 1952);
                        v31 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v32 = u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983);
                        v33 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v34 = u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda);
                        v35 = u128(0xbab24993bab24993, 0xbab24993bab24993);
                        v36 = u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036);
                        v37 = u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e);
                        v38 = (uint64_t)local_e8;
                        break;
                    case 1: case 2: case 3: case 4: case 6: case 7:
                        v23 = v25;
                        goto L_b42;
                    case 5:
                        v39 = v26->f0x74c_32;
                        *(uint128_t *)local_138 = 0;
                        *(uint64_u *)&local_138[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_138[24] = 2;
                        sub_144e2d0f0(local_138, v39);
                        v29 = (uint64_t)local_138;
                        goto L_b41;
                    case 8:
                        v40 = ((char *)((void *)v26)) + 2144;
                        ((struct s_145127250_0 * (*)(FD_ANYARGS))sub_145127250)(v40, 140);
                        *(uint64_u *)&local_138[16] = 0x3f00000000000000;
                        v41 = *(uint128_t *)v40;
                        *(uint8_t *)&local_138[24] = 2;
                        local_108 = v41;
                        sub_145244870(local_138, &local_108);
                        v29 = (uint64_t)local_138;
                        goto L_b41;
                    case 9:
                        v28 = 0x3f00000000000000;
                        v29 = (uint64_t)local_138;
                        v30 = *(uint128_t *)(((char *)((void *)v26)) + 2176);
                        v31 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v32 = u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983);
                        v33 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v34 = u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda);
                        v35 = u128(0xbab24993bab24993, 0xbab24993bab24993);
                        v36 = u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036);
                        v37 = u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e);
                        v38 = (uint64_t)local_d8;
                        break;
                    default:
                        __unreachable();
                    }
                    *(uint64_u *)(v29 + 16) = v28;
                    v42 = v_fmul32x4(v30, v32);
                    v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | v33;
                    v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
                    v45 = v_sitof32x4(v44);
                    v46 = v44 & u128(0x100000001, 0x100000001);
                    v47 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, v34, v_fmul32x4(v30, v31)));
                    v48 = v_fmul32x4(v47, v47);
                    v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v37, u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
                    *(uint128_t *)v29 = 0;
                    *(uint8_t *)(v29 + 24) = 2;
                    v50 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v35, v36), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v51 = v_select32x4(v_eq32x4(v46, 0), v49, v50);
                    v52 = v_select32x4(v_sub32x4(0, v46), v49, v50);
                    v53 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v54 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v55 = (uint32_t)v53;
                    v56 = (uint32_t)v54;
                    v57 = v_shuffle32x4(v54, v53, 2, 2, 6, 6);
                    v58 = v_shuffle32x4(v53, v54, 2, 2, 6, 6);
                    v59 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v53, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v53, v54, 1, 1, 5, 5)), v_shuffle32x4(v58, v58, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                    v61 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
                    v62 = v_fmuladd32x4(v61, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v60, u128(0x3f800000, 0x0)));
                    v63 = v_fadd32x4(v62, v62);
                    *(uint128_t *)v38 = v_fadd32x4(v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60)));
                    sub_1452444e0(((void *)(v29)), ((void *)(v38)));
                L_b41:
                    v64 = *(uint64_u *)(v29 + 16);
                    v65 = *(uint8_t *)(v29 + 24);
                    *(uint128_t *)local_158 = *(uint128_t *)v29;
                    *(uint64_u *)&local_158[16] = v64;
                    *(uint8_t *)&local_158[24] = v65;
                    v23 = v64;
                }
            L_b42:
                v66 = ((char *)((void *)a1)) + 576;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)local_118 = *(uint128_t *)v66;
                }
            }
            local_f8 = *(uint128_t *)local_158;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v23, 1,   &v67);
            v68 = atan2f((uint128_t)*(uint32_u *)local_118 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[4]);
            v69 = (struct s_140140130_0 *)local_168;
            local_15c = 0;
            if (v69 != NULL) {
                if ((uint8_t)sub_1401ff310(v69, 0xfc74de14) == 0) {
                    v69 = (struct s_140140130_0 *)local_168;
                } else if ((a1->f0x5a0_8 & 0x60) == 32) {
                    v69 = (struct s_140140130_0 *)local_168;
                } else {
                    v70 = sub_1402648b0(((struct s_14004d4a0_0 *)(local_168)), 0xfc74de14);
                    v69 = (struct s_140140130_0 *)local_168;
                    local_15c = v70;
                }
            }
            v71 = sub_140140130(v69, 0xacfdb3af, local_138);
            v72 = as_f32((uint32_t)v68) - as_f32((uint32_t)v67);
            v73 = *(uint32_u *)local_138;
            v74 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v72), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v75 = fmodf(v74 + v72, 6.2831855f);
            v76 = as_f32((uint32_t)v75) - v74;
            v77 = local_15c;
            v78 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v76 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v75, as_u32(v76), 0, 32));
            v79 = v77 == 3;
            if (__builtin_expect(!!(v79), 1)) {
                v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v78)), v78, insert128(v78, as_u32(as_f32((uint32_t)v78) + 6.2831855f), 0, 32));
            } else if (v77 == 2) {
                v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v78)), insert128(v78, as_u32(as_f32((uint32_t)v78) + -6.2831855f), 0, 32), v78);
            } else if (v77 == 1) {
                v80 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v78)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v78 = insert128(v80, as_u32(as_f32((uint32_t)v80) + as_f32((uint32_t)v78)), 0, 32);
            }
            v81 = as_f32((uint32_t)v78) * 57.295776f;
            v82 = insert128(v78, as_u32(v81), 0, 32);
            if (__builtin_expect(!!(((uint8_t)v71 & (v73 == 2)) == 1 && (a1->f0x5a0_8 & 0x20) != 0), 1)) {
                v83 = as_f32((uint32_t)(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (130.0f >= v83 && v83 > 10.0f) {
                    if (!(v81 > 0.0f)) {
                        a2->f0x2bb8_32 = 2;
                        a2->f0x2bc0_64 = 0;
                        return;
                    }
                    a2->f0x2bb8_32 = 3;
                    a2->f0x2bc0_64 = 0;
                    return;
                }
            }
            if (as_f32((uint32_t)(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 115.0f) {
                *(uint64_u *)local_138 = 0x7f8000007f800000;
                *(uint64_u *)&local_138[8] = 0x7f8000007f800000;
                local_108 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                sub_140e1acf0(v1, a3, local_138, &local_108, 0, 1, 1);
                v84 = *(uint128_t *)local_138;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    sub_144fb81a0(((struct s_140030e40_0 *)(local_158)), &local_98, 1);
                    v85 = v_shuffle32x4(v_fmul32x4(v84, local_98), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    sub_144fb81a0(a4, &local_a8, 1);
                    v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                    v88 = v_shuffle32x4(v_fmul32x4(v84, local_a8), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(v87 > 0.0f) || !(0.0f > as_f32((uint32_t)v90))), 1)) {
                        if (v77 == 2 || !(0.0f > v87)) {
                            return;
                        }
                        if (!(as_f32((uint32_t)v90) > 0.0f)) {
                            return;
                        }
                        v91 = 3;
                    } else {
                        if (v79) {
                            return;
                        }
                        v91 = 2;
                    }
                    a2->f0x2bb8_32 = v91;
                    a2->f0x2bc0_64 = 0;
                    return;
                }
            }
        }
    }
    a2->f0x2bb8_32 = 0;
    a2->f0x2bc0_64 = 0;
    return;
}

int8_t sub_1434aab30(struct s_1452c44c0_0 *a1, int32_t a2, uint8_t a3)
{
    return sub_1434ac350(a1, (uint32_t)((a3 != 0 ? a2 << 7 : a2) >> 25));
}

void sub_1434aab50(struct class_146412310 *a1)
{
    struct s_1434aab50_32 *v1, *v21;
    struct s_14004d4a0_0 *v2;
    uint64_t v3, v5, v8, v9, v22, v23, v26, v27;
    uint32_t v4, v29;
    uint8_t v6, v7, v10, v11, v30;
    bool v12, v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v24, v25;
    void *v28;
    float v31;
    uint8_t local_89;
    uint8_t local_88[8];
    uint8_t local_78[8];
    uint8_t local_68[16];

    v1 = (struct s_1434aab50_32 *)a1->f0x10_64;
    v2 = (struct s_14004d4a0_0 *)sub_1434a03a0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1434a15d0(v1);
    if (__builtin_expect(!!((uint8_t)sub_140140130(v2, 0xfb3384e2, local_88) == 0), 1)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)local_88;
    }
    local_89 = (v4 == (uint32_t)v3) & (v4 != -1);
    sub_140264ac0(v2, 0xfd40d878, &local_89, 0x8000);
    v5 = sub_140066b50(v2, 0x85f13c30);
    v6 = a1->f0x1f4_8;
    if ((v6 & 2) != 0) {
        v7 = 0;
    } else if ((v6 & 1) == 0) {
        v7 = 0;
    } else {
        a1->f0x1fa_8 = (a1->f0x1fa_8 & 0xbf) | ((uint8_t)v5 << 6);
        v8 = sub_1434a15d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        a1->f0x1fc_8 = (a1->f0x1fc_8 & 0xfe) | ((uint32_t)v8 == 1);
        v7 = 1;
    }
    v9 = sub_1434a2750(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v10 = a1->f0x1f4_8;
    v11 = v10;
    v12 = (a1->f0xd0_32 & 0x1fc0000) != 0x1c0000;
    if (!v12 && v7 == 0 && (uint8_t)v9 != 0 && ((uint8_t)v5 & v10) != 0) {
        *(uint8_t *)local_88 = 1;
        sub_140264ac0(v2, 0x6126a5c1, local_88, 0x8000);
        v11 = a1->f0x1f4_8;
    }
    if ((v11 & 1) != 0) {
        v13 = (a1->f0x1fa_8 & 0x40) == 0;
        if (!v12) {
            if ((v13 | ((uint8_t)v9 ^ 1)) == 0) {
                sub_1431d7aa0(v2, local_68, 0xbcb4023c);
                v14 = *(uint128_t *)local_68;
                v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                v17 = v_fmuladd32x4(v16, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v15, u128(0x3f800000, 0x0)));
                v18 = v_fadd32x4(v17, v17);
                v19 = *(uint32_u *)&local_68[12];
                sub_143aa56c0(((struct s_140014c20_0 *)(local_88)));
                v20 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15))), (uint128_t)*(uint64_u *)local_88);
                if (-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                    v21 = (struct s_1434aab50_32 *)a1->f0x10_64;
                    v22 = ((uint64_t)(sub_144d9f7c0(v21->f0x9c_32)));
                    *(ptr_u *)local_78 = v21;
                    v23 = ((uint64_t)(sub_145170650(local_78)));
                    if (v22 != 0 && v23 != 0) {
                        sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v22))))), local_78, 1);
                        v24 = v_fmul32x4((uint128_t)*(uint64_u *)local_78, (uint128_t)a1->f0x360_64);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        if (!(0.8f >= f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25)))) goto L_b20;
                    }
                }
                *(uint8_t *)local_78 = 1;
                sub_140264ac0(v2, 0xd7a4c658, local_78, 0x8000);
            L_b20:
                *(uint8_t *)local_78 = 1;
                sub_140264ac0(v2, 0xe146c3b4, local_78, 0x8000);
                v11 = a1->f0x1f4_8;
            }
        }
    }
    if (!v12) {
        if ((v11 & 2) != 0 && (v11 & 1) == 0 && ((uint8_t)v5 & (uint8_t)v9) != 0) {
            if ((uint8_t)sub_1434ac310(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                sub_1402191e0(v2, 0x6126a5c1);
            } else {
                v26 = sub_1434a15d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (((((uint32_t)v26 != 1) ^ a1->f0x1fc_8) & 1) == 0) {
                    sub_1402191e0(v2, 0xd7a4c658);
                    *(uint8_t *)local_88 = 1;
                    sub_140264ac0(v2, 0x10a3292, local_88, 1);
                    v27 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
                    if (v27 != 0) {
                        v28 = (void *)(v27 + 8144);
                        sub_140a00ca0(((struct s_140030170_0 *)(v28)));
                        sub_140bd3520(((struct s_140030170_0 *)(v28)));
                    }
                }
            }
        }
    }
    v29 = a1->f0x114_32;
    if (v29 == 0) {
        v30 = 0;
    } else {
        if (v29 != 5) goto L_b36;
        v31 = a1->f0x108_f32;
        v30 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31));
    }
    if (v30 == 0) {
        if ((a1->f0x5a0_8 & 0x20) == 0) {
            return;
        }
    }
L_b36:
    if ((a1->f0x4a1_8 & 0x40) != 0) {
        if ((uint8_t)sub_1401ff310(v2, 0xe4056426) != 0) {
            sub_1400b25e0(v2, 0xe4056426);
        }
    }
    if ((a1->f0x1f4_8 & 1) == 0) {
        *(uint8_t *)local_88 = 0;
        if ((uint8_t)sub_14004d4a0(v2, 0xd7a4c658, local_88) != 0) {
            sub_140264ac0(v2, 0x7eeb3fcf, local_88, 1);
        }
        sub_1402191e0(v2, 0xd7a4c658);
        sub_1402191e0(v2, 0xe146c3b4);
        sub_1402191e0(v2, 0x6126a5c1);
    }
    sub_1402191e0(v2, 0xb8314c13);
    a1->f0x1fc_8 = a1->f0x1fc_8 & 0xfd;
    return;
}

void sub_1434aafc0(struct class_146412310 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint16_t v4;

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x450_32;
    v3 = (void *)(v1 + 8144);
    if (((uint8_t)v2 & 1) == 0) {
        v4 = v2;
    } else {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349ef50)), a1);
        v4 = a1->f0x450_32;
    }
    if (((uint8_t)v4 & 2) != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349efb0)), a1);
        v4 = a1->f0x450_32;
    }
    if (((uint8_t)v4 & 4) != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f030)), a1);
        v4 = a1->f0x450_32;
    }
    if (((uint8_t)v4 & 8) != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f190)), a1);
        v4 = a1->f0x450_32;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f210)), a1);
        v4 = a1->f0x450_32;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f280)), a1);
        v4 = a1->f0x450_32;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f2a0)), a1);
        v4 = a1->f0x450_32;
    }
    if ((int8_t)v4 <= -1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f2c0)), a1);
        v4 = a1->f0x450_32;
    }
    if ((v4 >> 8) & 1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f2e0)), a1);
        v4 = a1->f0x450_32;
    }
    if ((v4 >> 9) & 1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f300)), a1);
        v4 = a1->f0x450_32;
    }
    if ((v4 >> 10) & 1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f370)), a1);
        v4 = a1->f0x450_32;
    }
    if ((v4 >> 11) & 1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f400)), a1);
        v4 = a1->f0x450_32;
    }
    if ((v4 >> 12) & 1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f4f0)), a1);
        v4 = a1->f0x450_32;
    }
    if ((v4 >> 13) & 1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f530)), a1);
        v4 = a1->f0x450_32;
    }
    if ((v4 >> 14) & 1) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f570)), a1);
    }
    a1->f0x450_32 = 0;
    return;
}

void sub_1434ab1b0(struct class_146412310 *a1)
{
    struct s_140a00cb0_0 *v1;
    struct s_1404b52b0_0 *v2;
    void *v3;
    uint128_t v4, v6;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140a00cb0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1404b52b0_0 *)sub_140a00cb0(v1);
    if (v2 == NULL) {
        return;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 912);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 832);
    if ((uint8_t)sub_140e18450(v1, 1) == 0) {
        sub_1404b52b0(v2, 0xdaccf8b3, &local_28, 0x8000);
        return;
    }
    if ((uint8_t)sub_140e18590(v1, 1) == 0) {
        if ((uint8_t)sub_140e183b0(v1, 1) == 0) {
            sub_1434a28f0(((struct s_1409622f0_0 *)(a1)), &local_48);
        } else {
            v3 = ((char *)((void *)a1)) + 1376;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v4 = *(uint128_t *)v3;
                local_48 = v4;
            }
        }
    } else {
        v5 = *(uint32_u *)&g_149a629a0;
        local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1404b8f60(v2, v5, &local_38);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v6 = local_38;
            local_48 = v6;
        }
    }
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_140e1acf0(v1, &local_48, &local_38, &local_28, 0, 1, 1);
    sub_1404b52b0(v2, 0xdaccf8b3, &local_28, 0x8000);
    return;
}

void sub_1434ab320(struct class_146412310 *a1)
{
    struct s_1434ab320_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v7, v8, v10, v11;
    uint16_t v6;
    struct s_1434ab320_33 *v9;
    uint32_t local_80;
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1434ab320_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (sub_144d9f7c0(v2) == 0) {
        return;
    }
    if (a1->f0x432_16 <= 2047 && *(uint32_u *)&g_14abbef40 - a1->f0x5e0_32 <= 499) {
        v3 = *(uint128_t *)(sub_144e63d10(v2) + 2096);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1e-6f)) {
            return;
        }
    }
    sub_1434ac190(a1, ((struct s_1400044d0_16 *)(&local_68)), &local_78, &local_80);
    v6 = a1->f0x432_16;
    if (__builtin_expect(!!(v6 > 2047), 1)) {
        v8 = local_68;
        v7 = local_80;
        local_38 = v8;
        local_28 = local_78;
        ((void (*)(FD_ANYARGS))sub_140681290)(&local_7a, &local_38, &local_28, v7, 0x204007, 0x1ffff);
        a1->f0x432_16 = local_7a;
        v9 = (struct s_1434ab320_33 *)sub_144f01260(v1->f0x9c_32);
        if (v9 != NULL) {
            sub_140b042a0((uint16_t)v9->f0x10_32, 1);
        }
    } else {
        v10 = local_80;
        v11 = local_68;
        local_48 = local_78;
        local_58 = v11;
        sub_1406800d0(v6, &local_58, &local_48, v10, 0, 0);
    }
    a1->f0x5e0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1434ab490(struct class_146412310 *a1)
{
    struct s_1434ab490_32 *v1;
    struct s_14027f120_0 *v2;
    struct s_1434ab490_33 *v3;
    uint128_t v4, v8, v15, v16, v17, v18, v41, v42, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78;
    void *v5, *v6, *v7, *v19, *v20, *v31, *v39, *v43, *v46, *v47, *v48;
    struct s_1434ab490_34 *v9;
    uint32_t v10, v21, v29, v30;
    float v11, v12, v13;
    uint64_t v14, v22, v32, v33, v34, v35, v37, v44, v45;
    v256_t v23, v24, v25, v26, v27, v28;
    uint16_t v36;
    struct s_1434ab490_37 *v38, *v40;
    uint32_t local_1634;
    uint32_t local_1630;
    uint32_t local_162c;
    uint128_t local_1628;
    uint128_t local_1618;
    uint8_t local_1608[40];
    uint8_t local_15e0[1224];
    uint8_t local_1118[40];
    uint8_t local_10f0[1133];
    uint8_t local_c78[400];
    uint8_t local_ae8[572];
    uint8_t local_8a8[37];
    uint8_t local_878[2032];

    __chkstk();
    if ((a1->f0x1f8_8 & 0x40) == 0 && a1->f0x214_32 == 0) {
        return;
    }
    v1 = (struct s_1434ab490_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14027f120_0 *)sub_1434a03a0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1434ab490_33 *)sub_140e17100(a1->f0x228_64);
    if (v3 == NULL) {
        return;
    }
    if (sub_145310cd0(v3->f0x8_64) == 0) {
        return;
    }
    if (a1->f0x6f0_8 == 0) {
        v4 = sub_143207cd0(((struct class_1462e6510 *)(v1)));
        v5 = ((char *)((void *)a1)) + 832;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v6 = ((char *)((void *)a1)) + 864;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v7 = ((char *)((void *)a1)) + 848;
                v8 = v_fcmp_olt32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if (as_f32((uint32_t)v4) >= 0.0f && ((uint8_t)movemask32x4(v8) & 7) == 7) {
                    v9 = (struct s_1434ab490_34 *)sub_144d9f7c0(v1->f0x9c_32);
                    if (v9 == NULL) {
                        v10 = 0x3f800000;
                    } else {
                        v10 = *(uint32_u *)(g_146171450 + ((uint64_t)(v9->f0x14_32 == 0) << 2));
                    }
                    local_1634 = 0x3f000000;
                    sub_14027f120(v2, 0x1bf222097, &local_1634);
                    local_162c = v10;
                    sub_14027f120(v2, 0x17293b983, &local_162c);
                    v11 = v1->f0x5c_f32 + 1.0f;
                    v12 = f32_fma(v11, as_f32(local_1634), as_f32((uint32_t)v4));
                    v13 = v11 * as_f32(local_162c);
                    v14 = sub_1434a15d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v15 = *(uint128_t *)v7;
                    v16 = *(uint128_t *)v6;
                    if (__builtin_expect(!!((uint32_t)v14 != 1), 0)) {
                        v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v17 = v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fmuladd32x4(v15, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v5));
                    sub_144f7ac60(local_1118);
                    v18 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_u *)local_1118, v17);
                    v19 = ((char *)((void *)a1)) + 1712;
                    *(uint128_t *)v19 = v18;
                    v20 = ((char *)((void *)a1)) + 1728;
                    *(uint128_t *)v20 = v_fmuladd32x4(v15, u128(0xbf333333bf333333, 0xbf333333bf333333), v18);
                    *(ptr_u *)local_8a8 = local_878;
                    *(uint128_u *)&local_8a8[8] = 0;
                    *(uint64_u *)&local_8a8[24] = 0x20ffffffff;
                    *(uint32_u *)&local_c78[368] = 0;
                    *(uint32_u *)&local_8a8[32] = 0;
                    *(uint8_t *)&local_8a8[36] = 0;
                    *(v256_u *)&local_878[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_878 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[40] = 0xffff;
                    *(v256_u *)&local_878[80] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[64] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[96] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[104] = 0xffff;
                    *(v256_u *)&local_878[144] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[128] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[160] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[168] = 0xffff;
                    *(v256_u *)&local_878[208] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[192] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[224] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[232] = 0xffff;
                    *(v256_u *)&local_878[272] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[256] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[288] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[296] = 0xffff;
                    *(v256_u *)&local_878[336] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[320] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[352] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[360] = 0xffff;
                    *(v256_u *)&local_878[400] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[384] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[416] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[424] = 0xffff;
                    *(v256_u *)&local_878[464] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[448] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[480] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[488] = 0xffff;
                    *(v256_u *)&local_878[528] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[512] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[544] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[552] = 0xffff;
                    *(v256_u *)&local_878[592] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[576] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[608] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[616] = 0xffff;
                    *(v256_u *)&local_878[656] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[640] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[672] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[680] = 0xffff;
                    *(v256_u *)&local_878[720] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[704] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[736] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[744] = 0xffff;
                    *(v256_u *)&local_878[784] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[768] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[800] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[808] = 0xffff;
                    *(v256_u *)&local_878[848] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[832] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[864] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[872] = 0xffff;
                    *(v256_u *)&local_878[912] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[896] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[928] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[936] = 0xffff;
                    *(v256_u *)&local_878[976] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[960] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[992] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1000] = 0xffff;
                    *(v256_u *)&local_878[1040] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1024] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1056] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1064] = 0xffff;
                    *(v256_u *)&local_878[1104] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1088] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1120] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1128] = 0xffff;
                    *(v256_u *)&local_878[1168] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1152] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1184] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1192] = 0xffff;
                    *(v256_u *)&local_878[1232] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1216] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1248] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1256] = 0xffff;
                    *(v256_u *)&local_878[1296] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1280] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1312] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1320] = 0xffff;
                    *(v256_u *)&local_878[1360] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1344] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1376] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1384] = 0xffff;
                    *(v256_u *)&local_878[1424] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1408] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1440] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1448] = 0xffff;
                    *(v256_u *)&local_878[1488] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1472] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1504] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1512] = 0xffff;
                    *(v256_u *)&local_878[1552] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1536] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1568] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1576] = 0xffff;
                    *(v256_u *)&local_878[1616] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1600] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1632] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1640] = 0xffff;
                    *(v256_u *)&local_878[1680] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1664] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1696] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1704] = 0xffff;
                    *(v256_u *)&local_878[1744] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1728] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1760] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1768] = 0xffff;
                    *(v256_u *)&local_878[1808] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1792] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1824] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1832] = 0xffff;
                    *(v256_u *)&local_878[1872] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1856] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1888] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1896] = 0xffff;
                    *(v256_u *)&local_878[1936] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1920] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[1952] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[1960] = 0xffff;
                    *(v256_u *)&local_878[2000] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_878[1984] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_878[2016] = 0xffffffff00000000;
                    *(uint16_u *)&local_878[2024] = 0xffff;
                    *(uint128_u *)&local_c78[376] = 0;
                    *(ptr_u *)&local_c78[392] = local_ae8;
                    *(uint32_u *)&local_c78[384] = 6;
                    *(uint64_u *)&local_ae8[48] = 128;
                    *(uint32_u *)&local_ae8[568] = 0;
                    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_1608, 255);
                    if (*(uint8_t *)(*(uint64_u *)local_1608 + 30) != 3) {
                        memcpy(local_1118, local_1608, 1264);
                    } else {
                        v21 = *(uint32_u *)&local_1608[36];
                        *(v256_u *)local_1118 = *(v256_u *)local_1608;
                        *(uint64_u *)&local_1118[32] = 256;
                        if (v21 != 0) {
                            v22 = (uint64_t)v21 << 2;
                            if (v21 >= 257) {
                                *(uint32_u *)&local_1118[32] = v21;
                            }
                            memcpy(local_10f0, local_15e0, v22);
                            *(uint32_u *)&local_1118[36] = v21;
                        }
                        v23 = *(v256_u *)&local_15e0[1024];
                        v24 = *(v256_u *)&local_15e0[1101];
                        v25 = *(v256_u *)&local_15e0[1088];
                        *(v256_u *)&local_10f0[1056] = *(v256_u *)&local_15e0[1056];
                        v26 = *(v256_u *)&local_15e0[1144];
                        *(v256_u *)&local_10f0[1101] = v24;
                        *(v256_u *)&local_10f0[1088] = v25;
                        *(v256_u *)&local_10f0[1024] = v23;
                        v27 = *(v256_u *)&local_15e0[1176];
                        *(v256_u *)local_c78 = v26;
                        v28 = *(v256_u *)&local_15e0[1192];
                        *(v256_u *)&local_c78[32] = v27;
                        *(v256_u *)&local_c78[48] = v28;
                    }
                    *(ptr_u *)local_1118 = local_c78;
                    local_1630 = 0;
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf86(local_1608, &local_1630, 8, 0x20021c4, 0xffffffffffffffff, 0);
                    v29 = local_1630;
                    *(uint64_u *)&local_10f0[1096] = 0x20021c4;
                    *(uint64_u *)&local_10f0[1112] = 0x50000;
                    sub_1451ae770(((struct s_140095710_0 *)(local_1118)), local_1608, v29, 0);
                    *(ptr_u *)&local_c78[376] = local_8a8;
                    v30 = *(uint32_u *)&local_8a8[32];
                    if (__builtin_expect(!!(v30 == 3), 0)) {
                        sub_144e71130(*(uint32_u *)&local_8a8[24]);
                        *(uint16_u *)&local_8a8[30] = 0;
                        *(uint32_u *)&local_8a8[32] = 0;
                        v31 = *(ptr_u *)local_8a8;
                        if (v31 == NULL) goto L_b43;
                        memset(v31, 0, (uint32_t)*(uint16_u *)&local_8a8[28] << 6);
                        if (*(uint16_u *)&local_8a8[28] != 0) {
                            v32 = 0;
                            v33 = 42;
                            do {
                                v32 = v32 + 1;
                                v34 = *(uint64_u *)local_8a8 + v33;
                                *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v34 = 0;
                                *(uint16_u *)(v34 - 2) = 0xffff;
                                v33 = v33 + 64;
                            } while (v32 < *(uint16_u *)&local_8a8[28]);
                        }
                    }
                    v35 = *(uint64_u *)local_8a8;
                    if (__builtin_expect(!!(v35 == 0), 0)) {
                    L_b43:
                        sub_144ec6720();
                        v36 = *(uint16_u *)&local_8a8[28];
                        v37 = (uint32_t)v36 << 6;
                        v38 = (struct s_1434ab490_37 *)sub_144f97130(v37);
                        if (__builtin_expect(!!(v36 != 0 && v38 != NULL), 1)) {
                            v39 = ((char *)((void *)v38)) + v37;
                            v40 = v38;
                            do {
                                *(v256_u *)(((char *)((void *)v40)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v40 = v256(0, 0, 0, 0);
                                v40->f0x20_64 = 0xffffffff00000000;
                                v40->f0x28_16 = 0xffff;
                                v40 = ((struct s_1400dd220_37 *)(((char *)((void *)v40)) + 64));
                            } while (v40 != v39);
                        }
                        *(ptr_u *)local_8a8 = v38;
                        sub_144ec6670();
                        *(uint8_t *)&local_8a8[36] = 1;
                        v35 = *(uint64_u *)local_8a8;
                    }
                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1118)), ((void *)(v35)), *(uint16_u *)&local_8a8[28], 0);
                    *(ptr_u *)(*(uint64_u *)local_1118 + 16) = local_8a8;
                    v41 = *(uint128_t *)v19;
                    v42 = *(uint128_t *)v20;
                    v43 = (void *)sub_144febb80(local_1118);
                    local_1628 = v42;
                    local_1618 = v41;
                    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v43, &local_1618, &local_1628, 0);
                    sub_14544d320(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1776)), ((struct s_140095710_0 *)(local_1118)));
                    *(uint64_u *)&local_ae8[48] = 128;
                    *(uint32_u *)&local_c78[388] = 0;
                    v44 = *(uint64_u *)&local_c78[392];
                    if (__builtin_expect(!!((uint64_t)local_ae8 != v44 && v44 != 0), 1)) {
                        sub_144d9c130(v44);
                    }
                    *(uint32_u *)&local_c78[384] = 6;
                    *(uint64_u *)&local_c78[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_1118)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_8a8)));
                }
            }
        }
    } else {
        *(uint128_t *)local_1118 = 0;
        *(uint128_t *)local_8a8 = 0;
        v45 = sub_1443ba190(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1776)), &local_1634, local_1118, local_8a8, ((uint64_t)(local_1608)), 0);
        v46 = ((char *)((void *)a1)) + 1744;
        v47 = ((char *)((void *)a1)) + 1760;
        if ((uint8_t)v45 == 0 || local_1634 != 2) {
            *(uint64_u *)v46 = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v46)) + 8) = 0x7f8000007f800000;
            *(uint64_u *)v47 = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v47)) + 8) = 0x7f8000007f800000;
        } else {
            *(uint128_t *)v46 = *(uint128_t *)local_1118;
            *(uint128_t *)v47 = *(uint128_t *)local_8a8;
        }
    }
    v48 = ((char *)((void *)a1)) + 1744;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v49 = *(uint128_t *)(((char *)((void *)a1)) + 1760);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v50 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v51 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            v52 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v53 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_1118 = *(uint128_t *)v48;
            v55 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v54, v54, 1, 3)), 0x4200000042000000, v_fneg32x4(v50)), *(uint128_u *)local_1118);
            v56 = v_shuffle32x4(v_fmul32x4(v55, v51), 0, 0, 1, 2, 7);
            v57 = v_shuffle32x4(v_fmul32x4(v55, v52), 0, 0, 1, 2, 7);
            v58 = v_shuffle32x4(v_fmul32x4(v55, v53), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v56, v57, 0, 2, 4, 6), v_shuffle32x4(v56, v57, 1, 3, 5, 7));
            v61 = v_fmul32x4(v52, v52);
            *(uint128_t *)local_1118 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
            v62 = v_fmul32x4(v49, v49);
            v63 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))));
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = rsqrtps(v64);
            v66 = v_fmul32x4(v52, v49);
            v67 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7))));
            v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v69 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_shuffle32x4(v68, v68, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v70 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
            v72 = rsqrtps(v71);
            v73 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71);
            v74 = v_fmul32x4(v69, v69);
            v75 = v_fmuladd32x4(v_fmul32x4(v74, v74), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v76 = v_select32x4(v69, v_fmuladd32x4(v_fneg32x4(v75), v73, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v75, v73));
            v77 = v_select32x4(v_shl32x4(v_shuffle64x2(v67, v67, 1, 3), 31), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
            ((uint64_t (*)(FD_ANYARGS))sub_1404b52b0)(v2, 0x4c9fd456, local_1118, 0x8000,   &v78);
            *(uint128_t *)local_8a8 = v_shuffle32x4(v78, v77, -1, -1, 4, -1);
            sub_1404b52b0(v2, 0xf873f57f, local_8a8, 0x8000);
            return;
        }
    }
    sub_140d7dd50(v2, 0x4c9fd456);
    sub_140d7dd50(v2, 0xf873f57f);
    return;
}

void sub_1434ac190(struct class_146412310 *a1, struct s_1434ac190_1 *a2, void *a3, void *a4)
{
    struct s_1434ac190_32 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint8_t local_78[32];

    v1 = (struct s_1434ac190_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)(a1->f0xd0_32 << 7) <= 234881023) {
        v2 = ((char *)((void *)a1)) + 2272;
        sub_140066dc0(((struct s_140066dc0_0 *)(v2)));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2320)));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&a1->f0x910_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_140066dc0(((struct s_140066dc0_0 *)(v2)));
                *(uint128_t *)a2 = *(uint128_t *)v2;
                sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2320)));
                v3 = (uint128_t)a1->f0x910_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v4 = a1->f0x914_32;
                goto L_b6;
            }
        }
    }
    sub_145384e50(local_78, v1);
    *(uint128_t *)a2 = *(uint128_t *)local_78;
    v3 = v1->f0x44_32;
    v4 = v1->f0x54_32;
L_b6:
    *(uint32_u *)a4 = (uint32_t)as_u128(atan2f(v3, v4));
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_78);
    v5 = v_fsub32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78);
    *(uint128_t *)a3 = v5;
    *(uint64_u *)a3 = v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000));
    a2->f0x8_f32 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)), 0.5f, a2->f0x8_f32);
    return;
}

int32_t sub_1434ac310(struct s_1452c44c0_0 *a1)
{
    struct s_140066b50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    v2 = sub_140066b50(v1, 0x78bf9f33);
    if ((uint8_t)v2 == 0) {
        return sub_140066b50(v1, 0x178bf9f33);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_1434ac350(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 > 6) {
        v1 = 0;
    } else {
        v2 = sub_143490360(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_1434ac370(struct class_146412310 *a1, struct s_1434ac370_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x44c_32;
    v2 = (*(uint32_u *)&g_14abbef40 > v1) & (v1 != 0);
    if (v2 == 1) {
        a1->f0x44c_32 = 0;
        a2->f0x2bb8_32 = 0;
        a2->f0x2bc0_64 = 0;
    }
    return v2;
}

int32_t sub_1434ac3b0(uint32_t a1)
{
    struct s_1434ac3b0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1434ac3b0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 0) == 0) {
        return 0;
    }
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1412a8910(v1, 1, 1) == 0) {
        v3 = sub_140551f80(((struct class_146628a10 *)(v1->f0x1e0_64)), ((void *)(v1->f0x3f0_64)));
        if ((uint8_t)sub_140551fa0((uint32_t)v3) != 0) {
            return v2;
        }
        v4 = sub_1458f1a00(v1);
        if ((uint8_t)sub_140551fa0((uint32_t)v4) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1434ac450(uint8_t a1, uint8_t a2)
{
    return (a2 != 0) | ((a1 & 2) == 0);
}

void sub_1434ac460(struct class_146412310 *a1, void *a2, void *a3)
{
    struct s_1434ac460_32 *v1;
    struct s_1434ac460_33 *v2;
    void *v3;
    uint64_t v4, v7, v10;
    uint32_t v5, v6, v9;
    int32_t v8;
    float v11;

    v1 = (struct s_1434ac460_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1434ac460_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x2148_64;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_1434a2850(v1, 512);
    v5 = *(uint32_u *)a3;
    if (((uint32_t)v4 >> (v5 & 0x1f)) & 1) {
        return;
    }
    if ((a1->f0x1f8_8 & 1) == 0) {
        v6 = v5;
    } else {
        v7 = sub_1434a5de0(((struct s_14349f030_0 *)(a1)));
        v8 = *(uint32_u *)a3;
        if ((uint8_t)v7 == 0) {
            v6 = v8;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1434a5cc0(v1, *(uint32_u *)(((char *)(v3)) + ((int64_t)v8 << 2) + 0x337c0), 1) != 0), 0)) {
                v9 = 0;
                *(uint32_u *)a2 = v9;
                return;
            }
            v6 = *(uint32_u *)a3;
        }
    }
    if (v6 <= 1) {
        v10 = (uint32_t)(v6 != 0) << 4;
        v11 = *(float_u *)(((char *)((void *)a1)) + v10 + 2528);
        if (v11 > 0.0f) {
            if (*(float_u *)(((char *)((void *)a1)) + (v10 | 0x9e0) + 4) > 0.0f) {
                if ((uint8_t)sub_1434a2fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v11, 1) != 0) {
                    v9 = v2->f0x2094_32;
                    *(uint32_u *)a2 = v9;
                    return;
                }
                v9 = 1;
                *(uint32_u *)a2 = v9;
                return;
            }
        }
    }
    if (((uint32_t)sub_1434a2850(v1, 4160) >> (v6 & 0x1f)) & 1) {
        v9 = 1;
    } else {
        v9 = v2->f0x2094_32;
    }
    *(uint32_u *)a2 = v9;
    return;
}

int32_t sub_1434ac580(struct s_1434ac5e0_0 *a1, uint32_t a2)
{
    return sub_1434ac590(a1, (uint32_t)((int32_t)(a2 << 7) >> 25));
}

int32_t sub_1434ac590(struct s_1434ac5e0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    if (a2 > 14) {
        return 0;
    }
    v1 = a2 & 0x1f;
    if (__builtin_expect(!!(lshr32(0x6480, v1) & 1), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(lshr32(96, v1) & 1), 1)) {
        return sub_143ade890(a1);
    }
    if (a2 == 9) {
        v2 = sub_1434ac5e0(a1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return 0;
}

int8_t sub_1434ac5e0(struct s_1434ac5e0_0 *a1)
{
    struct s_1434ac5e0_32 *v1;
    struct s_1434ac5e0_33 *v2;
    struct s_1434ac5e0_34 *v3;
    struct s_1434ac5e0_35 *v4;
    struct s_1434ac5e0_36 *v5;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1434ac5e0_32 *)sub_141515520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1434ac5e0_33 *)sub_144eaa5a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1434ac5e0_34 *)v2->f0x780_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1434ac5e0_35 *)v3->f0x28_64;
    if (v4 != NULL) {
        if (v4->f0x4_32 == 6) {
            return 1;
        }
        v5 = (struct s_1434ac5e0_36 *)v3->f0x10_64;
        if (v5 != NULL) {
            v6 = sub_1450aae20(v3->f0xc4_32);
            return (v5->f0x4_32 == 6) & (uint8_t)v6;
        }
    }
    return 0;
}

int8_t sub_1434ac650(uint32_t a1)
{
    return sub_1434ac700((uint32_t)((int32_t)(a1 << 7) >> 25));
}

int32_t sub_1434ac660(struct s_1434ac670_0 *a1, uint8_t a2)
{
    uint64_t rax;

    if (a2 == 0) {
        return sub_1434ac670(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_1434ac670(struct s_1434ac670_0 *a1)
{
    uint32_t v1;
    struct s_1434ac670_32 *v2;
    uint64_t v3;
    void *v4;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_1434ac670_32 *)sub_1450bd950(v1);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144d9f7c0(v1)));
            v4 = (void *)v2->f0x2148_64;
            if (__builtin_expect(!!(((v4 == NULL) | (v3 == 0)) == 0), 0)) {
                return sub_1434ac6d0(((struct s_140513ef0_32 *)(((char *)(v4)) + 0x308d0)));
            }
        }
    }
    return 0;
}

int8_t sub_1434ac6d0(struct s_1434ac6d0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if (a1->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = sub_140e1b3f0(a1);
        v1 = !(1.1920929e-7f >= as_f32((uint32_t)v2));
    }
    return v1;
}

int8_t sub_1434ac700(uint32_t a1)
{
    return a1 != 11;
}
