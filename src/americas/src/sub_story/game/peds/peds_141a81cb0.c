#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a81cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/weapons/weapons_141a82430.h"
#include "americas/src/sub_story/game/peds/peds_141a82480.h"
#include "americas/src/sub_story/game/system/system_143b0ca90.h"
#include "americas/src/sub_story/game/system/system_143d6c800.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

void sub_141a81cb0(struct s_141a81cb0_0 *a1)
{
    float v1, v24, v43, v55, v65, v67;
    uint64_t v2, v3, v8, v12, v13, v25, v47, v71;
    void *v4, *v22, *v23;
    uint32_t v5, v7, v10, v11, v56, v72;
    struct s_141a81cb0_32 *v6;
    struct s_141a81cb0_33 *v9;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v38,
        v39, v40, v41, v42, v44, v48, v49, v50, v51, v52, v53, v54, v57, v59, v60, v61, v62, v63, v64,
        v66, v68, v70;
    struct s_141a81cb0_34 *v21;
    struct s_144e40a00_0 *v33;
    struct s_144e40a00_0 *v37;
    uint8_t v45, v69;
    struct s_143d6c800_0 *v46;
    struct s_1401e3b80_0 *v58;
    struct s_141a82480_0 *v73;
    uint128_t local_188;
    uint8_t local_178[27];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0x8_64;
    v3 = v2 & 0xfffffffffffffff0;
    a1->f0x4c_f32 = a1->f0x4c_f32 - v1;
    v4 = (void *)(v3 + 156);
    v5 = *(uint32_u *)v4;
    v6 = (struct s_141a81cb0_32 *)sub_14536abf0(v5);
    v7 = v6->f0x160_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = v9->f0x0_64;
                    if (v12 != 0) {
                        v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
                        local_118 = *(uint128_t *)(v3 + 112);
                        sub_144dc3790(&local_118, local_178);
                        if ((a1->f0x70_8 & 1) == 0) {
                            local_188 = *(uint128_t *)((void *)a1 + 16);
                        } else {
                            local_128 = *(uint128_t *)(v13 + 112);
                            sub_144dc3790(&local_128, &local_188);
                        }
                        v14 = local_188;
                        v15 = v_fsub32x4(v14, *(uint128_u *)local_178);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = rsqrtps(v18);
                        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                        v21 = (struct s_141a81cb0_34 *)sub_141a82430(v2);
                        if (v21 != NULL) {
                            if (*(float_u *)(v21->f0x10_64 + 556) > as_f32((uint32_t)v20)) {
                                v22 = (void *)(v3 + 233);
                                *(uint8_t *)v22 = *(uint8_t *)v22 | 8;
                                return;
                            }
                        }
                        if (!(0.0f >= a1->f0x4c_f32)) goto L_b2;
                        v23 = (void *)sub_140b7d930(v6->f0x16c_32);
                        if ((uint8_t)sub_1450e1330(v23, 7) == 0) {
                            if ((uint8_t)sub_1450e1330(v23, 107) == 0) goto L_b17;
                        }
                        v24 = a1->f0x50_f32;
                        if (v24 > 0.0f) {
                            v25 = a1->f0x8_64 & 0xfffffffffffffff0;
                            v26 = *(uint128_t *)(v25 + 64);
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v30 = rsqrtps(v29);
                            v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fmul32x4(v26, v_fcmp_olt32x4(0, v18) & v_fmul32x4(v19, v15))), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            a1->f0x50_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) < 0.0f) & as_u32(v24 - v1);
                            v33 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v13 + 156));
                            if (v33 == NULL) {
                                local_158 = 0;
                                v34 = 0;
                            } else {
                                sub_144e40a00(v33, &local_158);
                                v34 = local_158;
                            }
                            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 1e-6f) {
                                v37 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v25 + 156));
                                if (v37 == NULL) {
                                    v38 = 0;
                                } else {
                                    sub_144e40a00(v37, &local_d8);
                                    v38 = local_d8;
                                }
                                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v42 = rsqrtps(v41);
                                v43 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41));
                                if (v43 > 0.0f) {
                                    v44 = (uint128_t)as_u32(as_f32((uint32_t)v20) / v43);
                                    v14 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), local_158, v14);
                                    local_188 = v14;
                                }
                            }
                            local_138 = v14;
                            sub_143b0ca90(a1, &local_138);
                            local_e8 = local_188;
                            sub_143b0d010(a1, &local_e8, v1);
                        }
                    L_b17:
                        if ((a1->f0x70_8 & 2) != 0) goto L_b2;
                        v45 = *(uint8_t *)(v13 + 48);
                        if (v45 != 3) {
                            if (v45 != 2) goto L_b2;
                        } else {
                            v13 = sub_144dd7510(*(uint32_u *)(v13 + 156));
                            if (v13 == 0) goto L_b2;
                        }
                        v46 = (struct s_143d6c800_0 *)sub_143b0d7c0(*(uint64_u *)&g_14ab56e30, v13);
                        if (v46 == NULL) goto L_b2;
                        sub_143d6c800(v46, v20);
                        goto L_b2;
                    }
                }
            }
        }
    }
    if (1.0f > a1->f0x5c_f32) {
        v47 = sub_1450bb780(v5);
        if (v47 != 0) {
            sub_144e40a00(v47, local_178);
            v48 = *(uint128_t *)local_178;
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52);
            v54 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v53, v48), 0x3f800000);
            v55 = v1 + a1->f0x5c_f32;
            v56 = (uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55));
            a1->f0x5c_32 = v56;
            v57 = (uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v53, v51));
            *(uint128_t *)local_178 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v54), v_shuffle32x4((uint128_t)v56, (uint128_t)v56, 0, 0, 0, 0), v54), v_shuffle32x4(v57, v57, 0, 0, 0, 0));
            local_f8 = *(uint128_t *)local_178;
            sub_1401e3b80(v47, &local_f8);
        }
    }
