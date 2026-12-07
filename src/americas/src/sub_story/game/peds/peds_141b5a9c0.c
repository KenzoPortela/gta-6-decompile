#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b5a9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141b5a9c0(void *a1, struct s_141b5a9c0_1 *a2, uint8_t a3)
{
    struct s_1452dfd90_0 *v1;
    struct s_141b5a9c0_32 *v2;
    struct s_141b5a9c0_33 *v3;
    void *v4, *v11, *v65;
    uint64_t v5, v7, v13, v61;
    uint32_t v6, v9, v10, v14, v60, v63, v64;
    struct s_141b5a9c0_34 *v8;
    struct s_141b5a9c0_35 *v12;
    struct s_141b5a9c0_38 *v15;
    uint128_t v16, v17, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v57, v58, v59;
    float v20, v22, v23, v56;
    struct s_141b5a9c0_36 *v62;
    uint8_t local_f1[9];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (*(uint64_u *)a1 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        *(uint64_u *)a1 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v2 = (struct s_141b5a9c0_32 *)sub_144dd7510(a2->f0x9c_32);
    *(uint8_t *)local_f1 = 0;
    if (v2 != NULL) {
        sub_14170e7d0(local_f1);
        if ((uint8_t)sub_14170e840(2, a3, a3) != 0) {
            if ((int32_t)sub_1411f9eb0(sub_144eb3780(v2->f0x9c_32) + 64, 1, 1, 0, 0) <= 2) {
                v3 = (struct s_141b5a9c0_33 *)sub_144e24670(v2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = (void *)VCALL(&v3->f0x9e0_64, 1)((void *)v3 + 2528);
                    v5 = VCALL(&v3->f0x9e0_64, 2)((void *)v3 + 2528);
                    while ((uint64_t)v4 != v5) {
                        v6 = *(uint32_u *)v4;
                        v7 = (uint64_t)v6 & 0x1ffff;
                        if (v7 == 0x1ffff) goto continue_b14;
                        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                        if (v8 == NULL) goto continue_b14;
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b14;
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) != v10) goto continue_b14;
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) goto continue_b14;
                        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                        for (;;) {
                            v13 = sub_145234970(v12, 0, 0);
                            *(uint64_u *)&local_f1[1] = v13;
                            if (v13 != 0) {
                                v14 = v12->f0x9c_32;
                                if ((uint8_t)sub_14506c670(v12->f0x20_64, v14) == 0) {
                                    if ((uint8_t)sub_144dd0a60(v14) == 0) {
                                        if (*(uint8_t *)(sub_144eb3780(v14) + 65) == 0 || *(uint8_t *)&g_149e440f5 == 1) {
                                            if ((v12->f0xe8_32 & 0x380000) != 0x180000) {
                                                v15 = (struct s_141b5a9c0_38 *)sub_144eb34d0(v14);
                                                if (v15 == NULL || (v15->f0x10_8 & 2) == 0) {
                                                    if (v12->f0xfa_8 <= 8 && *(uint8_t *)&g_149e447e2 == 0) {
                                                        if ((*(uint8_t *)(sub_144e59150(*(uint32_u *)(*(uint64_u *)&local_f1[1] + 156)) + 43) & 8) != 0) {
                                                            local_c8 = *(uint128_t *)((void *)v2 + 112);
                                                            sub_144dc3790(&local_c8, &local_e8);
                                                            local_d8 = *(uint128_t *)((void *)v12 + 112);
                                                            sub_144dc3790(&local_d8, &local_a8);
                                                            v16 = local_a8;
                                                            v17 = local_e8;
                                                            v18 = v_fsub32x4(v17, v16);
                                                            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                                                            v20 = *(float_u *)&g_149e440d4;
                                                            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                                            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                                                            if (v22 > v20 * v20) goto L_b3;
                                                            v23 = *(float_u *)&g_149e440d0;
                                                            if (!(v23 * v23 > v22)) {
                                                                v24 = v_shuffle64x2(v18, v18, 1, 2);
                                                                if (!(f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) > *(float_u *)&g_149e440d8)) {
                                                                    v25 = *(uint128_t *)((void *)v12 + 80);
                                                                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                                                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                                                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                                                    v29 = rsqrtps(v28);
                                                                    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                                                                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                                                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                                                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                                                    v34 = rsqrtps(v33);
                                                                    v35 = *(uint128_t *)((void *)v2 + 80);
                                                                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                                                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                                                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                                                    v39 = rsqrtps(v38);
                                                                    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
                                                                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                                                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                                                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                                                    v44 = rsqrtps(v43);
                                                                    v45 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), 0x3f800000);
                                                                    v46 = v_shuffle32x4(v_fmul32x4(v45, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), 0x3f800000)), 0, 0, 1, 2, 7);
                                                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                                                    if (!(*(float_u *)&g_149e440dc > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))) {
                                                                        v48 = v_fsub32x4(v16, v17);
                                                                        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                                                                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                                                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                                                        v52 = rsqrtps(v51);
                                                                        v53 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), 0x3f800000), v45), 0, 0, 1, 2, 7);
                                                                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                                                        if (!(*(float_u *)&g_149e440e0 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))) {
                                                                            sub_144e40a00(sub_1450bb780(v12->f0x9c_32), &local_b8);
                                                                            v55 = local_b8;
                                                                            v56 = *(float_u *)&g_149e440f8;
                                                                            v57 = v_fmul32x4(v55, v55);
                                                                            v58 = (uint128_t)as_u32(v56 * v56);
                                                                            v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                                                            if ((v_fcmp_uge32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                                                sub_145302dc0(a1, v12);
                                                                                sub_14170e7d0(local_f1);
                                                                                sub_143a582b0();
                                                                                goto L_b3;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            for (;;) {
                                v4 = v4 + 4;
                                if ((uint64_t)v4 == v5) goto L_b3;
                                v60 = *(uint32_u *)v4;
                                v61 = (uint64_t)v60 & 0x1ffff;
                                if (v61 == 0x1ffff) continue;
                                v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3));
                                if (v62 == NULL) continue;
                                v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
                                if (((v63 >> 17) & 0x3ff) != v60 >> 22) continue;
                                v64 = v62->f0x30_32;
                                if ((v63 & v64) != v64) continue;
                                v65 = (void *)v62->f0x0_64;
                                if (v65 != NULL) break;
                            }
                            v12 = v65 + (uint32_t)v61 * v62->f0x8_32;
                        }
                    continue_b14:
                        v4 = v4 + 4;
                    }
                }
            }
        }
    }
L_b3:
    if (*(uint8_t *)local_f1 == 1) {
        sub_144d9dab0(&g_149e444b8);
    }
    return;
}
