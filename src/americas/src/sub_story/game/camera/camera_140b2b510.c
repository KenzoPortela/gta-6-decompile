#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_140d54f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141993490.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b2b510(struct s_140b2b510_0 *a1)
{
    float v1, v3, v15, v16, v32, v47, v68;
    void *v2, *v5;
    uint128_t v4, v6, v7, v8, v10, v11, v12, v13, v14, v17, v18, v19, v20, v22, v24, v25, v26, v28, v29,
        v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70,
        v71;
    uint8_t v9;
    uint64_t v21, v23, v72;
    bool v27;
    uint32_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];

    if (__builtin_expect(!!((uint8_t)sub_140313300(a1->f0x0_32) == 0), 0)) {
        if ((uint8_t)sub_140d54f30(a1->f0x0_32) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140b2bab0() == 0) {
        v1 = a1->f0x4_f32;
        if (!(0.0f >= v1)) {
            v2 = (void *)a1 + 32;
            v3 = v1 * *(float_u *)&g_14abbef4c;
            local_b8 = *(uint128_t *)v2;
            sub_140b2bc20(a1->f0x11_8, &local_f8, &local_b8);
            v4 = local_f8;
            v5 = (void *)a1 + 48;
            v6 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v5);
            v7 = v_fadd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000));
            v8 = v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3efae1483efae148, 0x3efae1483efae148));
            v9 = movemask64x2(v_shuffle32x4(v8, v8, 0, 0, 5, 5));
            if (__builtin_expect(!!((v9 & a1->f0x11_8 & ((v9 & 2) >> 1)) == 1), 0)) {
                v10 = v_fsub32x4(v7, v6);
                v11 = v_fmul32x4(v10, v10);
                v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = rsqrtps(v13);
                v15 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13));
                if (!(v3 > v15)) {
                    v16 = f32_min_x86(v3, v15);
                    if (!(v16 > 0.005f)) {
                        v17 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    } else {
                        v18 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
                        v19 = rcpps(v18);
                        v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    }
                    v4 = v_fadd32x4(v17, v6);
                }
                local_e8 = v4;
                sub_140b2bad0(a1, &local_f8, &local_e8);
                *(uint128_t *)v5 = local_f8;
                v20 = *(uint128_t *)v5;
                if (__builtin_expect(!!(!(v3 > v15)), 0)) {
                    v21 = v20;
                } else {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v20)) & 3) == 0) {
                        v22 = *(uint128_t *)v2;
                        v23 = (uint64_t)local_c8;
                        v24 = a1->f0x8_32;
                        goto L_b13;
                    }
                    v21 = v20;
                }
            } else {
                if (__builtin_expect(!!(a1->f0x10_8 != 1), 0)) {
                    v25 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v26 = v_fsub32x4(v7, v6);
                    v27 = as_f32((uint32_t)v25) > as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 7, 7));
                    if (__builtin_expect(!!(v27), 0)) {
                        v28 = v26;
                    } else {
                        v28 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
                    }
                    if (!(0.0f > as_f32((uint32_t)v28))) {
                        v29 = insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v3)), 0, 32);
                    } else {
                        v29 = insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), as_f32(as_u32(v3) ^ 0x80000000))), 0, 32);
                    }
                    if (v27) {
                        v30 = v_shuffle32x4(v26, v29, 4, 1, 2, 3);
                    } else {
                        v30 = v_shuffle32x4(v26, v29, 0, 4, 2, 3);
                    }
                    if (v27) {
                        v31 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
                    } else {
                        v31 = v30;
                    }
                    v32 = v3 - as_f32((uint32_t)v29 & 0x7fffffff);
                    if (!(0.0f > as_f32((uint32_t)v31))) {
                        v33 = insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), v32)), 0, 32);
                    } else {
                        v33 = insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), as_f32(as_u32(v32) ^ 0x80000000))), 0, 32);
                    }
                    if (v27) {
                        v34 = v_shuffle32x4(v30, v33, 0, 4, 2, 3);
                    } else {
                        v34 = v_shuffle32x4(v30, v33, 4, 1, 2, 3);
                    }
                    v35 = v_fadd32x4(v34, v6);
                } else {
                    v36 = v_fmul32x4(v7, v7);
                    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = rsqrtps(v38);
                    v40 = v_fmul32x4(v6, v6);
                    v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = rsqrtps(v42);
                    v44 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)as_u128(acosf(v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v45))), 0, 32)))))));
                    v47 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) < as_f32((uint32_t)v6) * as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))), 0, 32), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v48 = (uint128_t)as_u32(v47 * 0.63661975f);
                    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                    v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, v50));
                    v52 = v_sitof32x4(v51);
                    v53 = v51 & u128(0x100000001, 0x100000001);
                    v54 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0)));
                    v55 = v_fmul32x4(v54, v54);
                    v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v57 = v_fmuladd32x4(v_fmul32x4(v54, v55), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
                    v58 = v_select32x4(v_eq32x4(v53, 0), v57, v56);
                    v59 = v_select32x4(v_sub32x4(0, v53), v57, v56);
                    v60 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
                    v61 = v_fmul32x4(v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
                    v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
                    v63 = v_fsub32x4(v62, v61);
                    v64 = v_fadd32x4(v61, v62);
                    v65 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
                    v66 = v_shuffle32x4(v64, v63, 0, 5, 2, 3);
                    v67 = v_shuffle32x4(v66, v66, 1, 0, 6, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v68 = f32_max_x86(as_f32((uint32_t)v67), as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 7, 7)));
                    v69 = (uint128_t)as_u32(v68 + v68);
                    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                    v71 = rcpps(v70);
                    v35 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 0, 7, 7), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                local_e8 = v35;
                sub_140b2bad0(a1, &local_f8, &local_e8);
                *(uint128_t *)v5 = local_f8;
                v21 = *(uint128_t *)v5;
            }
            v24 = a1->f0x8_32;
            local_d8 = v21;
            v72 = a1->f0x0_32;
            local_100 = 0x1010101;
            v23 = (uint64_t)&local_d8;
            goto L_b8;
        }
    }
    sub_140b2c7d0(a1);
    v22 = *(uint128_t *)((void *)a1 + 32);
    v23 = (uint64_t)local_a8;
    v24 = a1->f0x8_32;
