#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140a460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/network/network_1403dbab0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5c0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed70.h"
#include "americas/src/sub_story/game/peds/peds_143d3f0a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575b470.h"
#include "americas/src/sub_story/game/peds/peds_14575b8c0.h"
#include "americas/src/sub_story/game/peds/peds_14575bc20.h"

void sub_14140a460(struct s_14140a460_0 *a1, struct s_14140a460_1 *a2, struct s_14140a460_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v4, v5, v9, v10, v11, v13, v14;
    struct s_14140a460_32 *v3;
    int64_t v6;
    struct s_14140a460_33 *v7;
    float v8, v12, v15;
    uint128_t local_c8;

    v1 = (void *)a6;
    v2 = *(uint128_t *)v1;
    if (a3 != NULL && (a4 != NULL || a3->f0xbf_8 == 1)) {
        local_c8 = *(uint128_t *)v1;
        sub_14140a660(a3, a1, &local_c8);
    }
    if ((int32_t)a2->f0x94_32 < 1) {
        return;
    }
    v3 = (struct s_14140a460_32 *)a5;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a2->f0x98_64 + (v6 << 3));
        sub_14518d1e0(v7, v3->f0x10_32, v3->f0x1c_32, v3->f0x38_32, (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!(0.0f > v7->f0x11b4_f32) || a1->f0xfa_8 != 8) {
            v8 = 1.0f;
            goto continue_b10;
        }
        v9 = *(uint128_t *)((void *)a1 + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v1), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (!(5.0f > v12)) {
            v8 = 1.0f;
            goto continue_b10;
        }
        v13 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (!(v15 > 0.0f)) {
            v8 = 1.0f;
        } else {
            v8 = f32_fma(v15, f32_fma(-0.4f, v12, 2.0f), 1.0f);
        }
    continue_b10:
        v7->f0xbe0_f32 = v8;
        v6 = v6 + 1;
    } while (v6 < (int32_t)a2->f0x94_32);
    return;
}

