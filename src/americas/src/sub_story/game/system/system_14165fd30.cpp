#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/stats/stats_14108d840.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/scene/scene_14132b510.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/stats/stats_1418b0730.h"
#include "americas/src/sub_story/game/task/ai_1418f4a00.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6680.h"
#include "americas/src/sub_story/game/task/ai_143533210.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t class_1464caef0::vf50(void *a2)
{
    struct s_14165fd30_33 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_140da6000_0 *v3;
    uint32_t v4, v5, v9, v16, v22, v26, v32, v63, v65, v67, v72, v78, v81, v84, v85;
    struct s_14165fd30_34 *v6;
    bool v7;
    struct s_14165fd30_35 *v8;
    struct s_14165fd30_36 *v10;
    struct s_14165fd30_37 *v11;
    uint128_t v12, v23, v24, v25, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_14165fd30_38 *v13;
    void *v14, *v17, *v27, *v68;
    struct s_14165fd30_39 *v15;
    float v18, v28;
    uint64_t v19, v20, v29, v30, v64, v73, v74, v75, v82;
    struct s_14165fd30_47 *v21;
    struct s_14165fd30_40 *v31;
    struct s_14165fd30_41 *v36;
    struct s_14165fd30_42 *v37;
    struct s_14165fd30_43 *v38;
    struct s_14165fd30_44 *v66;
    struct s_14165fd30_48 *v69;
    struct s_14165fd30_49 *v70;
    struct s_14165fd30_50 *v71;
    struct s_14165fd30_51 *v76;
    struct s_14165fd30_52 *v77;
    struct s_14165fd30_53 *v79;
    struct s_14165fd30_54 *v80;
    struct s_14165fd30_45 *v83;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   != 0 || this->f0x84_32 == 1), 1)) {
        v1 = (struct s_14165fd30_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v1 == NULL) {
            return 65;
        }
        v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
        *(ptr_u *)&local_f8[24] = v1;
        v3 = (struct s_140da6000_0 *)sub_144f3ea40(v2, 16);
        if (v3 == NULL) {
            return 65;
        }
        if ((uint8_t)sub_140da6000(v3) == 0) {
            return 65;
        }
        if (__builtin_expect(!!((uint8_t)sub_14048ded0() != 0), 0)) {
            v4 = 252;
        } else {
            v5 = this->f0x980_32;
            if (__builtin_expect(!!((uint8_t)sub_140bc10f0(v5, this->f0x9d4_16) == 0 || this->f0x9f8_32 == 16), 0)) {
                return 544;
            }
            v6 = (struct s_14165fd30_34 *)sub_140b908e0(v5);
            v7 = v6 == NULL;
            if (__builtin_expect(!!(!v7), 1)) {
                v8 = (struct s_14165fd30_35 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x1c_8, v6->f0x20_64);
                if (v8 != NULL) {
                    v9 = v8->f0x9c_32;
                    local_110 = (uint64_t)v8;
                    v10 = (struct s_14165fd30_36 *)sub_144eb0080(v9);
                    if (v10 != NULL) {
                        v11 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                        if (v11 == NULL) {
                            v12 = 0;
                        } else {
                            v13 = (struct s_14165fd30_38 *)sub_144e63d10(v11->f0x9c_32);
                            if (v13 == NULL) {
                                v12 = 0;
                            } else {
                                v14 = (void *)v13->f0x928_64;
                                if (v14 == NULL) {
                                    v12 = 0;
                                } else {
                                    v12 = VCALL(v14, 8)(v14);
                                }
                            }
                        }
                        v15 = (struct s_14165fd30_39 *)v10->f0x58_64;
                        local_120 = (uint64_t)a2;
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            v16 = v15->f0x14_32;
                            if (__builtin_expect(!!(v16 != 0), 0)) {
                                v17 = (void *)v15->f0x18_64;
                                v18 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
                                v19 = (uint64_t)v16 << 3;
                                v20 = 0;
                                do {
                                    v21 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)(v17)) + v20)));
                                    if ((void *)v21 == v6) goto continue_b61;
                                    v22 = v21->f0x70_32;
                                    if ((uint8_t)sub_1416605f0(v22) == 0) {
                                        if ((uint8_t)sub_140d56bf0(v22) == 0) goto continue_b61;
                                    }
                                    sub_144f92060(((uint64_t)(v21)), ((struct s_1401a1ca0_37 *)(&local_108)));
                                    sub_144f92060(((uint64_t)(v6)), ((struct s_1401a1ca0_37 *)(local_f8)));
                                    v23 = v_fsub32x4(local_108, *(uint128_u *)local_f8);
                                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                    if (v18 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                                        return 500;
                                    }
                                continue_b61:
                                    v20 = v20 + 8;
                                } while (v19 != v20);
                            }
                        }
                        v26 = v10->f0x24_32;
                        if (v26 != 0) {
                            v27 = (void *)v10->f0x28_64;
                            v28 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
                            v29 = (uint64_t)v26 << 3;
                            v30 = 0;
                            do {
                                v31 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)(v27)) + v30)));
                                if ((void *)v31 == v6) goto continue_b22;
                                v32 = v31->f0x70_32;
                                if ((uint8_t)sub_1416605f0(v32) == 0) {
                                    if ((uint8_t)sub_140d56bf0(v32) == 0) goto continue_b22;
                                }
                                sub_144f92060(((uint64_t)(v31)), ((struct s_1401a1ca0_37 *)(&local_108)));
                                sub_144f92060(((uint64_t)(v6)), ((struct s_1401a1ca0_37 *)(local_f8)));
                                v33 = v_fsub32x4(local_108, *(uint128_u *)local_f8);
                                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                if (v28 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
                                    return 500;
                                }
                            continue_b22:
                                v30 = v30 + 8;
                            } while (v29 != v30);
                        }
                        a2 = (void *)local_120;
                    }
                    v36 = (struct s_14165fd30_41 *)local_110;
                    if (__builtin_expect(!!((v6->f0x5b_8 & 0x40) != 0 && v36->f0x30_8 == 2), 0)) {
                        if ((uint8_t)sub_143533210(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v36) == 0) {
                            return 231;
                        }
                    }
                }
            }
            v37 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v38 = (struct s_14165fd30_43 *)sub_144f1ba00(v37->f0xc_32, ((void *)(v37->f0x10_64)), this->f0x9d4_16);
            if (__builtin_expect(!!(!v7 && v38 != NULL && (v38->f0x3f_8 & 1) != 0), 0)) {
                local_c8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_c8, &local_108);
                sub_144f92060(((uint64_t)(v6)), ((struct s_1401a1ca0_37 *)(&local_a8)));
                v39 = v_fsub32x4(local_108, local_a8);
                ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v6,   &v40);
                v41 = (uint32_t)v40;
                v42 = (uint128_t)as_u32(as_f32((uint32_t)v40) * 0.63661975f);
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
                v46 = v_sitof32x4(v45);
                v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
                v48 = v_fmul32x4(v47, v47);
                v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
                v50 = v45 & u128(0x100000001, 0x100000001);
                v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
                v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
                v54 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
                v55 = v_fmul32x4(v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v56 = v_fmul32x4(v_shuffle32x4(v54, v54, 1, 0, 7, 7), 0x3f800000);
                v57 = v_shuffle32x4(v_fadd32x4(v55, v56), v_fsub32x4(v56, v55), 0, 5, 2, 3);
                v58 = v_fmul32x4(v_shuffle32x4(v57, v57, 1, 0, 6, 7), v39);
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) {
                    return 474;
                }
            }
            if ((uint8_t)sub_141660600(v6) != 0) {
                if ((uint8_t)sub_140cae6b0((__clobbered_rcx & 0xffffffffffffff00) | 1, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
                    if ((uint8_t)sub_145071430(((struct class_1464de9c0 *)(this)), 1, 0, 1) == 0) {
                        return 307;
                    }
                    ((void (*)(FD_ANYARGS))sub_1418f4b40)(this->f0x70_32, this->f0x9d4_16,   &v59);
                    sub_140b90790(((char *)((void *)this)) + 2432, ((struct s_1401a1ca0_37 *)(&local_108)));
                    local_d8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_d8, &local_b8);
                    v60 = v_fsub32x4(local_108, local_b8);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > as_f32((uint32_t)v59) * as_f32((uint32_t)v59)), 1)) {
                        return 307;
                    }
                }
            }
            if (!v7) {
                v63 = v6->f0x48_32;
                if (__builtin_expect(!!(v63 != 0), 0)) {
                    v64 = 0;
                    for (;;) {
                        v65 = *(uint32_u *)(((char *)((void *)v6)) + (v64 << 2) + 40);
                        if ((v65 & 0x3f8000) == 0x50000) break;
                        v64 = v64 + 1;
                        if (v63 == v64) goto L_b37;
                    }
                    v66 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6e0));
                    v67 = v65 & 0x7fff;
                    v68 = (void *)v66->f0x0_64;
                    if (__builtin_expect(!!(((v68 == NULL) | ((~*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) & v66->f0x30_32) != 0)) == 0), 1)) {
                        v69 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
                        v70 = (struct s_14165fd30_49 *)sub_14513c970(v69->f0x0_32, ((void *)(v69->f0x8_64)), *(uint64_u *)(((char *)(v68)) + v67 * v66->f0x8_32));
                        if (v70 != NULL) {
                            v71 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                            local_120 = (uint64_t)a2;
                            if (v71 == NULL) {
                                local_118 = 0;
                            } else {
                                local_118 = ((uint64_t)(sub_145226dc0(v71->f0x9c_32)));
                            }
                            v72 = v70->f0xc_32;
                            a2 = (void *)local_120;
                            if (v72 != 0) {
                                v73 = *(uint64_u *)&g_14ab5d000;
                                v74 = (uint64_t)v72 << 3;
                                local_110 = v70->f0x10_64;
                                *(uint64_u *)&local_f8[16] = v73;
                                v75 = 0;
                                do {
                                    v76 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_f8[16]));
                                    v77 = (struct s_14165fd30_52 *)sub_14513c8c0(v76->f0x0_32, ((void *)(v76->f0x8_64)), *(uint64_u *)(local_110 + v75));
                                    if (v77 == NULL) goto continue_b82;
                                    v78 = v77->f0x70_32;
                                    if ((uint8_t)sub_1416605f0(v78) == 0) {
                                        if ((uint8_t)sub_140d56bf0(v78) == 0) goto continue_b82;
                                    }
                                    v79 = (struct s_14165fd30_53 *)sub_14075a460(((struct s_1400b0140_32 *)(v77)));
                                    if (v79 == NULL || v79->f0x30_8 != 3) {
                                        return 571;
                                    }
                                    if (__builtin_expect(!!(sub_144da6540(v79->f0x9c_32) != 0), 1)) {
                                        a2 = (void *)local_120;
                                        goto continue_b82;
                                    }
                                    if (local_118 == 0) {
                                        return 571;
                                    }
                                    v80 = (struct s_14165fd30_54 *)local_118;
                                    if ((uint8_t)sub_1439a4d80(v80->f0x8_64, v80->f0x680_32, v79) == 0) {
                                        return 571;
                                    }
                                    a2 = (void *)local_120;
                                continue_b82:
                                    v75 = v75 + 8;
                                } while (v74 != v75);
                            }
                        }
                    }
                }
            }
        L_b37:
            v81 = *(uint32_u *)(*(uint64_u *)a2 + 156);
            v82 = sub_144ef6280(v81);
            if (v82 != 0) {
                if ((*(uint8_t *)(v82 + 38) & 2) != 0 || (*(uint8_t *)(v82 + 178) & 2) != 0) {
                    return 186;
                }
            }
            v83 = (struct s_14165fd30_45 *)sub_144e23bb0(v81);
            if (__builtin_expect(!!(v83 != NULL), 0)) {
                if ((v83->f0x10_8 & 1) != 0) {
                    return 128;
                }
            }
            if (!v7) {
                v84 = v6->f0x70_32;
                if ((uint8_t)sub_1416605f0(v84) != 0) {
                    return 559;
                }
                if ((uint8_t)sub_140d56bf0(v84) != 0) {
                    return 559;
                }
                if (__builtin_expect(!!(((uint8_t)v84 & 0x40) != 0), 0)) {
                    if ((uint8_t)sub_1433e69a0(v6) != 0) {
                        return 500;
                    }
                }
            }
            if ((uint8_t)sub_141660670(((struct s_140da6a30_33 *)(((char *)((void *)this)) + 2432))) != 0) {
                return 500;
            }
            if (__builtin_expect(!!((uint8_t)sub_140b8e7b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0), 1)) {
                v4 = 237;
            } else {
                v85 = *(uint32_u *)&g_14abbef40;
                if (!(v85 > this->f0xa30_32 + 500)) {
                    v4 = this->f0xa34_32;
                } else {
                    this->f0xa30_32 = v85;
                    if (!v7) {
                        if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_f8[24] + 1616))), 16) != 0) {
                            if ((uint32_t)sub_140fa92a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v6, 1) == -1) {
                                this->f0xa34_32 = 254;
                                return 254;
                            }
                        }
                    }
                    this->f0xa34_32 = 1;
                    v4 = 1;
                }
            }
        }
    } else {
        v4 = 12;
    }
    return v4;
}