L_b13:
    *(uint128_t *)v23 = v22;
    v72 = a1->f0x0_32;
    local_100 = 0x1010100;
L_b8:
    sub_140b2bdb0(v72, v23, v24, 0, 0, local_100);
    return;
}

int8_t sub_140b2bab0(void)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)&g_147b942c8;
    if (__builtin_expect(!!(v1 == 0 || *(uint32_u *)&g_14abbef44 - v1 >= 3), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_140b2bad0(struct s_140b2bad0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17;
    float v2, v3, v11, v12;

    v1 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)a3);
    *(uint128_t *)a3 = v1;
    v2 = a1->f0xc_f32;
    v3 = 0.5f - v2;
    v4 = insert128(0x3f000000, as_u32(v3), 0, 32);
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1)) > v3), 0)) {
        v5 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        if (f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5)) > v3) {
            v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v7 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), v6, v4);
            v8 = v_shuffle32x4(v7, v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), v6, v4), 0, 4, 1, 5);
            v9 = v_fsub32x4(v1, v_shuffle32x4(v8, v7, 0, 1, 4, 4));
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v13 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) / v2);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = rcpps(v14);
            v16 = v_fmuladd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v_shuffle32x4(v8, v7, 0, 1, 4, 3));
            v17 = v_select32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v16, v1);
            v1 = v_shuffle32x4(v17, v17, 0, 1, 4, 4);
        }
    }
    *(uint128_t *)a3 = v_fadd32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}

void sub_140b2bc20(uint8_t a1, struct s_140b2c100_0 *a2, void *a3)
{
    uint128_t v1, v3, v6;
    float v2, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        local_48 = *(uint128_t *)a3;
        sub_1451fcc50(&local_78, &local_48);
        v1 = v_fadd32x4(local_78, u128(0x80000000, 0xbf000000bf000000));
        if (as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > 0.0f) {
            v2 = as_f32((uint32_t)v1 & 0x7fffffff);
            v3 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
            if (!(0.05f > as_f32(as_u32(v2 + -0.5f) & 0x7fffffff))) {
                v4 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            } else {
                v4 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (0.05f > as_f32(as_u32(v4 + -0.5f) & 0x7fffffff)) {
                    v5 = f32_max_x86(0.55f - v2, 0.55f - v4) * 10.0f;
                    local_58 = *(uint128_t *)a3;
                    sub_140b2c100(&local_78, &local_58);
                    v6 = (uint128_t)as_u32(1.0f - v5);
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_78, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v1, v1, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    return;
                }
            }
            if (0.5f > v2 && 0.5f > v4) {
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
                return;
            }
        }
    }
    local_68 = *(uint128_t *)a3;
    sub_140b2c100(a2, &local_68);
    return;
}

