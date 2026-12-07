#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc1a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

void sub_142cc1a80(struct s_142cc1a80_0 *a1, struct s_142cc1a80_1 *a2, void *a3, struct s_14004d4a0_0 *a4)
{
    uint8_t v1;
    uint64_t v2, v3, v12, v15, v21, v49;
    uint128_t v4, v7, v8, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67;
    struct s_142cc1a80_32 *v5;
    int32_t v6;
    uint32_t v9, v14;
    float v10, v17, v18, v19, v20, v22, v23, v24, v26, v46, v47;
    void *v11, *v13, *v16;
    uint8_t local_1cd[5];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1bc[36];
    uint8_t local_198[80];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint8_t *)local_1cd = 0;
    sub_14004d4a0(a4, 0x148f1b51d, local_1cd);
    v1 = *(uint8_t *)local_1cd;
    if (v1 == 1) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        if (a1->f0xc_f32 > (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f) {
            v4 = 0;
            goto L_b24;
        }
    }
    v5 = (struct s_142cc1a80_32 *)sub_140aa1550(a2->f0x9c_32);
    if (v5 != NULL) {
        if (v5->f0xcc4_32 != 0 && (v5->f0xce0_8 & 1) == 0) {
            v6 = a1->f0x1c_32;
            if (v6 != 0) {
                local_118 = *(uint128_t *)(a3 + 112);
                sub_144dc3790(&local_118, &local_f8);
                local_128 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_128, &local_108);
                v7 = local_108;
                v8 = v_fsub32x4(local_f8, v7);
                *(uint128_t *)&local_198[64] = v7;
                *(uint32_u *)&local_1cd[1] = (uint32_t)sub_144f7b090(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
                *(uint32_u *)local_1bc = 0;
                sub_14027f120(a4, 0x1034d60f4, local_1bc);
                local_1c0 = 0;
                sub_14027f120(a4, 0x171c82706, &local_1c0);
                local_1c4 = 0;
                sub_14027f120(a4, 0x1471a7f15, &local_1c4);
                local_1c8 = 0;
                sub_14027f120(a4, 0x14a54d56d, &local_1c8);
                v9 = a1->f0x14_32;
                if (v9 != 0) {
                    v10 = (float)v6 * 3.0517578e-5f;
                    v11 = (void *)a1->f0x20_64;
                    v12 = *(uint64_u *)&g_146df5b88;
                    v13 = (void *)v5 + 32;
                    *(uint64_u *)&local_1bc[4] = 0x8000000080000000;
                    *(uint64_u *)&local_1bc[12] = 0x8000000080000000;
                    *(uint64_u *)&local_1bc[20] = 0x3f0000003f000000;
                    *(uint64_u *)&local_1bc[28] = 0x3f0000003f000000;
                    v14 = v9;
                    do {
                        v15 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                        v16 = v11 + ((uint64_t)f32_to_i32_trunc(v10 * (float)(int32_t)((uint32_t)v15 & 0x7fff)) << 4);
                        v17 = *(float_u *)v16;
                        v18 = *(float_u *)(v16 + 4);
                        if (v18 >= v17) {
                            v12 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                            v19 = v18 - v17;
                            v18 = v17;
                        } else {
                            v12 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                            v19 = v17 + 360.0f - v18;
                        }
                        *(uint64_u *)&g_146df5b88 = v12;
                        v20 = as_f32((uint32_t)sub_14061ba90(f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), 3.051851e-5f * v19, v18)));
                        if (45.0f > as_f32(as_u32(v20) & 0x7fffffff)) {
                            v21 = (uint64_t)&local_1c0;
                        } else if (!(v20 >= -135.0f) || !(-45.0f >= v20)) {
                            v21 = !(v20 >= 45.0f) ? (uint64_t)local_1bc : (135.0f >= v20 ? (uint64_t)&local_1c4 : (uint64_t)local_1bc);
                        } else {
                            v21 = (uint64_t)&local_1c8;
                        }
                        v22 = *(float_u *)(v16 + 8);
                        v23 = f32_min_x86(*(float_u *)(v16 + 12), *(float_u *)v21);
                        if (v22 > v23) goto continue_b20;
                        v24 = v20 * 0.017453292f;
                        v25 = *(uint128_t *)&local_1bc[4];
                        v26 = v24 + *(float_u *)&local_1cd[1];
                        v27 = (uint128_t)as_u32(v26 * 0.63661975f);
                        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        v29 = (v25 & v28) | *(uint128_u *)&local_1bc[20];
                        *(uint64_u *)&local_198[48] = 0x100000001;
                        *(uint64_u *)&local_198[56] = 0x100000001;
                        v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
                        v31 = v_sitof32x4(v30);
                        v32 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v31, v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0)));
                        v33 = v_fmul32x4(v32, v32);
                        v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
                        v35 = v30 & u128(0x100000001, 0x100000001);
                        v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
                        v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
                        v39 = v_select32x4(v_eq32x4(v_sub32x4(v30, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v38, v25 ^ v38);
                        v40 = v_shuffle32x4(v39, (uint128_t)as_u32(v23), -1, 4, -1, -1);
                        v41 = v_fmul32x4(v39, v40);
                        v42 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v25 ^ v37), v40);
                        v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
                        v44 = v_fadd32x4(v42, v43);
                        *(uint128_t *)local_148 = *(uint128_t *)&local_198[64];
                        *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 6, 5), v_fsub32x4(v43, v42), 5, 1, -1, 3);
                        sub_14125aa30(v13, local_198, local_148);
                        if (*(uint8_t *)&local_198[40] != 1) {
                            v45 = (uint128_t)as_u32(v23);
                        } else {
                            v46 = *(float_u *)&local_198[36];
                            if (!(v46 >= 0.0f)) {
                                v45 = (uint128_t)as_u32(v23);
                            } else if (!(1.0f > v46)) {
                                v45 = (uint128_t)as_u32(v23);
                            } else {
                                v47 = v23 * v46;
                                if (v22 > v47) goto continue_b20;
                                v45 = (uint128_t)as_u32(v47);
                            }
                        }
                        v48 = *(uint128_t *)&local_1bc[4];
                        v49 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                        *(uint64_u *)&g_146df5b88 = v49;
                        v50 = insert128(v45, as_u32(f32_fma((float)(int32_t)((uint32_t)v49 & 0x7fff), (as_f32((uint32_t)v45) - v22) * 3.051851e-5f, v22)), 0, 32);
                        v51 = v_shuffle32x4(v50, v50, -1, 4, -1, -1);
                        v52 = (uint128_t)as_u32(v24 * 0.63661975f);
                        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                        v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & v48) | *(uint128_u *)&local_1bc[20]));
                        v55 = v_sitof32x4(v54);
                        v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0)));
                        v57 = v_fmul32x4(v56, v56);
                        v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v59 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
                        v60 = v54 & *(uint128_u *)&local_198[48];
                        v61 = v_select32x4(v_eq32x4(v60, 0), v59, v58);
                        v62 = v_select32x4(v_sub32x4(0, v60), v59, v58);
                        v63 = v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0);
                        v64 = v_fmul32x4(v51, v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v63, v63)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ v48));
                        v65 = v_fmul32x4(v_select32x4(v63, v61, v61 ^ v48), v51);
                        v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
                        v67 = v_fadd32x4(v66, v65);
                        v4 = v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 0, 6, 5), v_fsub32x4(v66, v65), 5, 1, -1, 3);
                        goto L_b24;
                    continue_b20:
                        v14 = v14 - 1;
                    } while (v14 != 0);
                }
            }
        }
    }
    if (v1 == 0 || a1->f0x10_8 != 1) {
        return;
    }
    v4 = 0;
L_b24:
    *(uint128_t *)local_198 = v4;
    sub_14017c310(a4, a1->f0x4_32, local_198, 0x8000);
    sub_14017c310(a4, a1->f0x8_32, &local_198[4], 0x8000);
    sub_140437e10(a4, a1->f0x0_32, 0); return;
}