L_b2:
    v58 = (struct s_1401e3b80_0 *)sub_1450bb780(*(uint32_u *)v4);
    if (v58 != NULL) {
        sub_144e40a00(v58, local_178);
        v59 = *(uint128_t *)local_178;
        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v63) * as_f32((uint32_t)v63) * as_f32((uint32_t)v62), -0.5f, 0.5f), as_f32((uint32_t)v63), as_f32((uint32_t)v63)) * as_f32((uint32_t)v62)), 0, 32);
        v65 = as_f32((uint32_t)v64) + -160.0f;
        v66 = insert128(v64, as_u32(v65), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v67 = f32_max_x86(as_f32((uint32_t)v66), v65);
        v68 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < v65), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v64, (uint32_t)-(int32_t)(v65 == as_f32((uint32_t)v66)), 0, 32) & 0x3f800000)), as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(v1 * 25.0f, v67))), as_f32((uint32_t)v64)));
        local_108 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fcmp_olt32x4(0, v62) & v_fmul32x4(v63, v59));
        sub_1401e3b80(v58, &local_108);
    }
    if ((v6->f0x20_32 & 0x429) != 1) {
        return;
    }
    v69 = *(uint8_t *)(v3 + 48);
    if ((uint8_t)sub_144dd12a0(v69, *(uint32_u *)v4, local_178) == 0) {
        v70 = 0;
    } else {
        v70 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v69 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_178 << 4)));
    }
    local_148 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_148, local_178);
    *(uint128_t *)local_178 = v_fadd32x4(v70, *(uint128_u *)local_178);
    *(uint64_u *)&local_178[16] = 0x1f43fa00000;
    *(uint16_u *)&local_178[24] = 256;
    if ((~*(uint32_u *)(v3 + 164) & 0x7ffe) == 0) {
        v71 = 0;
    } else {
        v72 = *(uint32_u *)(v3 + 160);
        v71 = sub_144d9d7a0((uint16_t)v72, v72 >> 16);
    }
    v73 = *(ptr_u *)&g_14ab56e30;
    *(uint8_t *)&local_178[26] = v71;
    sub_141a82480(v73, local_178);
    return;
}