int32_t sub_1416605f0(uint32_t a1)
{
    return (a1 >> 27) & 1;
}

int8_t sub_141660600(void *a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;
    struct s_141660600_32 *v5;

    if (a1 == NULL) {
        return 1;
    }
    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        v2 = *(uint8_t *)&g_14a94add0;
        if ((v2 & 0x10) != 0) {
            return 0;
        }
        return (v2 & 0x20) == 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x110000) break;
        v3 = v3 + 1;
        if (v1 != v3) continue;
        v2 = *(uint8_t *)&g_14a94add0;
        if ((v2 & 0x10) != 0) {
            return 0;
        }
        return (v2 & 0x20) == 0;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7a0));
    if (__builtin_expect(!!((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x7fff) << 2)) & v5->f0x30_32) == 0 && v5->f0x0_64 != 0), 0)) {
        return 1;
    }
    v2 = *(uint8_t *)&g_14a94add0;
    if ((v2 & 0x10) != 0) {
        return 0;
    }
    return (v2 & 0x20) == 0;
}

int32_t sub_141660670(struct s_141660670_0 *a1)
{
    struct s_140d0cc10_0 *v1;
    struct s_141660670_32 *v2;
    struct s_141660670_33 *v3;
    struct s_141660670_34 *v4;
    uint128_t v5, v6;
    uint64_t v7, v10, v13, v15, v18, v21, v23, v25, v26, v28, v34, v37, v39;
    uint32_t v8, v9, v11, v20, v27, v29, v32, v33, v35, v36, v38, v44;
    void *v12, *v17, *v24, *v41, *v42, *v43;
    uint8_t v14, v16;
    struct s_141660670_36 *v19;
    struct s_141660670_37 *v22;
    struct s_141660670_38 *v30;
    struct s_141660670_39 *v31;
    bool v40;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (struct s_141660670_32 *)sub_140b908e0(a1->f0x0_32);
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v4 = (struct s_141660670_34 *)sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), a1->f0x54_16);
    if (v1 == NULL || v2 == NULL || v4 == NULL) {
        return 0;
    }
    if ((v4->f0x32_8 & 4) != 0) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_88);
    sub_140b90790(a1, ((struct s_1401a1ca0_37 *)(&local_58)));
    v5 = v_fsub32x4(local_88, local_58);
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 12.25f) {
        return 0;
    }
    sub_144f92060(((uint64_t)(v2)), ((struct s_1401a1ca0_37 *)(&local_88)));
    ((uint128_t (*)(FD_ANYARGS))sub_140d0cc10)(v1, &local_88, 0, 0.25f,   &v7);
    if ((uint8_t)v7 == 0) {
        return 1;
    }
    v8 = a1->f0x8c_32;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        if ((uint8_t)sub_1416614d0(v1, v2, v4, ((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 136)), ((uint64_t)(&local_68))) == 0) {
            a1->f0x80_8 = 1;
            return 1;
        }
        v9 = a1->f0x8c_32;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            a1->f0x80_8 = 0;
            v10 = 1;
            return (v10 & 0xffffffffffffff00) | a1->f0x80_8;
        }
        v11 = v9;
    } else {
        v11 = v8;
    }
    v12 = (void *)a1->f0x90_64;
    v13 = 0;
    v14 = 1;
    do {
        v15 = v13 + 1;
        v16 = v14 & (*(uint32_u *)(*(uint64_u *)(((char *)(v12)) + (v13 << 3)) + 88) == 4);
        v13 = v15;
        v14 = v16;
    } while (v11 != v13);
    if (__builtin_expect(!!(v16 == 0), 1)) {
        v17 = ((char *)((void *)a1)) + 160;
        v18 = 0;
        for (;;) {
            v19 = ((struct s_141660670_36 *)(*(ptr_u *)(a1->f0x90_64 + (v18 << 3))));
            if (v19->f0x58_32 - 3 < 2) goto continue_b14;
            local_98 = *(uint128_t *)v17;
            if ((uint8_t)sub_141660cb0(v1, v2, v19, 1, ((uint64_t)(&local_98))) == 0) {
                a1->f0x80_8 = 1;
                return 1;
            }
            v11 = a1->f0x8c_32;
        continue_b14:
            v18 = v18 + 1;
            if (__builtin_expect(!!(v18 >= v11), 0)) {
                v10 = 1;
                return (v10 & 0xffffffffffffff00) | a1->f0x80_8;
            }
        }
    }
    a1->f0x80_8 = 0;
    v20 = 0;
    do {
        v21 = (uint64_t)v20 << 3;
        v22 = ((struct s_141660670_36 *)(*(ptr_u *)(a1->f0x90_64 + v21)));
        v23 = sub_141660a90(v22, (uint8_t)((v2->f0x50_32 >> 24) & 1), (uint8_t)((v2->f0x5c_32 >> 22) & 1));
        if (__builtin_expect(!!((uint8_t)v23 != 0), 0)) {
            a1->f0x78_32 = 3;
        }
        sub_144e71130(v22->f0x50_32);
        v22->f0x56_16 = 0;
        v22->f0x58_32 = 0;
        v24 = (void *)v22->f0x38_64;
        if (__builtin_expect(!!(v24 != NULL), 1)) {
            memset(v24, 0, (uint32_t)v22->f0x54_16 << 6);
            if (v22->f0x54_16 == 0) {
                v24 = (void *)__clobbered_rcx;
            } else {
                v24 = NULL;
                v25 = 42;
                do {
                    v24 = ((char *)(v24)) + 1;
                    v26 = v22->f0x38_64 + v25;
                    *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v26 = 0;
                    *(uint16_u *)(v26 - 2) = 0xffff;
                    v25 = v25 + 64;
                } while ((uint64_t)v24 < v22->f0x54_16);
            }
        }
        a1->f0x80_8 = a1->f0x80_8 | (uint8_t)v23;
        if (__builtin_expect(!!(sub_144f92180(((uint64_t)v24 & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64) == 0), 1)) {
            v27 = v2->f0x48_32;
            if (v27 == 0) goto continue_b39;
            v28 = 0;
            for (;;) {
                v29 = *(uint32_u *)(((char *)((void *)v2)) + (v28 << 2) + 40);
                if ((v29 & 0x3f8000) == 0x110000) {
                    v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7a0));
                    if ((~*(uint32_u *)(v30->f0x28_64 + ((uint64_t)(v29 & 0x7fff) << 2)) & v30->f0x30_32) != 0 || v30->f0x0_64 == 0) goto continue_b39;
                    break;
                }
                v28 = v28 + 1;
                if (v27 == v28) goto continue_b39;
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v22)) + 56)));
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff038));
        v32 = ((uint64_t)v22 - v31->f0x0_64) / v31->f0x8_32;
        v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        v34 = v31->f0x20_64;
        v35 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
        v36 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
        v37 = v35 & 0x1ffff;
        v38 = v35 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v31->f0x28_64 + (v37 << 2)) = ((uint32_t)v34 & 0x1ffff) | v38;
            v39 = atomic_cas64((uint64_t)&v31->f0x20_64, v34, (v34 & 0xffffffff00000000) + v37 + 0x100000000);
            v40 = v34 == v39;
            if (v34 != v39) {
                v34 = v40 ? v34 : v39;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v31->f0x18_64 != 0), 0)) {
            sub_140189080(v31, v22);
        }
        v41 = (void *)a1->f0x90_64;
        v42 = ((char *)(v41)) + v21;
        v43 = ((char *)(v42)) + 8;
        memmove(v42, v43, ((uint64_t)(((char *)(v41)) + ((uint64_t)a1->f0x8c_32 << 3) - (uint64_t)v43)));
        a1->f0x8c_32 = a1->f0x8c_32 - 1;
        v20 = v20 - 1;
    continue_b39:
        v44 = v20 + 1;
        v20 = v44;
    } while (v20 < a1->f0x8c_32);
    v10 = (uint32_t)v23;
    return (v10 & 0xffffffffffffff00) | a1->f0x80_8;
}