void sub_14140a660(void *a1, struct s_14140a660_1 *a2, void *a3)
{
    uint32_t v1, v14, v19, v20, v28, v31, v32;
    struct s_144ec2da0_0 *v2;
    struct s_1452eb880_0 *v3;
    uint8_t v4, v12, v24, v25;
    bool v5, v15;
    uint128_t v6, v8, v9, v18;
    uint64_t v7, v10, v17, v22, v26, v27;
    struct s_1450718c0_0 *v11;
    struct s_142234080_0 *v13;
    float v16;
    struct s_14140a660_32 *v21;
    struct s_14140a660_33 *v23;
    struct s_14575b8c0_0 *v29;
    struct s_14575bc20_0 *v30;
    struct s_14140a660_35 *v33;
    uint64_t local_140;
    uint8_t local_134[12];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_134[4] = a1;
    local_140 = sub_144db7a10(v1);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    v4 = a2->f0xfa_8;
    v5 = v4 == 8;
    local_120 = 0;
    v6 = *(uint128_t *)((void *)a2 + 80);
    local_f8 = *(uint128_t *)a3;
    local_e8 = v6;
    v7 = sub_14140aaf0(&local_e8, &local_f8, &local_11c, &local_120);
    local_128 = 0x3f800000;
    *(uint32_u *)local_134 = 0x3f800000;
    local_124 = 0;
    sub_14140ac50(a2, v5, local_134, &local_124, &local_128);
    sub_14140ab50(local_118, a2);
    v8 = sub_144ec2d60(v2);
    v9 = sub_144ec2f00(v2);
    v10 = sub_144fcf9d0(v2);
    v11 = (struct s_1450718c0_0 *)sub_144eb3750(a2->f0x9c_32);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0;
    } else {
        v13 = (struct s_142234080_0 *)sub_1450718b0(v11, 1);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_142234080(v13, &local_100, a2->f0xfa_8);
            v14 = *(uint32_u *)&g_14a9b3f50;
            v12 = (uint8_t)sub_1452d2970(sub_14501bc50(local_100), 0, 0.5f, v14);
        } else {
            v12 = 0;
        }
    }
    v15 = v4 != 8;
    if (v15) {
        v16 = *(float_u *)local_134;
    } else {
        v17 = VCALL(a2, 144)(a2, 1);
        v16 = *(float_u *)local_134;
        if (((uint8_t)v17 & v12) == 1) {
            v16 = v16 * 6.0f;
        }
    }
    v18 = *(uint32_u *)&local_118[4];
    v19 = local_11c;
    v20 = local_120;
    sub_14140ada0(a2, v18 ^ u128(0x8000000080000000, 0x8000000080000000), v8, v9, (uint8_t)v10 ^ 1, v5, v20, (uint8_t)v7, v16, v19);
    v21 = (struct s_14140a660_32 *)sub_1452eb880(v3, 30);
    v22 = sub_144fbcfc0(v21->f0xa0_32, v21->f0x110_64, 0);
    v23 = (struct s_14140a660_33 *)sub_1452eb880(v3, 32);
    v24 = (uint8_t)sub_144fbcfc0(v23->f0xa0_32, v23->f0x110_64, 0);
    v25 = (uint8_t)v22 | v24;
    if (v25 == 1) {
        *(uint64_u *)(*(uint64_u *)&local_134[4] + 176) = 0;
    }
    if (__builtin_expect(!!(((((uint8_t)v7 & v24) ^ 1) | (uint8_t)v22) == 0), 0)) {
        sub_14575b470(a2, v5, *(uint32_u *)local_118, v18, v16, local_124, v20, v19);
        v26 = local_140 + 1424;
        *(float_u *)v26 = *(float_u *)v26 + *(float_u *)&g_14abbef4c;
    } else if ((v24 | (((uint8_t)v7 & (uint8_t)v22) ^ 1)) == 0) {
        local_b8 = *(uint128_t *)a3;
        sub_14575b1c0(a2, v20, &local_b8);
        v27 = local_140 + 1428;
        *(float_u *)v27 = *(float_u *)v27 + *(float_u *)&g_14abbef4c;
    } else {
        if (__builtin_expect(!!(v25 == 0), 0)) {
            v28 = local_128;
            if (v15) {
                v29 = *(ptr_u *)&local_134[4];
                local_d8 = *(uint128_t *)local_118;
                sub_14575b8c0(v29, a2, &local_d8, (uint8_t)v7, v28);
            } else {
                v30 = *(ptr_u *)&local_134[4];
                local_c8 = *(uint128_t *)local_118;
                sub_14575bc20(v30, a2, &local_c8, v28, v12);
            }
        } else {
            if (__builtin_expect(!!((uint32_t)sub_145048770(v2) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144fcf9d0(v2) != 0), 1)) {
                    v31 = 0;
                } else {
                    v32 = a2->f0x9c_32;
                    if ((uint8_t)sub_1403dbab0(v32) == 0) {
                        v31 = 0;
                    } else if ((*(uint8_t *)(sub_1450572a0(v32) + 16) & 4) == 0) {
                        v31 = 0;
                    } else {
                        v31 = (uint32_t)(uint8_t)sub_143d3ed70(*(uint64_u *)&local_134[4], a2, *(uint32_u *)local_118) << 2;
                    }
                }
            } else {
                v31 = 0;
            }
            v33 = (struct s_14140a660_35 *)sub_144ec2d10(a2->f0x9c_32);
            if (v33 != NULL) {
                v33->f0xfc_32 = (v33->f0xfc_32 & 0xfffffffb) | v31;
            }
        }
        *(uint64_u *)(local_140 + 1424) = 0;
    }
    return;
}

int8_t sub_14140aaf0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint32_u *)a3 = v3;
    if (as_f32((uint32_t)v3) > 1.0f) {
        *(uint32_u *)a4 = v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < as_f32((uint32_t)v3)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.1f), 0, 32));
    }
    return as_f32((uint32_t)v3) > 1.0f;
}

