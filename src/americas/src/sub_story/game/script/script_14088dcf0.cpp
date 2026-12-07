#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/script/script_14088f6a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/peds/peds_14320a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14320a1d0.h"
#include "americas/src/sub_story/game/camera/camera_14320aa10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_145404550.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_1454045f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"

struct s_1400044d0_16 *class_1463c2af0::vf136(struct s_1400044d0_16 *a2, void *a3, uint128_t a4)
{
    struct s_14088dcf0_32 *v1;
    struct s_14088dcf0_33 *v2;
    uint32_t v3, v34;
    struct s_14088dcf0_34 *v4;
    uint64_t v5, v8, v9, v10, v13, v32, v36;
    struct s_14088dcf0_35 *v6;
    struct s_14088dcf0_36 *v7;
    struct s_14088dcf0_37 *v11;
    void *v12;
    uint128_t v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v33, v35, v37, v38, v39,
        v43, v47, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v70, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;
    uint8_t v15, v17, v41, v44;
    struct s_14088dcf0_38 *v16;
    struct s_14088dcf0_40 *v29;
    struct s_14088dcf0_41 *v31;
    float v40, v45, v46, v48, v50, v68, v69, v71, v73;
    struct s_14088dcf0_39 *v42;
    uint32_t local_150;
    uint8_t local_149;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = (struct s_14088dcf0_32 *)this->f0x10_64;
    v2 = (struct s_14088dcf0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_144ead890(v1) != 0), 0)) {
        sub_144e40a00(v2, a2);
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_14088dcf0_34 *)sub_144d9f7c0(v3);
        v5 = ((uint64_t)(sub_144e6e9f0(((void *)(sub_144e6ea40(v3))))));
        local_148 = (uint64_t)v4;
        v6 = (struct s_14088dcf0_35 *)v4->f0x28d8_64;
        local_140 = v5;
        v7 = (struct s_14088dcf0_36 *)sub_14522c450(v3);
        *(ptr_u *)&local_138[24] = this;
        if (v7 != NULL) {
            local_150 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7->f0x10_64 != 0);
        } else {
            local_150 = 0;
        }
        v8 = sub_144eada10(v1);
        v9 = sub_144f874e0(v3);
        v10 = sub_144ead8e0(v1, 0);
        v11 = (struct s_14088dcf0_37 *)local_148;
        local_149 = v10;
        v12 = (void *)v11->f0x1640_64;
        if (v12 == NULL || (*(uint8_t *)(((char *)(v12)) + 82) == 0 && *(uint8_t *)(((char *)(v12)) + 86) != 1)) {
            v13 = 0xc822bf3b;
        } else {
            v13 = 0x5b758db0;
        }
        v14 = sub_1401ff510(((struct s_14004d4a0_0 *)(local_140)), v13);
        if (__builtin_expect(!!((((uint8_t)v9 ^ 1) | (uint8_t)v8) == 1), 0)) {
            if (v6 != NULL) {
                if (v6->f0xb38_f32 >= as_f32((uint32_t)v14)) goto L_b9;
            }
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(local_140)), 0x7d80d01c) == 0) {
                v15 = local_150;
                *(uint128_t *)a2 = 0;
                goto L_b16;
            }
        }
    L_b9:
        sub_145404590(v1->f0x9c_32, local_118);
        v16 = (struct s_14088dcf0_38 *)v2->f0x928_64;
        if (v16 == NULL || v16->f0xc_8 != 4) {
            v17 = 0;
        } else {
            if (f32_lessgreater(as_f32((uint32_t)v14), 0.0f)) goto L_14088e3c9;
            v17 = 0.5235988f > as_f32(v2->f0x668_32 & 0x7fffffff);
        }
        if (__builtin_expect(!!((v17 | (uint8_t)v9) != 1), 1)) {
            v18 = *(uint32_u *)local_118;
            v19 = *(uint128_t *)local_118;
            v20 = *(uint32_u *)&local_118[4];
            v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)a3));
            *(uint128_t *)a2 = v21;
            if (((v2->f0x220_32 & 0x1000) | (v2->f0x234_32 & 0x10000000)) == 0) goto L_b14;
            v22 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)(((char *)(a3)) + 32), v21);
            goto L_b26;
        }
    L_14088e3c9:
        v19 = *(uint128_t *)local_118;
        sub_144fb8210(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(local_148))))), local_b8, 1);
        v23 = *(uint128_t *)local_b8;
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v25 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
        v26 = v_fmuladd32x4(v25, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v24, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v27 = v_fadd32x4(v26, v26);
        v28 = *(uint32_u *)&local_b8[12];
        v22 = v_fadd32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v19), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
    L_b26:
        *(uint128_t *)a2 = v22;
    L_b14:
        v15 = local_150;
        if (__builtin_expect(!!((uint8_t)sub_144eada10(v1) != 0), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
                v29 = (struct s_14088dcf0_40 *)sub_144e63d10(v1->f0x9c_32);
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    v31 = (struct s_14088dcf0_41 *)v29->f0x860_64;
                    if (v31 != NULL && (v31->f0x1d_8 & 2) != 0) {
                        v32 = v29->f0x688_64;
                        local_100 = 0xffffffff00000000;
                        *(uint64_u *)local_138 = v32;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v33);
                        v34 = (uint32_t)(uint16_t)v33 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v29))->vf47(local_138, &local_100, v34) != 0) {
                            v35 = *(uint128_t *)(((char *)((void *)v29)) + 1568);
                            local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_e8, &local_a8);
                            v36 = local_100;
                            local_f8 = local_a8;
                            sub_14551dd20(v36, local_138, &local_f8, v34);
                            v30 = v_fsub32x4(v35, *(uint128_u *)local_138);
                            v15 = local_150;
                            goto L_b33;
                        }
                        v15 = local_150;
                    }
                    v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v29)) + 1568), *(uint128_u *)(((char *)((void *)v29)) + 2096));
                }
            L_b33:
                *(uint128_t *)a2 = v30;
            }
        }
        sub_145404550(a2, v15);
    L_b16:
        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(local_140)), 0xcafa0532) != 0), 0)) {
            sub_145404590(v1->f0x9c_32, local_138);
            v37 = *(uint128_t *)local_138;
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(local_148))))), v1, local_138, 2, 0));
            if (v40 * v40 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
                *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0), *(uint128_u *)(local_148 + 0x2910));
                sub_145404550(a2, v15);
            }
        }
        v41 = local_149;
        if (((uint8_t)v8 | (((uint8_t)v9 | v41) ^ 1)) == 0) {
            v2->f0x221_8 = v2->f0x221_8 | 1;
            v42 = ((struct s_140096f50_135 *)(*(ptr_u *)&local_138[24]));
            if (__builtin_expect(!!(v41 != 0), 0)) {
                sub_14320a1d0(((struct s_1400044d0_16 *)(local_138)), v1, a4);
                v43 = *(uint128_t *)local_138;
                sub_14320ac80(v1, a4);
                if (a2->f0x8_f32 > 0.0f) {
                    if ((uint8_t)sub_1417137f0(v1->f0x9c_32) != 0) {
                        a2->f0x8_32 = 0;
                    }
                }
                v15 = local_150;
            } else {
                v2->f0x226_8 = v2->f0x226_8 | 1;
                local_c8 = *(uint128_t *)a2;
                sub_14088e740(local_138, v1, &local_c8, a4);
                v43 = *(uint128_t *)local_138;
            }
            *(uint128_t *)(((char *)((void *)v42)) + 1808) = v43;
            *(uint128_t *)a2 = v_fadd32x4(v43, *(uint128_u *)a2);
            v44 = (uint8_t)sub_144ead940(v1->f0x9c_32);
            sub_145404550(a2, v15);
        } else {
            v42 = ((struct s_140096f50_135 *)(*(ptr_u *)&local_138[24]));
            *(uint128_t *)(((char *)((void *)v42)) + 1808) = 0;
            v44 = 0;
        }
        if (__builtin_expect(!!(((v2->f0x220_32 & 0x1000) | (v2->f0x234_32 & 0x10000000)) != 0), 0)) {
            v45 = as_f32((uint32_t)a4) * v2->f0x848_f32;
            v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v47 = fmodf(v46 + v45, 6.2831855f);
            v48 = as_f32((uint32_t)v47) - v46;
            v49 = *(uint128_t *)a2;
            v50 = as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32)));
            v51 = (uint128_t)as_u32(v50 * 0.63661975f);
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v54 = v_ftosi_rtz32x4(v_fadd32x4(v52, v53));
            v55 = v_sitof32x4(v54);
            v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0)));
            v57 = v_fmul32x4(v56, v56);
            v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
            v59 = v54 & u128(0x100000001, 0x100000001);
            v60 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v_select32x4(v_eq32x4(v59, 0), v58, v60);
            v62 = v_select32x4(v_sub32x4(0, v59), v58, v60);
            v63 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v49);
            v64 = v_fmul32x4(v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), v49);
            v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
            v66 = v_fadd32x4(v64, v65);
            v67 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v65, v64), v66, 0, 4, 1, 5), v_shuffle32x4(v49, v66, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&v2->f0x830_64);
        } else {
            local_d8 = *(uint128_t *)a2;
            sub_14088e6a0(a2, v14, ((struct s_14001b8c0_0 *)(&local_d8)));
            sub_144e40a00(v2, local_138);
            *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)local_138, 0, 1, 6, 3);
            sub_145404550(a2, v15);
            v68 = as_f32((uint32_t)a4) * v2->f0x848_f32;
            v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v70 = fmodf(v69 + v68, 6.2831855f);
            v71 = as_f32((uint32_t)v70) - v69;
            v72 = *(uint128_t *)a2;
            v73 = as_f32((uint32_t)v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32)));
            v74 = (uint128_t)as_u32(v73 * 0.63661975f);
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = (v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v77 = v_ftosi_rtz32x4(v_fadd32x4(v75, v76));
            v78 = v_sitof32x4(v77);
            v79 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0)));
            v80 = v_fmul32x4(v79, v79);
            v81 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
            v82 = v77 & u128(0x100000001, 0x100000001);
            v83 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = v_select32x4(v_eq32x4(v82, 0), v81, v83);
            v85 = v_select32x4(v_sub32x4(0, v82), v81, v83);
            v86 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v76, v76)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), v72);
            v87 = v_fmul32x4(v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), v72);
            v88 = v_shuffle32x4(v86, v86, 1, 0, 7, 7);
            v89 = v_fadd32x4(v87, v88);
            v67 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v88, v87), v89, 0, 4, 1, 5), v_shuffle32x4(v72, v89, 2, 1, 5, 7), 2, 1, 4, 6), (uint128_t)v2->f0x830_64);
        }
        *(uint128_t *)a2 = v67;
        if (v44 != 0) {
            a2->f0x8_32 = v42->f0x718_32;
        }
        sub_145404550(a2, v15);
        sub_1454045f0(v1, ((struct s_14004d4a0_0 *)(local_140)), a2);
        sub_145404550(a2, v15);
    }
    return a2;
}