void sub_140b2bdb0(uint32_t a1, void *a2, float a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v11, v16;
    int64_t v2, v4, v6, v7, v8, v22, v23;
    bool v5, v9, v24;
    uint16_t v10;
    uint64_t v12, v14, v19, v20;
    void *v13, *v15, *v17, *v18, *v21;
    uint8_t local_88[32];
    uint128_t local_68;

    if ((uint8_t)sub_1428dfcd0(a1) == 0) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    v2 = *(uint64_u *)&g_14ab76158;
    v3 = v1;
    while (v3 != 0) {
        if (__builtin_expect(!!(v2 < 4294967296), 0)) {
            pause();
            v2 = *(uint64_u *)&g_14ab76158;
        } else {
            v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
            v5 = v2 == v4;
            v6 = v5 ? v2 : v4;
            if (v2 == v6) goto L_b12;
            v2 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_88 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_88 == (uint64_t)v7) break;
            *(uint64_u *)local_88 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_88) != 0) break;
            v7 = *(uint64_u *)local_88;
        }
    }
L_b12:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = a6;
    v12 = a5;
    v13 = *(ptr_u *)&g_14ab76148;
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v14 = v10;
        v15 = v13;
    } else {
        v16 = (uint64_t)v10 + 16;
        *(uint32_u *)&local_88[12] = v16;
        v15 = (void *)sub_144d9c140(16, (uint64_t)(v16 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v17 = v15;
            v18 = v13;
            v19 = (uint64_t)((uint32_t)v10 << 4) * 5;
            for (;;) {
                if (v17 != NULL) {
                    *(ptr_u *)&local_88[16] = v17;
                    *(ptr_u *)&local_88[24] = v18;
                    sub_141993490(*(uint64_u *)&local_88[16], *(uint64_u *)&local_88[24]);
                    v18 = *(ptr_u *)&local_88[24];
                    v17 = *(ptr_u *)&local_88[16];
                }
                v18 = v18 + 80;
                v17 = v17 + 80;
                v20 = v19 - 80;
                if (v19 == 80) break;
                v19 = v20;
            }
        }
        v21 = v15 + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v15 != NULL) {
            sub_1455216b0(v21);
        }
        sub_1455216b0(v21 + 80);
        sub_1455216b0(v21 + 160);
        sub_1455216b0(v21 + 240);
        sub_1455216b0(v21 + 320);
        sub_1455216b0(v21 + 400);
        sub_1455216b0(v21 + 480);
        sub_1455216b0(v21 + 560);
        sub_1455216b0(v21 + 640);
        sub_1455216b0(v21 + 720);
        sub_1455216b0(v21 + 800);
        sub_1455216b0(v21 + 880);
        sub_1455216b0(v21 + 960);
        sub_1455216b0(v21 + 1040);
        sub_1455216b0(v21 + 1120);
        sub_1455216b0(v21 + 1200);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_144d9c130(v13);
        }
        v12 = a5;
        v11 = a6;
        *(uint16_u *)&g_14ab76152 = *(uint32_u *)&local_88[12];
        *(ptr_u *)&g_14ab76148 = v15;
        v14 = *(uint16_u *)&g_14ab76150;
    }
    local_68 = *(uint128_t *)a2;
    *(uint16_u *)&g_14ab76150 = v14 + 1;
    sub_1428dfcf0(v15 + ((uint32_t)((uint64_t)(uint16_t)v14 * 5) << 4), v12, a1, &local_68, a3, a4, v11);
    v22 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_88 = v22;
    for (;;) {
        if (v22 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_88) != 0) break;
            v22 = *(uint64_u *)local_88;
        } else {
            v23 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v22, (uint64_t)(v22 + 4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
            if (*(uint64_u *)local_88 == (uint64_t)v22) break;
            *(uint64_u *)local_88 = v22;
        }
    }
    return;
}