void sub_14140ab50(struct s_14140ab50_0 *a1, struct s_14140ab50_1 *a2)
{
    struct s_14140ab50_32 *v1;
    uint128_t v2, v3, v4;
    struct s_14140ab50_33 *v5;
    float v6;
    bool v7;
    uint8_t local_40[8];

    v1 = (struct s_14140ab50_32 *)sub_144ec2d10(a2->f0x9c_32);
    sub_144ec2da0(v1, local_40, 0xaec0682700000000);
    v2 = sub_144ec2d90(*(uint32_u *)local_40, *(uint32_u *)&local_40[4]);
    v3 = v_shuffle32x4((uint128_t)v1->f0x118_32, v2, 0, 4, 2, 3);
    v4 = v_shuffle32x4(v3, v3, 0, 1, 4, 4) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v4;
    v5 = (struct s_14140ab50_33 *)sub_144eb3750(a2->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v5->f0x9c_32) == 0) {
        return;
    }
    sub_143d3f0a0(a1, v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    if (!(a1->f0x4_f32 > 0.0f) || a2->f0xfa_8 != 8) {
        return;
    }
    if ((uint8_t)sub_1404e2740() != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 0)   == 0) {
        v6 = as_f32((uint32_t)sub_144ec2f00(v1));
        v7 = f32_unordered(v6, 0.0f);
        if (!f32_lessgreater(v6, 0.0f) && !v7) {
            a1->f0x4_32 = 0;
        }
    }
    return;
}

void sub_14140ac50(struct s_14140ac50_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v5;
    struct s_14140ac50_34 *v3;
    struct s_14140ac50_36 *v4;
    uint8_t v6;
    struct s_14140ac50_35 *v7;
    float v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = sub_14515d910(a1->f0x9c_32) + 152;
    v3 = *(ptr_u *)*(uint64_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v3->f0xa0_32, v3->f0x110_64, 0) == 0), 0)) {
        v4 = *(ptr_u *)(*(uint64_u *)v2 + 8);
        v5 = sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    v7 = (struct s_14140ac50_35 *)sub_144eb3750(a1->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v7->f0x9c_32) == 0) {
        return;
    }
    v8 = *(float_u *)&g_14a9add04;
    v9 = *(float_u *)&g_14a9add00 * 0.01f;
    *(float_u *)a3 = v9;
    *(float_u *)v1 = v9;
    if (a2 == 0) {
        v10 = v8 * 0.01f;
    } else {
        v10 = v8 * 0.01f;
        *(float_u *)a4 = 1.0f - *(float_u *)a3 / v10;
    }
    v11 = f32_fma(*(float_u *)a3 - v10, 0.5f, v10);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v11)), 0, 32)));
    *(float_u *)a3 = v12;
    if (v6 != 0) {
        *(float_u *)a3 = v12 * 0.4f;
    }
    return;
}