void sub_14088e6a0(void *a1, uint128_t a2, struct s_14088e6a0_2 *a3)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = a3->f0x8_f32;
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) || 1e-6f > f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)) || ((v2 = a3->f0x0_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) && (v3 = a3->f0x4_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)))), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    } else {
        v4 = (uint32_t)as_u128(cosf(a2));
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a3);
    }
    return;
}

void *sub_14088e730(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 16);
    return a2;
}

void sub_14088e740(void *a1, struct s_14088e740_1 *a2, void *a3, uint128_t a4)
{
    uint32_t v1, v17, v53;
    struct s_14088e740_32 *v2;
    uint64_t v3, v21, v27, v52, v54, v57;
    struct s_14088e740_33 *v4;
    struct s_14088e740_34 *v5;
    struct s_14004d4a0_0 *v6;
    float v7, v8, v10, v11, v12, v18, v19, v25, v31, v33, v35, v39, v42, v43, v45, v46, v47, v49, v50,
        v64;
    struct s_14088e740_35 *v9;
    bool v13, v14, v23, v44;
    uint128_t v15, v16, v20, v24, v28, v30, v34, v37, v38, v40, v48, v51, v59, v60, v61, v62, v63;
    int8_t v22, v26, v29, v36, v41, v58;
    struct s_14088f6a0_0 *v32;
    struct s_14088e740_36 *v55;
    struct s_14088e740_38 *v56;
    void *v65;
    uint8_t local_1b8[16];
    uint8_t local_18a[10];
    uint32_t local_17c;
    uint8_t local_178[40];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[24];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(ptr_u *)&local_178[32] = a1;
    *(uint128_t *)local_148 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_14088e740_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    v4 = (struct s_14088e740_33 *)sub_144e63d10(v1);
    v5 = (struct s_14088e740_34 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 == NULL || v4 == NULL || v5 == NULL), 0)) {
        *(uint128_t *)*(uint64_u *)&local_178[32] = 0;
    } else {
        *(uint64_u *)&local_178[24] = v3;
        v6 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
        *(ptr_u *)&local_18a[2] = v4;
        v4->f0x221_8 = v4->f0x221_8 | 4;
        *(uint128_t *)local_118 = *(uint128_t *)a3;
        sub_1404b8f60(v6, 0x57953d18, local_118);
        local_12c = 0;
        sub_14027f120(v6, 0x71afb2e5, &local_12c);
        local_130 = 0;
        sub_14027f120(v6, 0xcc0d2fed, &local_130);
        v7 = as_f32(local_130);
        v8 = as_f32(local_12c);
        if (__builtin_expect(!!(!(v7 > 0.0f) || !(v8 > 1.0f)), 1)) {
            v9 = ((struct class_14653e240 *)(*(ptr_u *)&local_18a[2]));
            v10 = v7;
        } else {
            v9 = ((struct class_14653e240 *)(*(ptr_u *)&local_18a[2]));
            v11 = v9->f0x5a8_f32;
            if (!(as_f32((uint32_t)sub_140f0b590(a2, 0, 0)) > v11)) {
                v10 = v7;
            } else {
                v10 = 0.0f;
            }
        }
        sub_140b74120(local_128, a2, ((struct s_14002fc40_0 *)(v2)));
        v12 = v5->f0x18_f32;
        v13 = (int32_t)(as_u32(v12) & 0x7fffffff) > 2139095039;
        v14 = (!(v12 > -100000000.0f) | (v5->f0x14_32 == 0)) != 0;
        if (v14) {
            v15 = 0;
        } else {
            v15 = (uint128_t)as_u32(v12);
        }
        local_17c = v15;
        if (v14 || v13) {
            sub_145362750(local_178);
            local_d8 = *(uint128_t *)local_128;
            *(uint128_u *)local_1b8 = 0;
            if ((uint32_t)sub_144f413e0(&local_d8, &local_17c, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_1b8, *(uint64_u *)&local_1b8[8], 1, ((uint64_t)(local_178)), 0) == 0) {
                v16 = 0;
                *(uint128_t *)*(uint64_u *)&local_178[32] = v16;
                return;
            }
            v15 = local_17c;
        }
        if (__builtin_expect(!!((int32_t)((uint32_t)v15 & 0x7fffffff) > 2139095039), 1)) {
            v16 = 0;
            *(uint128_t *)*(uint64_u *)&local_178[32] = v16;
            return;
        }
        v17 = v9->f0x220_32;
        if (__builtin_expect(!!((v2->f0x1709_8 & 2) == 0), 0)) {
            *(uint64_u *)&local_148[16] = 0xcc0d2fed;
            v9->f0x220_32 = v17 | 0x1000;
            v18 = *(float_u *)&local_128[8];
            v19 = as_f32((uint32_t)v15) - v18;
            v20 = insert128(v15, as_u32(v19), 0, 32);
            v21 = sub_144ead940(a2->f0x9c_32);
            v22 = (uint8_t)sub_140066b50(v6, 0x16b5102bc);
            *(uint8_t *)&local_18a[1] = v22;
            v23 = (uint8_t)v21 != 0;
            if (__builtin_expect(!!(v23), 0)) {
                v24 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                v25 = f32_max_x86(as_f32((uint32_t)v24), v19);
                v26 = !(0.01f > f32_max_x86(as_f32((uint32_t)(insert128(v24, as_u32(v25), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v25)) | v22;
            } else {
                v26 = 0;
            }
            v27 = sub_140b766d0(a2->f0x9c_32);
            local_14c = 0;
            local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_108, local_178);
            ((uint128_t (*)(FD_ANYARGS))sub_14088f420)(v20, a4, v9, v18, *(uint32_u *)&local_178[8], v26, (uint8_t)v27, v6, &local_14c,   &v28);
            if (__builtin_expect(!!(v26 != 0), 1)) {
                v29 = 1;
                v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                v31 = f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v28));
                if (!(0.001f > f32_max_x86(as_f32((uint32_t)(insert128(v30, as_u32(v31), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v31))) {
                    v9 = ((struct class_14653e240 *)(*(ptr_u *)&local_18a[2]));
                    v32 = ((struct s_14088f6a0_0 *)(*(ptr_u *)&local_178[24]));
                    goto L_b17;
                }
                v33 = as_f32(local_14c);
                v32 = ((struct s_14088f6a0_0 *)(*(ptr_u *)&local_178[24]));
                v9 = ((struct class_14653e240 *)(*(ptr_u *)&local_18a[2]));
                v34 = (uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000);
                v35 = f32_max_x86(as_f32((uint32_t)v34), v33);
                v36 = *(uint8_t *)&local_18a[1] | !(0.001f > f32_max_x86(as_f32((uint32_t)(insert128(v34, as_u32(v35), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v35));
                *(uint8_t *)&local_18a[1] = v36;
                if (v36 != 0) goto L_b17;
            } else {
                v32 = ((struct s_14088f6a0_0 *)(*(ptr_u *)&local_178[24]));
                if (!v23) {
                    v29 = 0;
                    goto L_b17;
                }
            }
            sub_1402191e0(v6, 0x115894f9);
            sub_1402191e0(v6, 0x5b754813);
            sub_140c5aec0(v32, 0xc414b1d5, 1, 300);
            v29 = 0;
        L_b17:
            v37 = insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)a4))), 0, 32);
            v38 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.033333335f), 0, 32);
            sub_144e40a00(v9, local_178);
            v39 = *(float_u *)&local_178[8];
            *(uint8_t *)local_18a = 0;
            sub_14004d4a0(v6, 0x38c9c302, local_18a);
            if (__builtin_expect(!!(v39 > -0.01f && *(uint8_t *)local_18a == 1), 0)) {
                *(uint8_t *)local_18a = 0;
                sub_1402191e0(v6, 0x38c9c302);
                sub_1400b25e0(v6, 0xdfc59680);
                sub_1400b25e0(v6, 0x15d676d);
            }
            v40 = v_select32x4(v38, u128(0x3d0888893d088889, 0x3d0888893d088889), v37);
            if (__builtin_expect(!!(v19 > 1.5f), 0)) {
                if ((uint8_t)sub_140d67640(a2) == 0) {
                    sub_1456f2ab0(a2, 1);
                }
            }
            v41 = *(uint8_t *)local_18a;
            if (__builtin_expect(!!(v41 == 1), 0)) {
                *(uint32_u *)local_178 = 0;
                sub_14027f120(v6, 0xdfc59680, local_178);
                local_150 = 0;
                sub_14027f120(v6, 0x15d676d, &local_150);
                v42 = *(float_u *)&local_118[8];
                v43 = as_f32(local_150);
                if (0.0f > v42) {
                    v44 = f32_unordered(v43, 0.0f);
                    if (!f32_lessgreater(v43, 0.0f) && !v44) {
                        v45 = *(float_u *)local_178;
                        v46 = f32_min_x86(1.0f, v45);
                        if (!(f32_max_x86(0.0f, v46) > 0.0f)) {
                            v28 = (uint128_t)as_u32(v42);
                        } else {
                            v47 = 1.0f / f32_fma(v46 * v46, 0.5f, v46 + 1.0f);
                            v48 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v47)), 0, 32);
                            v28 = insert128(v48, as_u32(as_f32((uint32_t)v48) * v42), 0, 32);
                        }
                        if (!(0.01f > f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)))) {
                            v49 = 0.0f;
                            goto L_b71;
                        }
                        v28 = 0;
                        v49 = 0.0f;
                        goto L_b71;
                    }
                }
                if (!(0.35f > f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) {
                    v45 = *(float_u *)local_178;
                    v49 = f32_max_x86(0.25f, 1.0f - v43);
                } else {
                    v43 = v43 + as_f32((uint32_t)v40);
                    local_150 = as_u32(v43);
                    sub_14017c310(v6, 0x15d676d, &local_150, 0x8000);
                    v45 = *(float_u *)local_178;
                    v49 = f32_max_x86(0.25f, 1.0f - v43);
                }
            L_b71:
                *(float_u *)local_178 = as_f32((uint32_t)v40) + v45;
                sub_14017c310(v6, 0xdfc59680, local_178, 0x8000);
                if (v43 >= 1.0f) {
                    sub_1402191e0(v6, 0x38c9c302);
                    sub_1400b25e0(v6, 0xdfc59680);
                    sub_1400b25e0(v6, 0x15d676d);
                }
                v9 = ((struct class_14653e240 *)(*(ptr_u *)&local_18a[2]));
                v32 = ((struct s_14088f6a0_0 *)(*(ptr_u *)&local_178[24]));
            } else {
                v49 = -1.0f;
            }
            if (v29 != 0) {
                v50 = as_f32((uint32_t)v28);
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_14088f1c0)(a2, __noarg, __noarg, __noarg, v10, v41, v49,   &v51);
                v50 = as_f32((uint32_t)v51);
            }
            v52 = *(uint64_u *)&local_148[16];
            *(float_u *)local_178 = v10 + as_f32((uint32_t)v40);
            sub_14017c310(v6, v52, local_178, 0x8000);
            *(float_u *)local_178 = v8 + as_f32((uint32_t)v40);
            sub_14017c310(v6, 0x71afb2e5, local_178, 0x8000);
            v9->f0x22b_8 = v9->f0x22b_8 | 2;
            *(float_u *)&local_148[8] = v50;
            v53 = a2->f0x9c_32;
            v54 = sub_144dd1230(v53);
            if (v54 != 0) {
                v55 = (struct s_14088e740_36 *)sub_144e23bb0(v53);
                if (v55 == NULL || (v55->f0x10_8 & 3) == 0) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                        v56 = (struct s_14088e740_38 *)sub_144fa1860(v53);
                        if (v56 == NULL || (v56->f0xe59_8 & 0x40) == 0) {
                            v57 = sub_144ef6280(v53);
                            if (v57 != 0) {
                                if (__builtin_expect(!!((*(uint8_t *)(v57 + 154) & 1) != 0), 0)) {
                                    v58 = 1;
                                } else {
                                    v58 = *(uint8_t *)(v57 + 294) & 1;
                                }
                            } else {
                                v58 = 0;
                            }
                            v59 = *(uint128_t *)(v54 + 80);
                            v60 = *(uint128_t *)(v54 + 176);
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v61 = 0;
                            } else {
                                if (v58 != 0) {
                                    v61 = 0;
                                } else {
                                    v61 = v_select32x4(v_fcmp_olt32x4(v59, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmin_x86_32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v59));
                                    *(uint64_u *)local_148 = v61;
                                }
                                v62 = v_shuffle32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v20, 4, 1, 2, 3);
                                v63 = v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v62, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v64 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
                                if ((v29 & (!f32_lessgreater(as_f32((uint32_t)v63), v64) & !f32_unordered(as_f32((uint32_t)v63), v64))) == 1) {
                                    *(float_u *)&local_148[8] = v50 + as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2));
                                }
                            }
                            if (__builtin_expect(!!((v58 | ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)) == 0), 0)) {
                                *(uint64_u *)local_148 = v_fadd32x4(v61, v60);
                            }
                        }
                    }
                }
            }
            local_e8 = u128(0x4316000043160000, 0x4316000043160000);
            *(uint128_t *)local_178 = 0;
            sub_14088f170(local_148, ((struct s_140005a50_0 *)(local_178)), ((struct s_140005a50_0 *)(&local_e8)));
            local_f8 = *(uint128_t *)local_148;
            sub_14088f6a0(v32, 0x57953d18, &local_f8, 333);
            if (__builtin_expect(!!((uint8_t)sub_140066b50(v6, 0x129404cad) != 0), 0)) {
                *(uint8_t *)local_178 = 1;
                sub_140264ac0(v6, 0x29404cad, local_178, 2);
            }
            v16 = *(uint128_t *)local_148;
            *(uint128_t *)*(uint64_u *)&local_178[32] = v16;
            return;
        }
        v9->f0x220_32 = v17 & 0xffffefff;
        v65 = *(ptr_u *)&local_178[32];
        *(uint128_t *)v65 = 0;
    }
    return;
}