void sub_140b2c100(struct s_140b2c100_0 *a1, struct s_140b2c100_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40;
    uint64_t v4, v6;
    int32_t v5;
    uint8_t v7;
    float v36;
    uint8_t local_8b8[16];
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint8_t local_818[64];
    uint8_t local_7d8[1814];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        v2 = insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = v_sitof32x4(v2);
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v5 = *(uint32_u *)v4;
        if (((uint8_t)v5 & 6) != 0) {
            v6 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v7 = *(uint32_u *)v4;
            } else {
                v7 = v5;
            }
            if ((v7 & 0x20) == 0) {
                v6 = 88;
            } else {
                v6 = 92;
            }
        }
        v8 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
        memcpy(local_7d8, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840, 1840);
        sub_144fa0510(local_7d8, 0.0, 0.0);
        if (__builtin_expect(!!(*(uint8_t *)&local_7d8[1813] == 0), 0)) {
            *(uint64_u *)local_818 = 0x3f800000;
            *(uint64_u *)&local_818[8] = 0;
            *(uint64_u *)&local_818[24] = 0;
            *(uint64_u *)&local_818[16] = 0x3f80000000000000;
            *(uint64_u *)&local_818[32] = 0;
            *(uint64_u *)&local_818[40] = 0x3f800000;
            *(uint128_t *)&local_818[48] = 0;
            sub_144e3d5c0(local_7d8, local_818, 0);
        }
        *(uint8_t *)&local_7d8[1813] = 1;
        sub_144fa78a0(local_7d8, local_818);
        v9 = a2->f0x4_32;
        v10 = a2->f0x0_32;
        v11 = a2->f0x8_32;
        v12 = *(uint128_t *)a2;
        v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_818[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_818, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)&local_818[16], *(uint128_u *)&local_818[48])));
        v14 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        v15 = (uint64_t)v13;
        v16 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = rcpps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_shuffle64x2(v15, v15, 0, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8);
        *(uint128_t *)local_8b8 = v18;
        local_848 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_848, &local_8a8);
        if (0.0f > as_f32((uint32_t)v14)) {
            v19 = v_fsub32x4(v12, local_8a8);
            v20 = v_shuffle32x4(v19, 0, 0, 1, 6, 3);
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v20, v19), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v28 = rsqrtps(v27);
            v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
            v32 = rsqrtps(v31);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v34 = v_fmul32x4(v29, v29);
            v35 = v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if (!(as_f32((uint32_t)v_select32x4(v29, v_fmuladd32x4(v_fneg32x4(v35), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v35, v33))) * 57.295776f > 25.0f) && !(as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)) > 25.0f)) {
                v36 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                if (v36 > 0.0f) {
                    *(uint32_u *)&local_8b8[4] = as_u32(v36) ^ 0x80000000;
                }
            }
        }
        v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v8);
        local_828 = *(uint128_t *)local_8b8;
        local_868 = v8;
        local_858 = v37;
        sub_140b2c5d0(&local_828, &local_858, &local_868, local_8b8);
        v38 = *(uint128_t *)local_8b8;
        local_888 = v37;
        local_878 = v38;
        local_898 = v8;
        sub_140b2c6b0(&local_838, &local_878, &local_888, &local_898);
        v39 = rcpps(v8);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), local_838);
        *(uint128_t *)a1 = v40;
        a1->f0x4_f32 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
    }
    return;
}

void sub_140b2c5d0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a3;
    v2 = rcpps(v1);
    v3 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2);
    v4 = v_fmul32x4(v3, *(uint128_u *)a2);
    v5 = v_fmuladd32x4(v3, *(uint128_u *)a1, v_fneg32x4(v4));
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f) {
        if (!(as_f32((uint32_t)v5) > 0.0f)) {
            if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v5))), 0)) {
                v7 = 1.1754944e-38f;
            } else {
                v8 = as_f32((uint32_t)v4 ^ 0x80000000);
                v7 = v8 / as_f32((uint32_t)v5);
            }
        } else {
            v9 = 1.0f - as_f32((uint32_t)v4);
            v7 = v9 / as_f32((uint32_t)v5);
        }
        v10 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        if (__builtin_expect(!!(v10 > 0.0f), 0)) {
            v11 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        } else {
            if (!(0.0f > v10)) {
                *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v5, v4), v1);
                return;
            }
            v11 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3) ^ 0x80000000);
        }
        v7 = f32_max_x86(v7, v11 / v10);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v5, v4), v1);
        return;
    }
    *(uint128_t *)a4 = *(uint128_t *)a1;
    return;
}

void sub_140b2c6b0(void *a1, void *a2, struct s_140b2c6b0_2 *a3, struct s_140b2c6b0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (uint32_t)v4;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = a4->f0x0_32;
    v9 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v4);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fcmp_ole32x4(v10, 0);
    v12 = v_select32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
    v13 = rcpps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_select32x4(v11, u128(0x3f8000003f800000, 0x3f800000), v2));
    v15 = (uint32_t)v14;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v18 = a3->f0x0_32;
    v19 = rcpps(v16);
    v20 = a4->f0x4_32;
    v21 = a3->f0x4_32;
    v22 = rcpps(v17);
    *(uint128_t *)a1 = v_fmuladd32x4(v14, v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fcmp_uge32x4(v16, 0) & v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v19, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19))), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fcmp_uge32x4(v17, 0) & v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v22, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)))), v1);
    return;
}

void sub_140b2c7d0(struct s_140b2c7d0_0 *a1)
{
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    local_48 = *(uint128_t *)((void *)a1 + 32);
    sub_140b2bc20(a1->f0x11_8, local_38, &local_48);
    sub_140b2bad0(a1, &local_28, local_38);
    *(uint128_t *)((void *)a1 + 48) = local_28;
    return;
}
