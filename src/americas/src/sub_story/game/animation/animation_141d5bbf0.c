#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5bbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/network/network_141911ab0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1458cf1c0.h"
#include "americas/src/sub_story/game/animation/animation_145b27b30.h"

void sub_141d5bbf0(struct s_141d5bbf0_0 *a1)
{
    void *v1, *v23, *v24, *v31, *v32, *v38, *v63;
    float v2, v3, v66;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v68, v70, v71, v72;
    uint32_t v25, v28, v29, v33, v36, v37, v40, v54, v57, v58, v61, v62, v64, v69, v73, v74;
    struct s_141d5bbf0_34 *v26;
    struct s_141d5bbf0_33 *v27;
    struct s_145454950_0 *v30;
    uint64_t v34, v55, v59, v65, v67;
    struct s_141d5bbf0_37 *v35;
    struct s_1401e76d0_1 *v39;
    struct s_141d5bbf0_38 *v56;
    struct s_141d5bbf0_39 *v60;
    uint8_t local_13d[1];
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_120[24];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a1->f0x68_8 != 0) {
        return;
    }
    if (a1->f0x0_8 != 1) {
        v1 = (void *)a1 + 112;
        v2 = (float)(int32_t)a1->f0x64_32;
        v3 = (v2 + v2) * a1->f0x48_f32 / (float)(int32_t)a1->f0x44_32 + a1->f0x3c_f32;
        v4 = (uint128_t)as_u32(v3 * 0.63661975f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
        v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
        v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
        v19 = v_fsub32x4(v18, v17);
        v20 = v_fadd32x4(v17, v18);
        v21 = a1->f0x40_32;
        v22 = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 5), v19, 5, 1, -1, 3);
        v23 = (void *)a1 + 32;
        *(uint128_t *)v1 = v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v23);
        v24 = (void *)a1->f0x10_64;
        if (v24 != NULL) {
            local_c8 = *(uint128_t *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 22))(v24, &local_c8, v19, v15)   == 0) {
                sub_145b27b30(a1);
                return;
            }
        }
        v25 = a1->f0x8_32;
        if (v25 == 0x1ffff) {
            v26 = NULL;
        } else {
            v27 = *(ptr_u *)&g_14abb6918;
            v28 = v25 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v26 = NULL;
            } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                v26 = NULL;
            } else {
                v26 = (struct s_141d5bbf0_34 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
            }
        }
        local_13c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_13c = 0;
        }
        local_d8 = *(uint128_t *)v1;
        if ((uint8_t)sub_141d5c310(v26, &local_d8, 0, 0, &local_13c) != 0) {
            sub_145b27b30(a1);
            return;
        }
        if (a1->f0x60_8 == 1) {
            v30 = (struct s_145454950_0 *)sub_144f20050(v26->f0x9c_32);
            if (v30 != NULL) {
                sub_145454950(v30, local_120);
                v31 = *(ptr_u *)&local_120[8];
                v32 = *(ptr_u *)&local_120[16];
                while (v31 != v32) {
                    v33 = *(uint32_u *)v31;
                    v34 = (uint64_t)v33 & 0x1ffff;
                    if (v34 == 0x1ffff) goto continue_b43;
                    v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                    if (v35 == NULL) goto continue_b43;
                    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    if (((v36 >> 17) & 0x3ff) != v33 >> 22) goto continue_b43;
                    v37 = v35->f0x30_32;
                    if ((v36 & v37) != v37) goto continue_b43;
                    v38 = (void *)v35->f0x0_64;
                    if (v38 == NULL) goto continue_b43;
                    *(ptr_u *)local_120 = v31;
                    v39 = v38 + (uint32_t)v34 * v35->f0x8_32;
                    for (;;) {
                        v40 = (uint32_t)sub_1401e76d0(v26->f0x9c_32, v39);
                        if (v40 == 4 || v40 == 1) {
                            v41 = *(uint128_t *)v23;
                            v42 = v_fsub32x4(*(uint128_t *)v1, v41);
                            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = rsqrtps(v45);
                            local_108 = *(uint128_t *)((void *)v39 + 112);
                            sub_144dc3790(&local_108, local_138);
                            v47 = v_fsub32x4(*(uint128_t *)local_138, v41);
                            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v51 = rsqrtps(v50);
                            v52 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v_fmul32x4(v42, v47)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            if (!(0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) {
                                sub_145b27b30(a1);
                                return;
                            }
                        }
                        v31 = v31 + 4;
                        for (;;) {
                            if (v31 == v32) goto break_b44;
                            v54 = *(uint32_u *)v31;
                            v55 = (uint64_t)v54 & 0x1ffff;
                            if (v55 != 0x1ffff) {
                                v56 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3));
                                if (v56 != NULL) {
                                    v57 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
                                    if (((v57 >> 17) & 0x3ff) == v54 >> 22) {
                                        v58 = v56->f0x30_32;
                                        if ((v57 & v58) != v58) {
                                            v59 = 0;
                                            goto continue_b31;
                                        }
                                        v59 = v56->f0x8_32 * (uint32_t)v55 + v56->f0x0_64;
                                        goto continue_b31;
                                    }
                                }
                            }
                            v59 = 0;
                        continue_b31:
                            if (v59 != 0) {
                                if ((uint32_t)v55 == 0x1ffff) goto break_b44;
                                v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3));
                                if (v60 == NULL) goto break_b44;
                                v61 = *(uint32_u *)(v60->f0x28_64 + (v55 << 2));
                                if (((v61 >> 17) & 0x3ff) != v54 >> 22) goto break_b44;
                                v62 = v60->f0x30_32;
                                if ((v61 & v62) != v62) goto break_b44;
                                break;
                            }
                            v31 = v31 + 4;
                        }
                        v63 = (void *)v60->f0x0_64;
                        if (v63 == NULL) goto break_b44;
                        v39 = v63 + v60->f0x8_32 * (uint32_t)v55;
                    }
                continue_b43:
                    v31 = v31 + 4;
                }
            }
        }
    break_b44:
        v64 = v26->f0x9c_32;
        v65 = sub_1458cf1c0(v64);
        v66 = a1->f0x54_f32;
        v67 = v65 | a1->f0x58_64;
        if (!(v66 >= 0.0f)) {
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v26,   &v68);
        } else {
            v68 = (uint128_t)as_u32(v66);
        }
        v69 = a1->f0x4c_32;
        *(ptr_u *)local_120 = v26;
        v70 = a1->f0x50_32;
        v71 = *(uint128_t *)v23;
        v72 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v22, *(uint128_u *)v1);
        v73 = (uint32_t)sub_141911ab0(v26->f0x30_8, v64);
        local_e8 = v72;
        local_f8 = v71;
        sub_140548f10(a1, &local_f8, &local_e8, v68, 1, v67, 0, 1, local_120, v69, 0, (void *)a1 + 48, 0, 0, 0, v73);
        return;
    }
    sub_140548e60(a1, local_120, local_138, local_13d, 0);
    v74 = *(uint32_u *)local_120;
    if (v74 != 1) {
        if (v74 == 0) {
            return;
        }
    } else if (*(uint8_t *)local_138 == 1) {
        a1->f0x68_16 = 257;
        return;
    }
    sub_145b27b30(a1);
    return;
}