void sub_14088f170(void *a1, struct s_14088f170_1 *a2, struct s_14088f170_2 *a3)
{
    sub_140907360(a1, a2->f0x0_32, a3->f0x0_32);
    sub_140907360(((char *)(a1)) + 4, a2->f0x4_32, a3->f0x4_32);
    sub_140907360(((char *)(a1)) + 8, a2->f0x8_32, a3->f0x8_32); return;
}

__regs_t sub_14088f1c0(struct s_14088f1c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t xmm3;
    uint128_t xmm2;
    uint128_t xmm1;
    float v1, v5, v7, v10, v11, v15;
    uint8_t v2;
    struct s_14088f2f0_0 *v3;
    uint64_t v4, v9;
    uint128_t v6, v8, v12, v13, v14;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = as_f32(a7);
    v2 = a6;
    v3 = (struct s_14088f2f0_0 *)sub_144d9f7c0(a1->f0x9c_32);
    v4 = sub_14088f330(a1);
    if (!(v1 > -1.0f)) {
        v5 = as_f32(a5);
        if ((uint8_t)v4 == 0) {
            ((void (*)(FD_ANYARGS))sub_14320a100)(v3,   &v6);
            v7 = as_f32((uint32_t)v6);
        } else {
            ((void (*)(FD_ANYARGS))sub_14088f380)(v3,   &v8);
            v7 = as_f32((uint32_t)v8);
        }
        v1 = f32_max_x86(f32_fma(v5, -0.25f, v7), 0.0f);
    }
    ((void (*)(FD_ANYARGS))sub_14088f2f0)(v3, &local_6c, &local_70,   &v9);
    v10 = as_f32(local_6c);
    v11 = as_f32(local_70);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v12 = (uint128_t)as_u32(v11 * 0.5f);
        v13 = (uint128_t)as_u32(v10 * 3.0f);
    } else {
        v12 = (uint128_t)as_u32(v11);
        v13 = (uint128_t)as_u32(v10);
    }
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)xmm1) / v1)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = f32_fma(as_f32((uint32_t)xmm3) - as_f32((uint32_t)xmm2), as_f32((uint32_t)v14), as_f32((uint32_t)xmm2));
    return __regs(  v9,   v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 < as_f32((uint32_t)v13)), 0, 32), v13, insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v15)), 0, 32)));
}

