#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454779a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140b293a0.h"
#include "americas/src/sub_story/game/camera/camera_140b293e0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/script/script_14183bcf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fae540.h"
#include "americas/src/sub_story/game/task/ai_1451e8a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

int32_t sub_1454779a0(struct s_1454779a0_0 *a1)
{
    uint32_t v1, v37, v50;
    void *v2, *v68;
    struct s_140066b50_0 *v3;
    struct s_1454779a0_32 *v4;
    uint64_t v5, v7, v63, v64;
    struct s_1454779a0_33 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v36, v38, v52, v53, v54, v55, v56, v57, v62;
    float v18, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v60, v61, v65, v66, v67;
    uint8_t v19, v51, v58;
    struct s_1454779a0_35 *v33;
    struct s_1454779a0_36 *v59;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[64];
    uint8_t local_f8[16];

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144e6ea40(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    }
    v4 = (struct s_1454779a0_32 *)sub_144e63d10(v1);
    v5 = sub_144d9f7c0(v1);
    if (v4 == NULL || v5 == 0) {
        return 0;
    }
    v6 = (struct s_1454779a0_33 *)sub_1451e8a20(v4->f0x688_64, v4->f0xb79_8);
    if (v6 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
            if ((uint8_t)sub_144da28f0(v1) != 0) {
                if (0.423f >= v4->f0x668_f32) {
                    if (v3 == NULL) {
                        return 0;
                    }
                    return sub_140066b50(v3, 0xc39bd620);
                }
            } else if (v6->f0x30_8 == 4) {
                v7 = sub_144e8f2f0(v6, &g_149a9f780);
                if ((uint8_t)v7 != 0) {
                    if (0.75f >= v4->f0x668_f32) {
                        return (v7 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    local_148 = 0;
    if ((uint8_t)sub_1454781c0(v4) != 0) {
        v8 = *(uint128_t *)((void *)v4 + 2080);
        v9 = *(uint128_t *)((void *)v4 + 2128);
        v10 = v4->f0x858_32;
        v11 = v_fmul32x4(v8, v8);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        sub_144fae540(v4->f0x8_64, local_f8);
        v16 = *(uint128_t *)local_f8;
        local_13c = 0;
        local_140 = 0;
        if ((uint8_t)sub_140b293e0(a1->f0x9c_32) != 0) {
            v17 = 0;
            v18 = 0.0f;
            v19 = 1;
        } else {
            v20 = v_fmul32x4(v9, v9);
            *(uint128_t *)&local_138[32] = v9;
            v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = rsqrtps(v22);
            v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
            *(uint64_u *)&local_138[16] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_138[24] = 0x7fffffff7fffffff;
            v25 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v26 = v_shuffle64x2(v16, v16, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v27 = v_fmul32x4(v16, v16);
            v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = rsqrtps(v29);
            v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
            v32 = v_shuffle64x2(v8, v8, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v33 = (struct s_1454779a0_35 *)sub_140b2a1e0(a1);
            v34 = sub_14541e760(v15, v33->f0x20_32, v33->f0x24_32, 0.0f, 0x3f800000, 0);
            v35 = f32_max_x86(0.0f, as_f32((uint32_t)v34));
            v36 = sub_14541e760(v32, v33->f0x28_32, v33->f0x2c_32, 0.0f, 0x3f800000, 0);
            v37 = v33->f0x30_32;
            v38 = v33->f0x34_32;
            v39 = f32_max_x86(v35, as_f32((uint32_t)v36));
            v40 = as_f32((uint32_t)v34) + as_f32((uint32_t)v36);
            *(uint128_t *)&local_138[48] = v24;
            v41 = as_f32((uint32_t)sub_14541e760(v24, v37, v38, 0.0f, 0x3f800000, 0));
            v42 = f32_max_x86(v39, v41);
            v43 = as_f32((uint32_t)sub_14541e760(v25, v33->f0x38_32, v33->f0x3c_32, 0.0f, 0x3f800000, 0));
            v44 = f32_max_x86(v42, v43);
            v45 = v40 + (v41 + v43);
            v46 = as_f32((uint32_t)sub_14541e760(v31, v33->f0x40_32, v33->f0x44_32, 0.0f, 0x3f800000, 0));
            v47 = v45 + v46;
            v48 = as_f32((uint32_t)sub_14541e760(v26, v33->f0x48_32, v33->f0x4c_32, 0.0f, 0x3f800000, 0));
            v49 = f32_max_x86(v47, v48);
            v50 = (uint32_t)v_fcmp_olt32x4((uint128_t)v33->f0x0_32, v15) | (uint32_t)v_fcmp_olt32x4((uint128_t)v33->f0x4_32, v32);
            v51 = (as_f32((uint32_t)v26) > v33->f0x1c_f32) | (as_f32((uint32_t)v31) > v33->f0x18_f32);
            if (!(as_f32((uint32_t)v15) > 0.0f)) {
                v52 = 0;
            } else {
                v53 = *(uint128_t *)&local_138[32];
                v54 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
                v55 = (uint32_t)v53;
                v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 0, 6, 7));
                v57 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v15));
                v52 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v8, v54, v_fneg32x4(v56)), v_fmuladd32x4(v8, v54, v56), 0, 5, 2, 7), v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & *(uint128_u *)&local_138[16];
                local_13c = (uint32_t)(v52 >> 32);
                local_140 = v52;
            }
            v17 = insert128(v34, as_u32(v49 + v48), 0, 32);
            v58 = (uint8_t)v50 | v51;
            v19 = v58;
            v18 = f32_max_x86(v44, v46);
            if ((v_fcmp_olt32x4(*(uint128_u *)((void *)v33 + 8), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_138[48], v52, 0, 0, 5, 4), v52, 0, 2, 4, 7), v25, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v59 = (struct s_1454779a0_36 *)sub_144ecd460(v4->f0x8_64);
                if (v59 != NULL) {
                    v19 = (v59->f0x30_8 == 2) | v58;
                }
            }
        }
        v60 = f32_fma(as_f32((uint32_t)v17) - v18, *(float_u *)&g_1492dd280, v18);
        v61 = f32_min_x86(1.0f, v60);
        v62 = insert128(0x3f800000, as_u32(v61), 0, 32);
        if (v3 == NULL || 0.0f > v60) {
            local_144 = v15;
            v62 = insert128(v17, (uint32_t)-(int32_t)!(v60 < 0.0f), 0, 32) & v62;
            local_148 = v62;
            sub_144f632d0(v5 + 7536, local_138);
            if (v3 == NULL) goto L_b7;
        } else {
            local_148 = as_u32(v61);
            local_144 = v15;
            sub_144f632d0(v5 + 7536, local_138);
        }
        sub_14017c310(v3, 0x3c8c72ea, &local_144, 2);
        sub_14017c310(v3, 0x3e51c537, &local_13c, 2);
        sub_14017c310(v3, 0x6506ac17, &local_140, 2);
    } else {
        v62 = 0;
        v19 = 0;
    }
L_b7:
    if (v3 == NULL) {
        v63 = sub_145478290(a1);
        return (v63 & 0xffffffffffffff00) | (((uint8_t)v63 ^ 1) & v19);
    }
    *(uint32_u *)local_f8 = 0;
    v64 = sub_14027f120(v3, 0x6dda6568, local_f8);
    v65 = *(float_u *)local_f8;
    if ((uint8_t)v64 == 0) {
        v66 = as_f32((uint32_t)v62);
    } else {
        if (*(uint8_t *)&g_1492dd28c == 1) {
            if (!(as_f32((uint32_t)v62) > v65)) {
                *(uint32_u *)local_138 = 0;
                if ((uint8_t)sub_14027f120(v3, 0xeea9ea90, local_138) != 0 && *(float_u *)&g_1492dd290 > *(float_u *)local_138) {
                    local_148 = as_u32(v65);
                    v62 = (uint128_t)as_u32(v65);
                }
            } else {
                sub_14183bcf0(v2, 0xeea9ea90, 10.0f);
            }
        }
        if (*(uint8_t *)&g_1492dd294 == 1) {
            v67 = f32_max_x86(f32_fma(-*(float_u *)&g_14abbef4c, *(float_u *)&g_1492dd298, v65), as_f32((uint32_t)v62));
            local_148 = as_u32(v67);
            v62 = (uint128_t)as_u32(v67);
        }
        if (as_f32((uint32_t)v62) - v65 > *(float_u *)&g_1492dd284) {
            sub_140437e10(v3, as_f32((uint32_t)v62) > *(float_u *)&g_1492dd288 ? (uint64_t)0xc15e8336 : 0xf1725e74, 0);
            v66 = as_f32((uint32_t)v62);
        } else {
            v66 = as_f32((uint32_t)v62);
        }
    }
    sub_14017c310(v3, 0x6dda6568, &local_148, 0x8000);
    if (0.01f > v65 && v66 >= 0.01f) {
        v68 = (void *)(v5 + 8144);
        sub_140a00d80(v68, 0);
        ((void (*)(FD_ANYARGS))sub_140a00ca0)(v68, 0);
        ((void (*)(FD_ANYARGS))sub_140bd3520)(v68, 0);
    }
    v63 = sub_145478290(a1);
    return (v63 & 0xffffffffffffff00) | (((uint8_t)v63 ^ 1) & v19);
}

uint64_t sub_1454781c0(struct s_1454781c0_0 *a1)
{
    struct s_1454781c0_32 *v1;
    uint8_t v2;
    uint128_t v3, v5;
    uint32_t v4, v6;

    v1 = (struct s_1454781c0_32 *)sub_1451e8a20(a1->f0x688_64, a1->f0xb79_8);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 == 3 || (((uint32_t)1 << (v2 & 0x1f)) & 0x1c) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(a1->f0x860_64 + 26) & 0xa0) != 32) {
        v3 = *(uint128_t *)((void *)a1 + 2080);
        v4 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
        if ((~(uint8_t)v4 & 7) != 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        v5 = *(uint128_t *)((void *)a1 + 2112);
        v6 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
        return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) != 0);
    }
    return 0;
}

int32_t sub_145478290(struct s_145478290_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5;
    uint64_t v2;
    struct s_145478290_32 *v3;
    struct s_145478290_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 96) & 0x20) != 0 || (*(uint8_t *)(v2 + 236) & 0x20) != 0) {
            return rsi;
        }
    }
    v3 = (struct s_145478290_32 *)sub_144e63d10(v1);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return rsi;
    }
    v4 = (struct s_145478290_33 *)sub_1451e8a20(v3->f0x688_64, v3->f0xb79_8);
    if (v4 == NULL) {
        return rsi;
    }
    if ((uint8_t)sub_144efcdd0(v4->f0x9c_32) != 0) {
        return rsi;
    }
    if ((uint8_t)sub_140b293a0(v1) != 0) {
        return rsi;
    }
    v5 = v3->f0x234_32;
    if (((uint8_t)v5 & 0x40) != 0 || ((v5 & 0x10) | (v3->f0x220_32 & 2)) != 0) {
        return rsi;
    }
    if (sub_1405e44d0(a1) != 0) {
        return rsi;
    }
    if (v4->f0x30_8 == 2) {
        if ((uint8_t)sub_140b29440(a1, v4) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}
