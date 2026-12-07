#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b2770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ff0.h"
#include "americas/src/sub_story/game/task/ai_140fda4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b32f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3310.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/network/network_141b2bcc0.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"
#include "americas/src/sub_story/game/renderer/renderer_143d26770.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

uint64_t sub_1413b2770(struct s_1413b2770_0 *a1)
{
    uint64_t rax;
    struct s_1413b2770_32 *v1;
    uint8_t v2, v15, v22, v37;
    void *v3, *v4, *v5, *v8, *v14, *v17, *v18, *v20, *v30, *v31, *v43, *v70;
    uint64_t v6, v7, v12, v13, v19, v27, v32, v34, v36, v38, v40, v46, v59;
    uint32_t v9, v21, v28, v35, v39, v71;
    struct s_1413b2770_33 *v10;
    struct s_1413b2ec0_2 *v11;
    uint128_t v16, v23, v24, v25, v26, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63,
        v64, v65, v66, v67;
    float v29, v68, v69;
    struct s_1413b2770_35 *v33;
    struct s_1413b2770_36 *v41;
    struct s_1413b2770_37 *v42;
    struct s_141892950_0 *v44;
    struct s_1413b2770_39 *v45;
    struct s_1413b2770_40 *v47, *v48;
    struct s_1413b2770_42 *v49;
    struct s_1413b2770_38 *v72;
    uint8_t local_219;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[16];
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[64];
    uint8_t local_148[96];

    v1 = (struct s_1413b2770_32 *)a1->f0xb0_64;
    v2 = a1->f0x121_8 >> 4;
    if (((v1 != NULL) & v2) != 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = (void *)VCALL(v3, 18)(v3);
    local_190 = (uint64_t)v4;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if (*(uint64_u *)(v3 + 32) == 0) {
        return (uint64_t)v4;
    }
    if (v1->f0xd00_32 == 0) {
        return (uint64_t)v4;
    }
    v5 = (void *)v1 + 2736;
    local_1c0 = (uint64_t)v1 + 1648;
    local_200 = (uint64_t)v5;
    local_198 = (uint64_t)v1 + 64;
    v4 = (void *)v1 + 2820;
    local_1a0 = (uint64_t)v4;
    v6 = 0;
    for (;;) {
        v7 = v6 * 96;
        if (*(uint8_t *)(v5 + v7 + 56) != 1) break;
        v8 = v3 + 156;
        v9 = *(uint32_u *)v8;
        v10 = (struct s_1413b2770_33 *)sub_144dd1230(v9);
        v5 = (void *)local_200;
        v4 = (void *)sub_144db7a10(v9);
        if (v10 != NULL && *(float_u *)(v4 + 1116) > 0.0f) {
            if (v10->f0x44_f32 > 0.9f) break;
        }
        v11 = (struct s_1413b2ec0_2 *)local_190;
        *(uint64_u *)local_188 = 0x3f800000;
        *(uint64_u *)&local_188[8] = 0;
        *(uint64_u *)&local_188[16] = 0x3f80000000000000;
        *(uint64_u *)&local_188[24] = 0;
        *(uint64_u *)&local_188[32] = 0;
        *(uint64_u *)&local_188[40] = 0x3f800000;
        v12 = v7 + (uint64_t)v5;
        *(uint128_t *)&local_188[48] = 0;
        sub_1413b2ec0(v1, (uint32_t)v6, v11, local_188);
        v13 = v6 * 48;
        v14 = (void *)(v6 * 144 + local_198);
        *(uint32_u *)(local_1c0 + v13 + 28) = 0;
        v15 = (uint8_t)sub_140fd9ff0(a1->f0x8_64, a1->f0x10_32, v14, *(uint32_u *)(v12 + 72));
        if (v15 != 0) {
            v16 = *(uint128_t *)&local_188[48];
            v17 = (void *)(v13 + local_1c0);
            local_219 = v15;
            *(uint128_t *)v17 = v16;
            *(uint32_u *)(v17 + 16) = *(uint32_u *)(v12 + 60);
            sub_1413b3310(v17, sub_1413b2eb0(v1));
            v18 = v14 + 96;
            v19 = *(uint64_u *)v18;
            v20 = v17 + 28;
            v21 = *(uint32_u *)v20;
            local_1e0 = (uint64_t)v18;
            local_218 = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
            if (v21 == 0) {
                v22 = local_219;
            } else {
                v23 = *(uint128_t *)local_188;
                v24 = *(uint128_t *)&local_188[16];
                v25 = *(uint128_t *)&local_188[32];
                v26 = *(uint128_t *)&local_188[48];
                local_1d8 = 0;
                *(uint128_t *)&local_148[64] = v23;
                v27 = 0;
                v28 = v21;
                v29 = 3.4028235e38f;
                do {
                    v30 = v17 + 32;
                    v31 = *(ptr_u *)v30;
                    local_210 = v27;
                    v32 = v27 << 4;
                    *(uint32_u *)local_1f8 = v28;
                    *(uint64_u *)local_1b8 = v32;
                    v33 = *(ptr_u *)(v31 + v32);
                    if (v33->f0x30_8 != 2) {
                        v34 = local_210;
                        v28 = *(uint32_u *)local_1f8;
                        v22 = local_219;
                    } else {
                        v35 = v33->f0x9c_32;
                        v36 = sub_1452efd70(v35);
                        if ((uint8_t)v36 == 0) {
                            v37 = *(uint8_t *)(v12 + 84);
                            local_1cc = v35;
                            local_208 = (uint64_t)v33;
                            if (v37 == 1) {
                                v38 = sub_1438851d0(*(uint32_u *)v8);
                                if ((uint32_t)v38 != 0) {
                                    v34 = local_210;
                                    v28 = *(uint32_u *)local_1f8;
                                    v22 = local_219;
                                    goto continue_b17;
                                }
                            }
                            v39 = v1->f0xd00_32;
                            if (v39 != 0) {
                                local_1c8 = local_1a0;
                                v40 = 0;
                                do {
                                    if (v6 == v40) goto continue_b29;
                                    v41 = (struct s_1413b2770_36 *)sub_1401c0190(*(uint32_u *)v8, (uint32_t)v40);
                                    if (v41 == NULL) goto continue_b29;
                                    v42 = (struct s_1413b2770_37 *)sub_144dc3fe0(v41->f0x9c_32);
                                    if (v42 == NULL || v42->f0xa0_8 != 1) goto continue_b29;
                                    v43 = (void *)local_1c8;
                                    if (*(uint8_t *)v43 == 0) goto continue_b29;
                                    v34 = local_210;
                                    v28 = *(uint32_u *)local_1f8;
                                    v22 = local_219;
                                    goto continue_b17;
                                continue_b29:
                                    local_1c8 = local_1c8 + 96;
                                    v40 = v40 + 1;
                                } while (v39 != v40);
                            }
                            v44 = (struct s_141892950_0 *)sub_144dc3fe0(local_1cc);
                            v45 = (struct s_1413b2770_39 *)local_208;
                            *(uint64_u *)local_148 = 0x3f800000;
                            *(uint64_u *)&local_148[8] = 0;
                            *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_148[24] = 0;
                            *(uint64_u *)&local_148[32] = 0;
                            *(uint64_u *)&local_148[40] = 0x3f800000;
                            *(uint128_t *)&local_148[48] = 0;
                            v46 = v45->f0x20_64;
                            v47 = (struct s_1413b2770_40 *)VCALL(v45, 81)(v45);
                            if (v46 != 0 && (uint8_t)(uint64_t)v47 != 0) {
                                v47 = (struct s_1413b2770_40 *)sub_141892950(v44, local_148, *(uint32_u *)(*(uint64_u *)v30 + *(uint64_u *)local_1b8 + 8), 0);
                                if ((uint8_t)(uint64_t)v47 != 0) {
                                    if (*(uint8_t *)(v12 + 76) == 1) {
                                        v47 = (struct s_1413b2770_40 *)sub_14515d910(*(uint32_u *)(local_208 + 156));
                                        if (v47 == NULL) goto L_b55;
                                        v48 = (struct s_1413b2770_40 *)sub_14519bff0(v47, 0);
                                        if ((uint32_t)(uint64_t)v48 != v47->f0x94_32) {
                                            v47 = v48;
                                            goto L_b55;
                                        }
                                        v47 = (struct s_1413b2770_40 *)sub_143d29690(v47);
                                        if (v47 != v3) goto L_b55;
                                    }
                                    v49 = (struct s_1413b2770_42 *)sub_1413b32f0(v1, (uint32_t)v6);
                                    v50 = cosf(v49->f0x40_f32 * 0.017453292f);
                                    v51 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)&local_148[16]), 0, 0, 1, 2, 7);
                                    v52 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_148[64], *(uint128_u *)local_148), 0, 0, 1, 2, 7);
                                    v53 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
                                    v54 = v_fadd32x4(v_shuffle32x4(v53, 0, 0, 2, 4, 6), v_shuffle32x4(v53, 0, 1, 3, 5, 7));
                                    if (v49->f0x44_8 != 0) {
                                        v54 = v_fmax_x86_32x4(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54);
                                    }
                                    v55 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)&local_148[32]), 0, 0, 1, 2, 7);
                                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v50) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) || as_f32((uint32_t)v50) > as_f32((uint32_t)v54)) {
                                        v47 = (struct s_1413b2770_40 *)__clobbered_rax;
                                    } else if (as_f32((uint32_t)v50) > as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3))) {
                                        v47 = (struct s_1413b2770_40 *)__clobbered_rax;
                                    } else {
                                        v57 = *(uint128_t *)&local_148[48];
                                        *(uint128_t *)&local_148[80] = v_sub16x8(v57, v26);
                                        v58 = v_shuffle32x4(v_fsub32x4(v57, v26), *(uint128_u *)&local_148[80], 0, 1, 2, 7);
                                        v47 = (struct s_1413b2770_40 *)local_1e0;
                                        v59 = local_208;
                                        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v58);
                                        v62 = v_shuffle32x4(v_fmul32x4(v25, v61), 0, 0, 1, 2, 7);
                                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                        v65 = v_fmuladd32x4(v_fneg32x4(v64), v25, v61);
                                        *(uint128_t *)local_1b8 = v64;
                                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                        v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                                        v69 = as_f32(rsqrtss(as_u32(v68)));
                                        *(uint128_t *)local_1f8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v68), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v69 * v69 * v68, -0.5f, 0.5f), v69, v69) * v68), 0, 32);
                                        if (v47->f0x0_64 == v59) {
                                            if (!(as_f32((uint32_t)*(uint128_t *)local_1f8) > v49->f0x3c_f32)) {
                                                local_218 = 0;
                                                goto L_b55;
                                            }
                                            v70 = (void *)local_1e0;
                                            local_218 = 0;
                                            ((void (*)(FD_ANYARGS))sub_14546b690)(v70, 0,   &v47);
                                        }
                                        if (as_f32((uint32_t)*(uint128_t *)local_1b8) > 0.0f && v29 > *(float_u *)local_1f8) {
                                            v71 = *(uint128_t *)local_1f8;
                                            v47 = (struct s_1413b2770_40 *)local_208;
                                            local_1d8 = (uint64_t)v47;
                                            v29 = as_f32(v71);
                                        }
                                    }
                                }
                            }
                        L_b55:
                            v34 = local_210;
                            v28 = *(uint32_u *)v20;
                            v22 = local_219;
                        } else {
                            v34 = local_210;
                            v28 = *(uint32_u *)local_1f8;
                            v22 = local_219;
                        }
                    }
                continue_b17:
                    v5 = (void *)local_200;
                    v27 = v34 + 1;
                } while (v27 < v28);
                if (local_1d8 != 0) {
                    v72 = (struct s_1413b2770_38 *)sub_1413b32f0(v1, (uint32_t)v6);
                    if (v72->f0x3c_f32 >= v29) {
                        ((int32_t (*)(FD_ANYARGS))sub_141b2bcc0)(v3, local_1d8, v72->f0x39_8, (uint32_t)v6, 1,   &v72);
                    }
                    v22 = local_219;
                    v5 = (void *)local_200;
                }
            }
            if ((v22 & (uint8_t)local_218) == 1) {
                sub_14546b690(local_1e0, 0);
            }
        }
        v4 = (void *)(uint64_t)v1->f0xd00_32;
        v6 = v6 + 1;
        if (v6 >= (uint64_t)v4) break;
    }
    return (uint64_t)v4;
}