void sub_14088f2f0(struct s_14088f2f0_0 *a1, void *a2, void *a3)
{
    struct s_14088f2f0_32 *v1;
    struct s_14088f2f0_33 *v2;

    *(uint32_u *)a2 = 0xc0a00000;
    *(uint32_u *)a3 = 0x40000000;
    if (a1 != NULL) {
        v1 = (struct s_14088f2f0_32 *)a1->f0xed0_64;
        if (v1 != NULL) {
            v2 = (struct s_14088f2f0_33 *)v1->f0x50_64;
            if (v2 != NULL) {
                *(uint32_u *)a2 = v2->f0x18_32;
                *(uint32_u *)a3 = v2->f0x1c_32;
            }
        }
    }
    return;
}

int8_t sub_14088f330(struct s_14088f330_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_144f874e0(a1->f0x9c_32) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140de03c0(a1);
        v3 = sub_1405288e0(((struct class_1462e6510 *)(a1)));
        v1 = as_f32((uint32_t)v3) * 1.5f > as_f32((uint32_t)v2);
    }
    return v1;
}

void sub_14088f380(struct s_14088f380_0 *a1)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;
    uint32_t local_c;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v1)));
        local_c = 0;
        if ((uint8_t)sub_14027f120(v2, 0x1f2809fb8, &local_c) != 0) {
            return;
        }
    }
    sub_14088f3f0(((struct s_14088f3f0_0 *)(a1))); return;
}

