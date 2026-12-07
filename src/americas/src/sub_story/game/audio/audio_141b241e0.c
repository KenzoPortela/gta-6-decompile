#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b241e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141b241e0(struct s_141b241e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v42;
    struct s_141b241e0_32 *v2;
    struct s_141b241e0_34 *v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43;
    void *v40, *v44;
    uint64_t v41, v45, v46, v47, v48;
    uint32_t local_12dc;
    uint128_t local_12d8;
    uint128_t local_12c8;
    uint128_t local_12b8;
    uint8_t local_12a8[32];
    uint8_t local_1288[37];
    uint8_t local_1258[48];
    uint8_t local_1218[37];
    uint8_t local_11e8[48];
    uint8_t local_11a8[1584];
    uint8_t local_b78[572];
    uint8_t local_938[1584];
    uint8_t local_308[572];

    __chkstk();
    if ((uint8_t)sub_141b248f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141b241e0_32 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) == 0) {
        v3 = v1;
    } else {
        sub_144e40a00(sub_144e63d10(v1), local_11a8);
        if (*(float_u *)&local_11a8[8] > *(float_u *)&g_149aa36cc) {
            return 0;
        }
        v4 = a1->f0x9c_32;
        if ((uint8_t)sub_144f8be40(v4, 1, 0) == 0) {
            v3 = v4;
        } else {
            v5 = (struct s_141b241e0_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v4) + 1640), 319);
            if (v5 == NULL) {
                v3 = v4;
            } else {
                if (*(float_u *)&g_149aa36d0 > v5->f0xd4_f32) {
                    return 0;
                }
                v3 = v4;
            }
        }
    }
    v6 = as_f32(a5);
    v7 = *(uint128_t *)a2;
    if (v6 != 0.0f) {
        sub_144e40a00(sub_144e63d10(v3), local_11a8);
        v8 = *(uint128_t *)((void *)a1 + 80);
        v9 = v_shuffle32x4(0, *(uint128_u *)local_11a8, 4, 5, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(rsqrtps(v16), v9), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), 0, 0, 1, 6, 3));
        v18 = (uint128_t)as_u32(v6 * 0.008726646f);
        v19 = (uint128_t)as_u32(v6 * 0.005555555f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
        v23 = v_sitof32x4(v22);
        v24 = v22 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_select32x4(v_eq32x4(v24, 0), v27, v28);
        v30 = v_select32x4(v_sub32x4(0, v24), v27, v28);
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), 0x3f800000))), v31, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v34 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v35 = v_fmuladd32x4(v34, 0x3f80000000000000, v_fmul32x4(v33, u128(0x8000000080000000, 0x80000000bf800000)));
        v36 = v_fadd32x4(v35, v35);
        v37 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x80000000bf800000, 0x8000000080000000)), v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v33)));
    } else {
        v37 = u128(0x80000000bf800000, 0x8000000080000000);
    }
    v38 = *(uint32_u *)&g_149aa36c8;
    local_12dc = 0;
    v39 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v7);
    local_12c8 = v39;
    if ((uint8_t)sub_14134a000(&local_12c8, &local_12dc, 6.0f, 0) != 0) {
        if (as_f32(local_12dc) >= as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2))) {
            return 0;
        }
    }
    *(uint32_u *)&local_11a8[1552] = 0;
    *(uint128_u *)&local_11a8[1560] = 0;
    *(ptr_u *)&local_11a8[1576] = local_b78;
    *(uint32_u *)&local_11a8[1568] = 6;
    *(uint64_u *)&local_b78[48] = 128;
    *(uint32_u *)&local_b78[568] = 0;
    sub_141cbd500(local_11a8);
    *(ptr_u *)local_1218 = local_11e8;
    *(uint128_u *)&local_1218[8] = 0;
    *(uint64_u *)&local_1218[24] = 0x1ffffffff;
    *(uint32_u *)&local_1218[32] = 0;
    *(uint8_t *)&local_1218[36] = 0;
    *(v256_u *)&local_11e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_11e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_11e8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_11e8[40] = 0xffff;
    sub_144f65410(local_11a8, local_1218);
    v40 = (void *)sub_144febb80(local_11a8);
    *(uint128_t *)local_938 = v7;
    *(uint128_t *)&local_938[16] = v39;
    *(uint64_u *)local_1288 = 0x3e8000003e800000;
    *(uint64_u *)&local_1288[8] = 0x3e8000003e800000;
    sub_1453159b0(v40, local_938, local_1288);
    *(uint64_u *)&local_11a8[1144] = 0x800000;
    *(uint64_u *)&local_11a8[1136] = 0xc112a84;
    sub_144f64030(local_11a8, a1, 0);
    if ((uint8_t)sub_1400d0610(local_11a8, 0) == 0) {
        if ((uint8_t)a3 == 0) {
            v41 = 0;
            v42 = (v41 & 0xffffffffffffff00) | 1;
        } else {
            if (a4 == 0) {
                local_12d8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_12d8, local_938);
                a4 = (uint64_t)local_938;
            }
            v43 = *(uint128_t *)a4;
            *(uint32_u *)&local_938[1552] = 0;
            *(uint128_u *)&local_938[1560] = 0;
            *(ptr_u *)&local_938[1576] = local_308;
            *(uint32_u *)&local_938[1568] = 6;
            *(uint64_u *)&local_308[48] = 128;
            *(uint32_u *)&local_308[568] = 0;
            sub_141cbd500(local_938);
            *(ptr_u *)local_1288 = local_1258;
            *(uint128_u *)&local_1288[8] = 0;
            *(uint64_u *)&local_1288[24] = 0x1ffffffff;
            *(uint32_u *)&local_1288[32] = 0;
            *(uint8_t *)&local_1288[36] = 0;
            *(v256_u *)&local_1258[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_1258 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1258[32] = 0xffffffff00000000;
            *(uint16_u *)&local_1258[40] = 0xffff;
            sub_144f65410(local_938, local_1288);
            v44 = (void *)sub_144febb80(local_938);
            *(uint128_t *)local_12a8 = v43;
            local_12b8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            *(uint128_t *)&local_12a8[16] = v7;
            sub_1453159b0(v44, local_12a8, &local_12b8);
            *(uint64_u *)&local_938[1144] = 0x800000;
            *(uint64_u *)&local_938[1136] = 0xc112a84;
            sub_144f64030(local_938, a1, 0);
            v45 = sub_1400d0610(local_938, 0);
            sub_144e510e0(local_1288);
            *(uint64_u *)&local_308[48] = 128;
            *(uint32_u *)&local_938[1572] = 0;
            v46 = *(uint64_u *)&local_938[1576];
            if ((uint64_t)local_308 != v46 && v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)&local_938[1568] = 6;
            *(uint64_u *)&local_938[1576] = 0;
            sub_144f67c80(local_938);
            if ((uint8_t)v45 == 0) {
                v47 = (uint64_t)local_308;
                v42 = (v47 & 0xffffffffffffff00) | 1;
            } else {
                v42 = 0;
            }
        }
    } else {
        v42 = 0;
    }
    sub_144e510e0(local_1218);
    *(uint64_u *)&local_b78[48] = 128;
    *(uint32_u *)&local_11a8[1572] = 0;
    v48 = *(uint64_u *)&local_11a8[1576];
    if ((uint64_t)local_b78 != v48 && v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_11a8[1568] = 6;
    *(uint64_u *)&local_11a8[1576] = 0;
    sub_144f67c80(local_11a8);
    return v42;
}

int32_t sub_141b248f0(uint32_t a1)
{
    uint64_t v1;
    struct s_141b248f0_34 *v2;

    if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1284) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3fa30(a1) != 0) {
        return 0;
    }
    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 96) & 0x40) != 0 || (*(uint8_t *)(v1 + 236) & 0x40) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v1 + 22) & 1) != 0 || (*(uint8_t *)(v1 + 162) & 1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141b248f0_34 *)sub_144eda820(a1);
    if (v2 == NULL || (v2->f0x10_8 & 8) == 0) {
        return sub_14147c7b0(a1);
    }
    return 0;
}