uint64_t sub_141660a90(struct s_141660a90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v4, v7, v12;
    struct s_141660a90_32 *v5;
    uint32_t v6, v9;
    uint8_t v8;
    struct s_141660a90_33 *v10;
    uint128_t v11;
    uint64_t local_80;
    uint8_t local_78[32];

    if (a1->f0x56_16 == 0) {
        v1 = 0;
    } else {
        v2 = 32;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (struct s_141660a90_32 *)sub_14540d1f0(*(uint32_u *)(a1->f0x38_64 + v2));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                if (v5->f0xb9_8 != 0) goto L_b5;
                v6 = v5->f0x30_32;
                if (((uint32_t)28 >> (v6 & 0x1f)) & 1) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    v7 = sub_1451d0df0(v5, 1);
                    if ((uint8_t)v7 != 0) goto L_b4;
                    v8 = v5->f0x30_8;
                } else {
                    v8 = v6;
                }
                if (v8 == 1) {
                    rbp = (rbp & 0xffffffffffffff00) | a1->f0x31_8;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!(v8 != 2), 1)) {
                        if (v8 == 3) {
                            if (*(uint32_u *)(v5->f0x20_64 + 456) == 0) goto L_b5;
                            v9 = v5->f0x9c_32;
                            local_80 = *(uint64_u *)(a1->f0x38_64 + v2);
                            if ((uint8_t)sub_144db7b20(v9) != 0) {
                                if ((uint8_t)sub_1418b0730(local_80) != 0) goto L_b5;
                                if ((uint8_t)sub_1441af930(local_80) != 0) goto L_b5;
                                if ((uint8_t)sub_14132b510(local_80) != 0) goto L_b5;
                                if ((uint8_t)sub_14108d840(local_80) != 0) goto L_b5;
                            }
                        } else if (v8 != 4 || a2 != 0) {
                            rbp = 0;
                        } else {
                            if (__builtin_expect(!!(a3 != 0), 0)) {
                                if ((uint8_t)sub_144e3f9a0(v5->f0x9c_32) == 0) {
                                    rbp = 0;
                                    goto L_b5;
                                }
                            }
                            v10 = (struct s_141660a90_33 *)v5->f0x20_64;
                            if (v10 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 16))(v10, &g_1499ff080)   != 0) {
                                    rbp = 0;
                                    goto L_b5;
                                }
                            }
                            if (a1->f0x32_8 == 1) {
                                v1 = (VCALL(v5, 70)(v5, local_78)   & 0xffffffffffffff00) | 1;
                                v11 = v_fsub32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78);
                                if (as_f32((uint32_t)v11) * as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) > 1e-5f) break;
                            }
                            if (a1->f0x30_8 != 1) {
                                v12 = sub_140ddcd00(v5);
                            } else {
                                v12 = sub_1441af9f0(v5);
                            }
                            if ((uint8_t)v12 != 0) {
                                rbp = 1;
                            } else {
                                rbp = (uint32_t)sub_144f40600(v5->f0x9c_32);
                            }
                        }
                    }
                }
            } else {
                rbp = (rbp & 0xffffffffffffff00) | a1->f0x31_8;
            }
        L_b4:
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)rbp);
        L_b5:
            v4 = v4 + 1;
            v2 = v2 + 64;
            if (v4 >= a1->f0x56_16) {
                v1 = (uint32_t)v3;
                break;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_141660cb0(struct s_141660cb0_0 *a1, struct s_141660cb0_1 *a2, struct s_141660cb0_2 *a3, uint8_t a4, uint64_t a5)
{
    int32_t v1, v4, v6, v9, v12, v26;
    void *v2, *v7, *v32;
    uint64_t v3, v11, v13, v28, v30, v35, v36;
    struct s_141660cb0_32 *v5;
    uint128_t v8, v10, v20;
    v256_t v14, v15, v16, v17, v18, v19, v22;
    struct s_141660cb0_34 *v21;
    struct s_14399c030_0 *v23;
    uint16_t v24, v29;
    struct s_1400d0320_1 *v25;
    struct s_1400d0320_1 *v27;
    struct s_141660cb0_36 *v31, *v33;
    uint8_t v34;
    uint8_t local_e9a;
    uint8_t local_e99;
    uint8_t local_e98[48];
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(local_e98)));
    v1 = a2->f0x48_32;
    if (v1 != 0) {
        v2 = (void *)a5;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)((void *)a2)) + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) == 0x110000) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a0));
                v6 = v4 & 0x7fff;
                if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) break;
                v7 = (void *)v5->f0x0_64;
                if (v7 == NULL) break;
                v8 = *(uint128_t *)v2;
                v9 = *(uint32_u *)(((char *)(v7)) + v6 * v5->f0x8_32);
                sub_140b90990(a2, &local_e28);
                sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_e38)));
                v10 = local_e38;
                local_e48 = v10;
                local_e58 = local_e28;
                local_e68 = v8;
                sub_140b90930(local_e98, &local_e48, &local_e58, v9, ((uint64_t)(&local_e68)));
                break;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    v11 = sub_1416611e0(a1, local_e98);
    if (__builtin_expect(!!((uint8_t)v11 != 0), 1)) {
        return (uint8_t)v11 ^ 1;
    }
    local_e9a = a4;
    local_e99 = v11;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v12 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8d8[32] = v12;
            }
            memcpy(local_8b0, local_dc0, v13);
            *(uint32_u *)&local_8d8[36] = v12;
        }
        v14 = *(v256_u *)&local_dc0[1056];
        v15 = *(v256_u *)&local_dc0[1088];
        v16 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v15;
        *(v256_u *)&local_8b0[1056] = v14;
        v17 = *(v256_u *)&local_dc0[1144];
        v18 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v16;
        *(v256_u *)local_438 = v17;
        *(v256_u *)&local_438[32] = v18;
        v19 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v19;
    }
    *(ptr_u *)local_8d8 = local_438;
    v20 = a3->f0x20_32;
    *(v256_u *)&local_e98[16] = *(v256_u *)a3;
    v21 = (struct s_141660cb0_34 *)sub_144febb80(local_8d8);
    v22 = *(v256_u *)&local_e98[16];
    local_e18 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(v256_u *)local_de8 = v22;
    sub_1453159b0(v21, local_de8, &local_e18);
    v21->f0x60_8 = 1;
    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), a1, 0);
    if (__builtin_expect(!!(a3->f0x33_8 == 1), 0)) {
        v23 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
        if (v23 != NULL) {
            *(ptr_u *)local_de8 = local_8d8;
            *(ptr_u *)local_e08 = local_de8;
            *(ptr_u *)&local_e08[8] = (void *)sub_1441af920;
            *(ptr_u *)&local_e08[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_e08[24] = (void *)sub_140004380;
            sub_14399c030(v23, ((struct s_140007b80_0 *)(local_e08)));
        }
    }
    v24 = a2->f0x50_16;
    v25 = (struct s_1400d0320_1 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x1c_8, a2->f0x20_64);
    if (v25 != NULL) {
        v26 = ((uint32_t)v24 >> 15 << 8) | 0xf0;
        sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), v25, v26);
        v27 = (struct s_1400d0320_1 *)sub_141661460(v25);
        if (v27 != NULL) {
            sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), v27, v26);
        }
    }
    *(uint64_u *)&local_8b0[1112] = 0x800000000000;
    *(ptr_u *)&local_438[376] = ((char *)((void *)a3)) + 56;
    if (__builtin_expect(!!(a3->f0x58_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a3)) + 56)));
    }
    v28 = a3->f0x38_64;
    if (v28 == 0) {
        sub_144ec6720();
        v29 = a3->f0x54_16;
        v30 = (uint32_t)v29 << 6;
        v31 = (struct s_141660cb0_36 *)sub_144f97130(v30);
        if (__builtin_expect(!!(v29 != 0 && v31 != NULL), 1)) {
            v32 = ((char *)((void *)v31)) + v30;
            v33 = v31;
            do {
                *(v256_u *)(((char *)((void *)v33)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v33 = v256(0, 0, 0, 0);
                v33->f0x20_64 = 0xffffffff00000000;
                v33->f0x28_16 = 0xffff;
                v33 = ((struct s_1400dd220_37 *)(((char *)((void *)v33)) + 64));
            } while (v33 != v32);
        }
        a3->f0x38_64 = (uint64_t)v31;
        sub_144ec6670();
        a3->f0x5c_8 = 1;
        v28 = a3->f0x38_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v28)), a3->f0x54_16, 0);
    v34 = local_e9a;
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a3)) + 56;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), v34);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v35 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v35 && v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8d8,   &v36);
    return (uint8_t)((v36 & 0xffffffffffffff00) | local_e99) ^ 1;
}