void sub_14088f3f0(struct s_14088f3f0_0 *a1)
{
    struct s_14088f3f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14088f3f0_32 *)a1->f0xed0_64;
    }
    return;
}

uint128_t sub_14088f420(uint128_t a1, float a2, struct s_144e40a00_0 *a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    void *v1;
    int8_t v2, v3;
    float v4, v6, v7, v9, v10, v12, v15, v16, v18;
    struct s_14017c310_0 *v5;
    bool v8, v11;
    uint128_t v13, v14, v17, v19;
    uint32_t local_9c;
    uint8_t local_98[12];

    v1 = (void *)a9;
    v2 = as_f32((uint32_t)a1) > 0.0f;
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a1), 0.0f) || f32_unordered(as_f32((uint32_t)a1), 0.0f)), 0)) {
        if (__builtin_expect(!!(a6 != 0), 0)) {
            v3 = a7;
            if ((v2 | v3) != 0) {
                v4 = as_f32(a5);
                v5 = (struct s_14017c310_0 *)a8;
                sub_144e40a00(a3, local_98);
                v7 = a4 - v4;
                v6 = *(float_u *)&local_98[8];
                *(float_u *)local_98 = v7;
                v8 = v1 == NULL;
                if (!v8) {
                    *(float_u *)v1 = v6;
                }
                if (v5 == NULL) {
                    v9 = 0.0f;
                } else {
                    if (!(a2 > 0.0f)) {
                        v9 = 0.0f;
                    } else {
                        local_9c = 0x7f7fffff;
                        if ((uint8_t)sub_14027f120(v5, 0x560573f1, &local_9c) == 0) {
                            v9 = 0.0f;
                        } else {
                            v9 = (v7 - as_f32(local_9c)) / a2;
                            if (!v8) {
                                *(float_u *)v1 = v9;
                            }
                        }
                    }
                    sub_14017c310(v5, 0x560573f1, local_98, 2);
                }
                v10 = v9 + v6;
                v11 = !(as_f32((uint32_t)a1) > 0.0f);
                if (!v11 && as_f32((uint32_t)a1) > v10 && 1.5f > v10) {
                    return (uint128_t)as_u32(f32_fma(a2, 5.0f, v6));
                }
                if (__builtin_expect(!!(((v3 ^ 1) | !(0.0f > as_f32((uint32_t)a1))) == 0 && v10 > as_f32((uint32_t)a1) && v10 > -1.5f), 0)) {
                    return (uint128_t)as_u32(f32_fma(a2, -5.0f, v6));
                }
                v12 = v6 - v10 * v10 * a2 / (as_f32((uint32_t)a1) + as_f32((uint32_t)a1));
                if (__builtin_expect(!!(v11), 0)) {
                    return (uint128_t)as_u32(f32_min_x86(0.0f, v12));
                }
                return (uint128_t)as_u32(f32_max_x86(0.0f, v12));
            }
        }
    }
    v13 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < as_f32((uint32_t)v13)), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (as_f32((uint32_t)v13) > as_f32((uint32_t)a1)) {
        v15 = -1.0f;
    } else {
        v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a1) == as_f32((uint32_t)v13)) & 0x3f800000);
    }
    v16 = f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)a1)) / as_f32((uint32_t)v14);
    v17 = ~insert128(v13, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16) * 12.0f), 0, 32);
    v18 = as_f32((uint32_t)v17) * v15;
    v19 = insert128(v17, as_u32(v18), 0, 32);
    if (v1 != NULL) {
        *(float_u *)v1 = v18;
    }
    return insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)), 0, 32) & v19;
}