void sub_14140ada0(struct s_14140ada0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v5, v11, v13, v16, v18, v19, v20, v21, v22, v25, v26, v29, v30, v31, v32, v56, v85;
    struct s_14140ada0_32 *v2;
    uint8_t v3, v10, v17, v35, v55;
    uint64_t v4, v6, v9;
    struct s_14140ada0_35 *v7, *v84;
    struct s_14140ada0_41 *v8, *v53;
    struct s_14140ada0_36 *v12;
    float v14, v15, v41, v42, v46, v47, v49, v50, v51, v52, v54, v62, v65, v78, v80, v81, v82, v83;
    void *v23, *v27, *v36, *v58;
    uint128_t v24, v28, v34, v37, v38, v39, v40, v43, v44, v48, v59, v60, v61, v63, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v79;
    struct s_14140ada0_38 *v33;
    bool v45;
    struct s_144e8f3d0_0 *v57;
    struct s_14140ada0_39 *v64;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[40];
    uint8_t local_e8[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14140ada0_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x9c_32;
        v4 = sub_144dd7540(v5);
        v3 = v4 != 0;
        if (__builtin_expect(!!(v4 != 0 && *(int8_t *)(v4 + 18) < 0), 0)) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14140b5c0(v5) != 0), 0)) {
            return;
        }
    }
    local_188 = sub_144ec2d10(v1);
    v6 = sub_14515d910(v1) + 152;
    v7 = *(ptr_u *)*(uint64_u *)v6;
    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v7->f0xa0_32, v7->f0x110_64, 0) == 0), 0)) {
        v8 = *(ptr_u *)(*(uint64_u *)v6 + 8);
        v9 = sub_144fbcfc0(v8->f0xa0_32, v8->f0x110_64, 0);
        v10 = (uint8_t)v9 ^ 1;
    } else {
        v10 = 0;
    }
    v11 = a1->f0x9c_32;
    local_190 = sub_144db7a10(v11);
    v12 = (struct s_14140ada0_36 *)sub_144fe37f0(v11);
    v13 = v12->f0x30_32;
    if (v13 == 0) {
        return;
    }
    v14 = as_f32(a10);
    v15 = as_f32(a9);
    v16 = a7;
    v17 = a5;
    v18 = v13 - 1;
    v19 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (void *)v12->f0x38_64;
    v24 = (uint8_t)v22 & 0x7f;
    v25 = v22 >> 7;
    for (;;) {
        v26 = v25 & v18;
        v27 = v23 + (uint64_t)v26 * 144;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v19) goto continue_14140af51;
                v32 = (v26 << 4) | v31;
                if (v32 == -1) {
                    return;
                }
                v33 = *(ptr_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v23 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3));
                if (v33 == NULL) {
                    return;
                }
                if (0.0f > as_f32((uint32_t)a2)) {
                    v34 = sub_144ec2f00(local_188);
                    v35 = a8;
                    if ((v10 | (v35 ^ 1) | (as_f32((uint32_t)v34) > 0.0f)) != 1) {
                        return;
                    }
                    v36 = (void *)a1 + 64;
                    v37 = *(uint128_t *)v36;
                    sub_144fe4920(local_190, &local_128);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, local_128), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = as_f32((uint32_t)v40) * 0.2f;
                    v42 = as_f32((uint32_t)a2) - v41;
                    if (v35 != 1) {
                        v16 = 0x3f800000;
                    }
                    v43 = (uint128_t)as_u32(f32_min_x86(0.0f, v42));
                    v44 = insert128(v40, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32);
                    v45 = v10 == 0;
                    if (__builtin_expect(!!(v10 != 0), 1)) {
                        v46 = 1.0f;
                    } else {
                        v46 = as_f32(v16);
                    }
                    if (v45) {
                        if (a8 == 0) {
                            v47 = 0.3f;
                        } else {
                            v48 = sub_144ec2f00(local_188);
                            v47 = f32_fma(f32_max_x86(as_f32((uint32_t)(v48 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v48)), 0.7f, 0.3f);
                        }
                    } else if (a1->f0xfa_8 != 8) {
                        v47 = 1.0f;
                    } else if (!(0.25f > *(float_u *)(local_190 + 1104))) {
                        v47 = 1.0f;
                    } else {
                        v47 = 0.0f;
                    }
                    sub_140577660(*(uint64_u *)(local_190 + 8));
                    v49 = *(float_u *)local_118;
                    v50 = v33->f0x8_f32;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   == 0) {
                        v51 = 1.0f;
                    } else {
                        v51 = v33->f0x10_f32;
                    }
                    v52 = v49 * (v50 * (v47 * (v15 * v46))) * v51 * as_f32((uint32_t)v_select32x4(v44, v43, a2));
                    local_168 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0), *(uint128_u *)v36);
                    sub_1402c95e0(local_190, &local_168);
                    v53 = *(ptr_u *)(*(uint64_u *)v6 + 8);
                    if ((uint8_t)sub_144fbcfc0(v53->f0xa0_32, v53->f0x110_64, 0) == 0) {
                        return;
                    }
                    v54 = v52 * -0.5f;
                } else {
                    if ((v3 & a6) != 1) {
                        v55 = 1;
                    } else {
                        v55 = (*(uint8_t *)(v4 + 56) >> 3) & 1;
                    }
                    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
                        v56 = a1->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v56, v56 >> 16) != 0) {
                            v57 = (struct s_144e8f3d0_0 *)sub_144f57850(v56);
                            if (v57 != NULL) {
                                v55 = (uint8_t)sub_144e8f2f0(v57, &g_1492e1b40) == 0 ? (uint32_t)v55 : 0;
                            }
                        }
                    }
                    if (__builtin_expect(!!((((v14 >= -0.1f) & (v55 != 0) & ((0.1f > a4) & v17 & ((as_f32((uint32_t)a3) > 0.1f) | a8))) | v10) != 1), 1)) {
                        return;
                    }
                    v58 = (void *)a1 + 64;
                    v59 = *(uint128_t *)v58;
                    sub_144fe4920(local_190, &local_138);
                    v60 = v_shuffle32x4(v_fmul32x4(v59, local_138), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) * 0.2f;
                    v63 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v62), (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2) - v62)), a2);
                    v64 = (struct s_14140ada0_39 *)sub_144dd1230(a1->f0x9c_32);
                    if (v64 == NULL) {
                        v65 = as_f32((uint32_t)v63);
                    } else if ((v64->f0x10_8 & 1) != 0) {
                        local_17c = 0;
                        sub_140453350(local_148, *(uint64_u *)(a1->f0x20_64 + 248), 32);
                        v66 = *(uint32_u *)local_148;
                        v67 = *(uint128_t *)((void *)a1 + 112);
                        v68 = *(uint32_u *)&local_148[4];
                        v69 = *(uint32_u *)&local_148[8];
                        v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v71 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)v58, v67)));
                        *(ptr_u *)local_e8 = &local_17c;
                        v72 = v_shuffle32x4(v71, v67, 0, 1, 2, 7);
                        v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70), v72));
                        v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
                        v75 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v67), 0, 1, 2, 7);
                        v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v77 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
                        *(uint128_t *)local_118 = v77;
                        *(uint64_u *)&local_118[16] = 0x3e4ccccd00000001;
                        *(uint128_u *)&local_118[24] = 0;
                        *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_e8[40] = 0;
                        if ((uint32_t)sub_1453325c0((void *)v64 + 16, local_118, local_e8) == 0) {
                            v65 = as_f32((uint32_t)v63);
                        } else if (!(as_f32(local_17c) > as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2)) + 0.1f)) {
                            v65 = as_f32((uint32_t)v63);
                        } else {
                            v65 = as_f32((uint32_t)v63) * 0.1f;
                        }
                    } else {
                        v65 = as_f32((uint32_t)v63);
                    }
                    if (v10 != 0) {
                        if (a6 == 0) {
                            v78 = 1.0f;
                        } else {
                            v78 = *(float_u *)(g_146178c48 + ((uint64_t)((*(uint8_t *)(local_188 + 252) & 0x10) == 0) << 2));
                        }
                    } else {
                        v79 = sub_144ec2d60(local_188);
                        v78 = f32_fma(f32_max_x86(as_f32((uint32_t)(v79 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v79)), 0.7f, 0.3f);
                    }
                    sub_140577660(*(uint64_u *)(local_190 + 8));
                    v80 = *(float_u *)local_118;
                    v81 = v33->f0xc_f32;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
                        v82 = v33->f0x10_f32;
                    } else {
                        v82 = 1.0f;
                    }
                    v83 = v15 * v65 * (v80 * (v81 * v78) * v82);
                    if (f32_lessgreater(v83, 0.0f)) {
                        local_158 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0), *(uint128_u *)v58);
                        sub_1402c95e0(local_190, &local_158);
                    }
                    v84 = *(ptr_u *)*(uint64_u *)v6;
                    if ((uint8_t)sub_144fbcfc0(v84->f0xa0_32, v84->f0x110_64, 0) == 0) {
                        return;
                    }
                    v54 = v83 * 0.5f;
                }
                local_178 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), u128(0x3f800000, 0x0));
                sub_1402c9390(local_190, &local_178);
                return;
            continue_14140af51:
                v85 = (v30 - 1) & v30;
                v30 = v85;
            } while (v30 != 0);
        }
        if (__builtin_expect(!!(movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0), 0)) {
            return;
        }
        v25 = v26 + 1;
    }
}
