#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14208a190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_14208a190(struct s_14208a190_0 *a1, struct s_14208a190_1 *a2, struct s_14208a190_2 *a3)
{
    struct s_14208a190_32 *v1;
    uint32_t v2, v11, v15, v25, v50;
    uint64_t v3, v4, v7, v8, v10, v12, v16, v21, v22, v24, v26;
    struct s_14208a190_33 *v5, *v19;
    int32_t v6, v20;
    struct s_14208a190_36 *v9;
    uint16_t v13;
    struct s_14208a190_38 *v14;
    uint8_t v17;
    struct s_140c96df0_0 *v18;
    struct s_14208a190_40 *v23;
    uint128_t v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v51, v52, v53, v54, v55, v56;
    struct s_14208a190_34 *v28;
    struct s_145023c90_0 *v49;
    uint128_t local_88;

    if ((a3->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14208a190_32 *)a3->f0x48_64;
    }
    v2 = a1->f0x228_32;
    if ((v2 >> 16) & 1) {
        v3 = VCALL(a3, 22)(a3);
        if (v1 == NULL || (uint8_t)v3 == 0) {
            return;
        }
        if (v1->f0x30_8 != 2) {
            return;
        }
        v4 = sub_144e25cf0(a3, (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248));
        v5 = (struct s_14208a190_33 *)a2->f0x30_64;
        v6 = a2->f0x4_32;
        if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
            v7 = 0xffff000000000000;
        } else {
            v7 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v6 << 1) + 240) << 48;
        }
        v8 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v6 << 3) + 32), *(uint16_u *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 1) + 40));
        v9 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x10_32;
            v10 = v11 + (v11 == 0);
        }
        v12 = sub_140193d70(a3, ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7), 1);
        if ((uint16_t)v12 == 0xffff) {
            v13 = 0xffff;
        } else {
            v13 = *(uint16_u *)(*(uint64_u *)(a3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4) + 72);
        }
        if ((uint16_t)v4 == v13) {
            v14 = (struct s_14208a190_38 *)sub_144db7a10(v1->f0x9c_32);
            if (v14 == NULL) {
                return;
            }
            if ((v14->f0x222_8 & 1) == 0) {
                return;
            }
        }
    } else {
        if ((int16_t)v2 > -1) {
            return;
        }
        if ((a1->f0x236_8 & 2) != 0) {
            v15 = a1->f0x688_32;
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v16 + 8) == (uint16_t)(v15 >> 16) && *(uint64_u *)v16 == (uint64_t)a3) goto L_b9;
        }
        if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            if (v1 != NULL) {
                v17 = v1->f0x30_8;
                if (v17 != 4) {
                    if (v17 == 2) {
                        v18 = (struct s_140c96df0_0 *)sub_144f1bf10(v1->f0x9c_32);
                        if (v18 == NULL) goto L_b21;
                        v19 = (struct s_14208a190_33 *)a2->f0x30_64;
                        v20 = a2->f0x4_32;
                        if (lshr32(v19->f0x8c_32, (uint32_t)(v20 != 0)) & 1) {
                            v21 = 0xffff000000000000;
                        } else {
                            v21 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v20 << 1) + 240) << 48;
                        }
                        v22 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v20 << 3) + 32), *(uint16_u *)((void *)v19 + ((uint64_t)(uint32_t)v20 << 1) + 40));
                        v23 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                        if (v23 == NULL) {
                            v24 = 0;
                        } else {
                            v25 = v23->f0x10_32;
                            v24 = v25 + (v25 == 0);
                        }
                        if (sub_140c96df0(v18, ((uint64_t)(uint16_t)v22 << 32) | (v24 | v21)) != 0) goto L_b9;
                        goto L_b21;
                    }
                    if (v17 != 3) goto L_b21;
                    v26 = sub_144f474a0(v1->f0x9c_32, 0);
                } else {
                    v26 = sub_144f40600(v1->f0x9c_32);
                }
                if ((uint8_t)v26 != 0) goto L_b9;
            }
        } else {
            if (v1 == NULL || v1->f0x30_8 != 4) goto L_b9;
            if (v1->f0xc0_16 != 12 && v1->f0xc2_16 != 12) goto L_b9;
            v27 = a1->f0x8b4_32;
            v28 = (struct s_14208a190_34 *)a1->f0x860_64;
            v29 = *(uint128_t *)((void *)v28 + 96);
            v30 = (uint128_t)as_u32(a1->f0x8b4_f32 * 0.63661975f);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
            v34 = v_sitof32x4(v33);
            v35 = v33 & u128(0x100000001, 0x100000001);
            v36 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
            v39 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v40 = v_select32x4(v_eq32x4(v35, 0), v38, v39);
            v41 = v_select32x4(v_sub32x4(0, v35), v38, v39);
            v42 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
            v43 = v_fmul32x4(v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
            v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
            v45 = v28->f0x68_32;
            v46 = *(uint128_t *)(a2->f0x38_64 + 64);
            if (a2->f0x0_32 != 0) {
                v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v47 = v_shuffle32x4(v_fmul32x4(v46, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v43), v_fadd32x4(v43, v44), 0, 4, 1, 5), v_shuffle32x4(v45, v45, 0, 0, 0, 0), 2, 1, 4, 7)), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f3333333f333333, 0x3f3333333f333333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b9;
        }
    L_b21:
        v49 = (struct s_145023c90_0 *)a2->f0x38_64;
        v50 = a2->f0x0_32;
        v51 = *(uint128_t *)((void *)v49 + 64);
        if (v50 != 0) {
            v51 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (!(as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2)) > 0.5f)) {
            v52 = v_shuffle32x4(v51, 0, 0, 1, 6, 3);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            local_88 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), u128(0x3f80000000000000, 0x3f800000));
            sub_140874dd0(v49, v50, &local_88);
            return;
        }
    }
L_b9:
    sub_145166ee0(a2->f0x30_64, a2->f0x8_32);
    a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a2->f0x38_64 = 0;
    return;
}