int8_t sub_1416611e0(struct s_1416611e0_0 *a1, void *a2)
{
    struct s_1416611e0_32 *v1;
    void *v2, *v9, *v14, *v25;
    uint64_t v3, v5, v21;
    uint32_t v4, v7, v8, v20, v23, v24;
    struct s_1416611e0_33 *v6;
    struct s_1416611e0_34 *v10;
    uint128_t v11, v12, v13, v17, v18, v19;
    struct s_1416611e0_35 *v15;
    float v16;
    struct s_1416611e0_36 *v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1416611e0_32 *)sub_144f20050(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)VCALL(&v1->f0x380_64, 1)(((char *)((void *)v1)) + 896);
    v3 = VCALL(&v1->f0x380_64, 2)(((char *)((void *)v1)) + 896);
    if (__builtin_expect(!!((uint64_t)v2 == v3), 1)) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_141661448;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_141661448;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_141661448;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_141661448;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_141661448;
        v10 = ((struct s_140001440_32 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
        for (;;) {
            local_88 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_88, &local_a8);
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_98, &local_78);
            v11 = v_fsub32x4(local_a8, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 25.0f) {
                return 0;
            }
            v14 = (void *)sub_144e23bb0(v10->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_1416611e0_35 *)sub_145130f70(v14, 0);
                if (v15 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0 && v15->f0x1d_8 == 12), 1)) {
                        return 0;
                    }
                    sub_144f92060(((uint64_t)(v15)), ((struct s_1401a1ca0_37 *)(&local_a8)));
                    v16 = *(float_u *)&g_14a9453f4;
                    v17 = v_fsub32x4(local_a8, *(uint128_u *)a2);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    if (v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                        return 1;
                    }
                }
            }
            for (;;) {
                v2 = ((char *)(v2)) + 4;
                if ((uint64_t)v2 == v3) {
                    return 0;
                }
                v20 = *(uint32_u *)v2;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) continue;
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) continue;
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22) continue;
                v24 = v22->f0x30_32;
                if ((v23 & v24) != v24) continue;
                v25 = (void *)v22->f0x0_64;
                if (v25 != NULL) break;
            }
            v10 = ((struct s_140001440_32 *)(((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32));
        }
    continue_141661448:
        v2 = ((char *)(v2)) + 4;
    } while ((uint64_t)v2 != v3);
    return 0;
}