void *sub_1413b2eb0(void *a1)
{
    return a1 + 2616;
}

void sub_1413b2ec0(void *a1, uint32_t a2, struct s_1413b2ec0_2 *a3, struct s_1413b2ec0_3 *a4)
{
    struct s_1413b2ec0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    void *v7;
    uint8_t local_11c[84];

    *(uint32_u *)local_11c = 0xffffffff;
    v1 = (struct s_1413b2ec0_32 *)sub_1413b32f0(a1, a2);
    sub_14006feb0(a3->f0x0_64, v1->f0x0_32, local_11c);
    v2 = *(uint32_u *)local_11c;
    if (v2 == -1) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    sub_140fda4b0(a3, v3, a4);
    v4 = a4->f0x8_32;
    v5 = v1->f0x10_32;
    v6 = *(uint128_t *)a4;
    v7 = (void *)a4 + 48;
    v8 = *(uint128_t *)v7;
    v9 = v1->f0x14_32;
    v10 = v1->f0x18_32;
    v11 = *(uint128_t *)&a4->f0x10_32;
    v12 = *(uint128_t *)&a4->f0x20_32;
    v13 = a4->f0x0_32;
    v14 = a4->f0x4_32;
    v15 = a4->f0x10_32;
    v16 = a4->f0x14_32;
    v17 = a4->f0x20_32;
    *(uint128_t *)&local_11c[52] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v18 = a4->f0x18_32;
    *(uint128_t *)&local_11c[36] = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v19 = a4->f0x24_32;
    *(uint128_t *)&local_11c[4] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v20 = a4->f0x28_32;
    *(uint128_t *)&local_11c[20] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_11c[68] = v8;
    v21 = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v8))), *(uint128_u *)&local_11c[68], 0, 1, 2, 7);
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    v25 = v1->f0x20_32;
    v26 = v1->f0x24_32;
    v27 = v1->f0x28_32;
    v28 = v_fmuladd32x4(v12, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    v29 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v28);
    v30 = v_ftosi_rtz32x4(v_fadd32x4((v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v29));
    v31 = v_sitof32x4(v30);
    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v28)));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v_fmul32x4(v32, v33), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
    v35 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v30 & u128(0x100000001, 0x100000001);
    v37 = v_select32x4(v_eq32x4(v36, 0), v34, v35);
    v38 = v_select32x4(v_sub32x4(0, v36), v34, v35);
    v39 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v40 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v39);
    v41 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = (uint32_t)v41;
    v43 = (uint32_t)v40;
    v44 = v_shuffle32x4(v40, v41, 2, 2, 6, 6);
    v45 = v_shuffle32x4(v41, v40, 2, 2, 6, 6);
    v46 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v40, v41, 1, 1, 5, 5), v_shuffle32x4(v42, v42, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v41, v40, 1, 1, 5, 5), v_shuffle32x4(v43, v43, 0, 0, 0, 0)), v_shuffle32x4(v45, v45, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v47 = v_fadd32x4(v46, v46);
    v48 = v_shuffle32x4(v46, v46, 3, 3, 7, 7);
    v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v52 = v_fmuladd32x4(v50, v47, v_fmul32x4(v51, v48));
    v53 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v54 = v_fmuladd32x4(v_fneg32x4(v48), v53, v_fmul32x4(v49, v47));
    v55 = v_fmuladd32x4(v_fneg32x4(v53), v50, v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v56 = v_shuffle32x4(v54, v_shuffle32x4(v55, v52, 0, 5, 2, 3), 4, 5, 2, 3);
    v57 = v_shuffle32x4(v52, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
    v58 = v_shuffle32x4(v55, v_shuffle32x4(v52, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    v59 = v_fmuladd32x4(v58, *(uint128_u *)&local_11c[20], v_fmuladd32x4(v57, *(uint128_u *)&local_11c[4], v_fmul32x4(v56, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v60 = v_shuffle32x4(v_fmuladd32x4(v58, *(uint128_u *)&local_11c[36], v_fmuladd32x4(v57, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v56))), v11, 0, 1, 2, 7);
    *(uint128_t *)a4 = v_fmuladd32x4(v58, *(uint128_u *)&local_11c[52], v_fmuladd32x4(v57, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v56)));
    *(uint128_t *)&a4->f0x10_32 = v60;
    *(uint128_t *)&a4->f0x20_32 = v_shuffle32x4(v59, v12, 0, 1, 2, 7);
    return;
}
