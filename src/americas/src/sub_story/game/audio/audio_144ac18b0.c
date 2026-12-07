#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ac18b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15140.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"

void sub_144ac18b0(void *a1, struct s_144ac18b0_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v9, v11, v12, v13, v14, v15, v18, v22, v24, v27, v28, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_144e40a00_0 *v2;
    float v3, v16, v17, v19, v20, v21, v23, v25, v26, v29;
    uint32_t v4, v10;
    struct s_144ac18b0_32 *v5;
    void *v6, *v8;
    struct s_144ac18b0_33 *v7;
    uint8_t local_108[16];
    uint8_t local_f8[24];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, local_108);
    v1 = sub_140440d80(a2);
    v2 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = as_f32((uint32_t)v1);
    } else {
        sub_1406e5a30((void *)v2 + 1600, local_d8);
        if (*(float_u *)&local_d8[8] > -1000000.0f) {
            *(uint128_t *)local_108 = *(uint128_t *)local_d8;
        }
        v4 = a2->f0x9c_32;
        v5 = (struct s_144ac18b0_32 *)sub_144d9f7c0(v4);
        if (v5 == NULL) {
            v3 = as_f32((uint32_t)v1);
        } else {
            v6 = (void *)v5 + 8144;
            if ((uint8_t)sub_145126de0(v6) == 0) {
                if ((uint8_t)sub_141445f30(v6) != 0) {
                    v3 = as_f32((uint32_t)v1);
                } else {
                    sub_144e40a00(v2, local_f8);
                    *(uint64_u *)local_108 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_f8, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), (uint128_t)*(uint64_u *)local_108);
                    v3 = as_f32((uint32_t)v1);
                }
            } else {
                v7 = (struct s_144ac18b0_33 *)sub_1452503a0(v4);
                if (v7 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x3cb118)   != 0) {
                        if ((uint8_t)sub_140c15140(v7->f0x290_64, v7->f0x894_32, v5->f0x1d14_8) != 0) {
                            sub_140066dc0((void *)v7 + 2096);
                            v8 = (void *)v7 + 2144;
                            *(uint64_u *)local_108 = v7->f0x830_64;
                            sub_145127250(v8);
                            v9 = *(uint128_t *)v8;
                            *(uint64_u *)&local_f8[16] = 0x3f00000000000000;
                            local_98 = v9;
                            sub_145244870(local_f8, &local_98);
                            v10 = *(uint32_u *)&local_f8[16];
                            local_b8 = *(uint128_t *)local_f8;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v10, 1,   &v11);
                            v3 = as_f32((uint32_t)v11);
                            goto L_b12;
                        }
                    }
                }
                sub_1431fdc10(v6, local_f8);
                v12 = *(uint32_u *)local_f8;
                v13 = *(uint32_u *)&local_f8[4];
                v14 = *(uint32_u *)&local_f8[8];
                *(uint64_u *)local_108 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), (uint128_t)*(uint64_u *)local_108)));
                ((uint64_t (*)(FD_ANYARGS))sub_1431fdcc0)(v6,   &v15);
                v16 = as_f32((uint32_t)v15) + as_f32((uint32_t)v1);
                v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v18 = fmodf(v17 + v16, 6.2831855f);
                v19 = as_f32((uint32_t)v18) - v17;
                v3 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32)));
            }
        }
    }
L_b12:
    local_c8 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_c8, local_f8);
    v20 = as_f32((uint32_t)sub_145334cc0(*(uint32_u *)local_f8, *(uint32_u *)&local_f8[4], *(uint32_u *)local_108, *(uint32_u *)&local_108[4])) - v3;
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    v25 = f32_max_x86(as_f32((uint32_t)v24 ^ 0x80000000), as_f32((uint32_t)v24));
    if (((0.7853982f > v25) | a4) != 0) {
        v26 = as_f32((uint32_t)v24);
    } else {
        if (!(2.3561945f > v25)) {
            v27 = 0x40490fdb;
        } else {
            v27 = 0x3fc90fdb;
        }
        v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) - v25), 0, 32);
        v26 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)));
    }
    v29 = v26 + v3;
    v30 = (uint128_t)as_u32(v29 * 0.63661975f);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v33 & u128(0x100000001, 0x100000001);
    v39 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_select32x4(v_eq32x4(v38, 0), v37, v39);
    v41 = v_select32x4(v_sub32x4(0, v38), v37, v39);
    v42 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(0, v43, 4, 1, 2, 3), v42, 0, 4, 1, 5);
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_shuffle32x4(0, v42 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v43, 0, 4, 1, 5);
    *(uint64_u *)(a3 + 32) = 0;
    *(uint64_u *)(a3 + 40) = 0x3f8000003f800000;
    *(uint128_t *)(a3 + 48) = *(uint128_t *)local_108;
    return;
}