void *sub_141661460(struct s_141661460_0 *a1)
{
    uint32_t v1;
    struct s_141661460_0 *v2;
    struct s_141661460_32 *v3;
    struct s_141661460_33 *v4;

    for (;;) {
        if (a1 == NULL) break;
        v1 = a1->f0x9c_32;
        if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_141661460_0 *)sub_144de6230(v1);
            if (v2 != NULL) goto continue_b9;
        }
        v3 = (struct s_141661460_32 *)sub_1450d94f0(v1);
        if (v3 == NULL) break;
        v4 = (struct s_141661460_33 *)sub_144f37d50(v3->f0x54_32, v3->f0x58_32);
        if (v4 == NULL) break;
        v2 = (struct s_141661460_0 *)sub_1450fb340(v4->f0x94_32);
    continue_b9:
        if (v2 == NULL) break;
        a1 = v2;
    }
    return (void *)a1;
}

int32_t sub_1416614d0(struct s_1416614d0_0 *a1, struct s_1416614d0_1 *a2, struct s_1416614d0_2 *a3, struct s_1416614d0_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_1416614d0_32 *v1;
    uint32_t v2, v26, v29, v31, v34, v46, v48, v49, v52, v53, v68;
    struct s_1416614d0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v33, v35, v36, v37, v38, v39, v41, v42, v44, v45, v56, v57, v59, v60, v61, v62,
        v63, v64, v65, v66;
    void *v27, *v32, *v51, *v70;
    uint64_t v28, v50, v55, v67, v69;
    struct s_1416614d0_37 *v30;
    float v40;
    struct s_1416614d0_34 *v43;
    uint8_t v47;
    struct s_1416614d0_35 *v54;
    struct s_1416614d0_36 *v58;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1416614d0_32 *)sub_144e63d10(a1->f0x9c_32);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1416614d0_33 *)v1->f0x928_64;
    if (v3 == NULL) {
        return v2;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a2,   &v4);
    sub_141661ab0(a2, &local_b8);
    v5 = (uint32_t)v4;
    v6 = local_b8;
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_fmul32x4(v19, v6);
    v22 = v_fmul32x4(v20, v6);
    v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
    v24 = v_fadd32x4(v22, v23);
    v25 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v22), v24, 0, 4, 1, 5), v_shuffle32x4(v6, v24, 2, 1, 5, 7), 2, 1, 4, 6);
    local_b8 = v25;
    v26 = a2->f0x48_32;
    if (v26 != 0) {
        v27 = (void *)a5;
        v28 = 0;
        do {
            v29 = *(uint32_u *)(((char *)((void *)a2)) + (v28 << 2) + 40);
            if ((v29 & 0x3f8000) != 0x110000) goto continue_1416616db;
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a0));
            v31 = v29 & 0x7fff;
            if ((~*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & v30->f0x30_32) != 0) break;
            v32 = (void *)v30->f0x0_64;
            if (v32 == NULL) break;
            v33 = *(uint128_t *)v27;
            v34 = *(uint32_u *)(((char *)(v32)) + v31 * v30->f0x8_32);
            sub_140b90990(a2, &local_c8);
            sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_d8)));
            v35 = local_d8;
            local_f8 = local_c8;
            local_e8 = v35;
            local_108 = v33;
            sub_140b90930(&local_118, &local_e8, &local_f8, v34, ((uint64_t)(&local_108)));
            goto L_b7;
        continue_1416616db:
            v28 = v28 + 1;
        } while (v26 != v28);
    }
    sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_118)));
L_b7:
    v36 = local_118;
    v37 = v_fadd32x4(v36, v25);
    v38 = VCALL(v3, 5)(v3);
    v39 = v_shuffle64x2(v37, v37, 1, 2);
    v40 = as_f32((uint32_t)v38) + as_f32((uint32_t)v39);
    v41 = v_shuffle32x4(v37, insert128(v38, as_u32(v40), 0, 32), 0, 1, 4, 3);
    if (__builtin_expect(!!(((uint32_t)a3->f0x38_16 & 0x139c) != 0), 1)) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) goto L_b10;
    }
    v41 = v_shuffle32x4(v41, insert128(v38, as_u32(v40 + v3->f0x28_f32), 0, 32), 0, 1, 4, 3);
L_b10:
    v42 = sub_141661a40(a2);
    if (!(as_f32((uint32_t)v42) >= 0.0f)) {
        v42 = VCALL(v3, 8)(v3, v39);
    }
    v43 = (struct s_1416614d0_34 *)((void * (*)(FD_ANYARGS))sub_141661b30)(  &v44);
    v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(v43 != NULL);
    if (v43 == NULL) {
        return v2;
    }
    v45 = v_shuffle32x4(v44, v42, -1, -1, 4, -1);
    *(uint128_t *)v43 = v_fsub32x4(v41, v45);
    *(uint128_t *)(((char *)((void *)v43)) + 16) = v_fadd32x4(v37, v45);
    v43->f0x20_32 = v42;
    v46 = a3->f0x38_32;
    if (a2->f0x1d_8 == 15) {
        if (__builtin_expect(!!((v46 & 0x31c) != 0), 0)) {
            v47 = 1;
        } else {
            v47 = (v46 & 0x1080) != 0;
        }
    } else {
        v47 = 0;
    }
    v48 = a4->f0x4_32;
    v43->f0x31_8 = v47;
    v43->f0x32_8 = (v46 & 0x37dc) != 0;
    if (__builtin_expect(!!(v48 == a4->f0x0_32), 0)) {
        v49 = v48 >> 1;
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(a4, (v48 > 1 ? v49 : 1) + v48, (uint8_t)v49);
        v50 = a4->f0x4_32;
    } else {
        v50 = v48;
    }
    v51 = (void *)a4->f0x8_64;
    v52 = v50 + 1;
    a4->f0x4_32 = v52;
    *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v43;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x9b3abb7d, v52)   == 0) {
        return v2;
    }
    v53 = a3->f0x1cc_32;
    if (v53 == 0) {
        return v2;
    }
    v54 = (struct s_1416614d0_35 *)a3->f0x1d0_64;
    v55 = (uint64_t)v53 * 48 + (uint64_t)v54;
    do {
        v56 = *(uint128_t *)v54;
        v57 = *(uint128_t *)(((char *)((void *)v54)) + 16);
        v58 = (struct s_1416614d0_36 *)sub_141661b30();
        if (v58 == NULL) break;
        v59 = v_fmul32x4(v57, v19);
        v60 = v_fmul32x4(v57, v20);
        v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
        v62 = v_fadd32x4(v61, v60);
        v63 = v_fmul32x4(v56, v20);
        v64 = v_fmul32x4(v19, v56);
        v65 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
        v66 = v_fadd32x4(v65, v63);
        *(uint128_t *)v58 = v_fadd32x4(v36, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v65, v63), v66, 0, 4, 1, 5), v_shuffle32x4(v56, v66, 2, 1, 5, 7), 2, 1, 4, 6));
        *(uint128_t *)(((char *)((void *)v58)) + 16) = v_fadd32x4(v36, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v60), v62, 0, 4, 1, 5), v_shuffle32x4(v57, v62, 2, 1, 5, 7), 2, 1, 4, 6));
        v58->f0x20_32 = v54->f0x20_32;
        v58->f0x31_8 = (a2->f0x1d_8 == 15) & v54->f0x25_8;
        v58->f0x32_8 = ((a3->f0x38_32 & 0x3080) != 0) | v54->f0x26_8;
        v67 = sub_1452cbad0(a1->f0x9c_32);
        v58->f0x33_8 = (a2->f0x1d_8 == 12) & (uint8_t)v67;
        v68 = a4->f0x4_32;
        if (__builtin_expect(!!(v68 == a4->f0x0_32), 0)) {
            sub_140fdaec0(a4, (v68 < 2 ? 1 : v68 >> 1) + v68);
            v69 = a4->f0x4_32;
        } else {
            v69 = v68;
        }
        v70 = (void *)a4->f0x8_64;
        v54 = ((struct s_1416614d0_35 *)(((char *)((void *)v54)) + 48));
        a4->f0x4_32 = v69 + 1;
        *(ptr_u *)(((char *)(v70)) + ((uint64_t)(uint32_t)v69 << 3)) = v58;
    } while ((uint64_t)v54 != v55);
    return v2;
}

float sub_141661a40(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_141661a40_32 *v4;
    void *v6;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return -1.0f;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0xc0000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return -1.0f;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f750));
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        return *(float_u *)(((char *)(v6)) + v5 * v4->f0x8_32 + 16);
    }
    return -1.0f;
}

void sub_141661ab0(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_141661ab0_32 *v4;
    void *v6;

    *(uint128_t *)a2 = 0;
    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0xc0000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f750));
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v6)) + v5 * v4->f0x8_32);
    }
    return;
}

void *sub_141661b30(void)
{
    struct s_141661b30_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff038));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 1)) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
            }
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v3)) + 32) = 0;
            *(uint16_u *)(((char *)(v3)) + 36) = 257;
            *(uint8_t *)(((char *)(v3)) + 38) = 0;
            *(uint32_u *)(((char *)(v3)) + 48) = 0;
            *(uint64_u *)(((char *)(v3)) + 72) = 0;
            *(uint128_u *)(((char *)(v3)) + 56) = 0;
            *(uint64_u *)(((char *)(v3)) + 80) = 0x20ffffffff;
            *(uint32_u *)(((char *)(v3)) + 88) = 0;
            *(uint8_t *)(((char *)(v3)) + 92) = 0;
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}
