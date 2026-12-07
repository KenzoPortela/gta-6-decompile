#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/task/ai_1405773f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f83f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9a00.h"
#include "americas/src/sub_story/game/physics/physics_144ec70e0.h"
#include "americas/src/sub_story/game/task/ai_144f9f9e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_145207690.h"
#include "americas/src/sub_story/game/network/network_1452d7740.h"
#include "americas/src/sub_story/game/scene/scene_145380d60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd630.h"
#include "americas/src/sub_story/game/system/system_145560300.h"

void sub_14026f7a0(struct s_14026f7a0_0 *a1)
{
    struct s_14026f7a0_32 *v1, *v40, *v45;
    struct s_14026f7a0_33 *v2, *v37, *v44, *v47;
    struct s_14026f7a0_34 *v3;
    uint32_t v4, v6, v8, v9, v10, v11, v12, v14, v17, v18, v21, v22, v23, v24, v27, v28, v29, v30, v32,
        v34, v39;
    float v5, v33, v38, v46, v58;
    uint8_t v7, v31;
    void *v13, *v19, *v25;
    uint128_t v15, v16, v20, v26, v35, v41, v42, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83;
    struct s_1405773f0_0 *v36;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14026f7a0_32 *)a1->f0x8_64;
    v2 = (struct s_14026f7a0_33 *)a1->f0x10_64;
    v3 = (struct s_14026f7a0_34 *)v1->f0x8_64;
    v4 = v1->f0x48_32;
    v5 = v1->f0x2cc_f32;
    v6 = v3->f0x30_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v6 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v3->f0x38_64;
        v14 = v12 >> 7;
        v15 = (uint8_t)v12 & 0x7f;
        v16 = v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v17 = v14;
        for (;;) {
            v18 = v17 & v8;
            v19 = v13 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v16));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v9) goto continue_14026f89f;
                    if ((v23 | (v18 << 4)) == -1) {
                        v7 = 0;
                        goto L_b18;
                    }
                    for (;;) {
                        v24 = v14 & v8;
                        v25 = v13 + (uint64_t)v24 * 144;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v16));
                        if (v27 != 0) {
                            v22 = (uint16_t)v27;
                            for (;;) {
                                v28 = ctz32(v22);
                                if (*(uint32_u *)(v25 + ((uint64_t)v28 << 3) + 16) == v9) {
                                    v29 = v28 | (v24 << 4);
                                    goto break_b16;
                                }
                                v30 = (v22 - 1) & v22;
                                if (v30 != 0) {
                                    v22 = v30;
                                } else {
                                    v22 = v30;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                            v29 = 0xffffffff;
                            break;
                        }
                        v14 = v24 + 1;
                    }
                break_b16:
                    v31 = *(uint8_t *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3)) + 40);
                    v7 = v31 & 1;
                    goto L_b18;
                continue_14026f89f:
                    v32 = (v22 - 1) & v22;
                    v22 = v32;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v7 = 0;
    }
L_b18:
    v33 = v5 + 1.0f;
    v34 = v1->f0x44_32;
    v35 = *(uint128_t *)((void *)v2 + 512);
    sub_145191a10(v1, v2);
    sub_145190f70(a1->f0x8_64, a1->f0x10_64);
    sub_145560300(a1, v4);
    sub_1424f9a00(a1);
    v36 = (struct s_1405773f0_0 *)v1->f0x28_64;
    if (v36 != NULL) {
        v37 = (struct s_14026f7a0_33 *)a1->f0x10_64;
        local_c8 = *(uint128_t *)((void *)v37 + 528);
        sub_1405773f0(v36, &local_108, (void *)v37 + 544, &local_c8, v34);
        local_b8 = v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), local_108);
        local_108 = 0;
        sub_145194b30(a1, &local_108, &local_b8);
    }
    v38 = f32_max_x86(v33, 0.0f);
    sub_145193320(a1, v4);
    if (*(uint64_u *)(a1->f0x10_64 + 672) != 0) {
        sub_14519b420(a1, v2->f0x1a8_32, v2->f0x1ac_32, 0.0f != v2->f0x1b4_f32, v2->f0x1d5_8, v2->f0x1bc_32, v7, *(uint8_t *)(a1->f0x8_64 + 114), v4);
    }
    sub_1454cd630(a1, v4);
    sub_144f9f9e0(a1->f0x8_64, a1->f0x10_64, v4);
    v39 = (uint32_t)sub_14519bff0(v1->f0x10_64, 0);
    sub_145192470(a1, v2->f0x1a8_32, v2->f0x1ac_32, v2->f0x1b0_32, v2->f0x1b8_32, v2->f0x1c4_32, v2->f0x1b4_32, v38, *(uint32_u *)(v1->f0x10_64 + 336), v39, v7, v4);
    v40 = (struct s_14026f7a0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_145192440(*(uint32_u *)(v40->f0x38_64 + 520), v40->f0x75_8) == 0) {
        sub_1424f83f0(a1, v4);
    } else {
        sub_1452d7740(a1, v4);
        sub_1424f83f0(a1, v4);
        sub_145207690(a1, v4);
    }
    sub_144ec70e0(a1, v4);
    v41 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0);
    v42 = rcpps(v41);
    v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
    local_d8 = v_fmul32x4(v43, v_fsub32x4(*(uint128_t *)(a1->f0x10_64 + 512), v35));
    sub_145380d60(a1, &local_d8, v4, __noarg);
    v44 = (struct s_14026f7a0_33 *)a1->f0x10_64;
    if (v44->f0x2a0_64 != 0 && v44->f0x2a8_64 != 0) {
        sub_145198890(a1, v2->f0x1a8_32, v2->f0x1ac_32, v2->f0x1b4_32, v4);
    }
    v45 = (struct s_14026f7a0_32 *)a1->f0x8_64;
    v46 = *(float_u *)(v45->f0x10_64 + 272);
    if (!(v46 >= 0.0f)) {
        sub_145191070(a1); return;
    }
    v47 = (struct s_14026f7a0_33 *)a1->f0x10_64;
    v48 = *(uint128_t *)((void *)v47 + 544);
    v49 = *(uint128_t *)((void *)v47 + 576);
    v50 = *(uint128_t *)((void *)v47 + 560);
    v51 = v_fmuladd32x4(v43, *(uint128_t *)((void *)v47 + 32), *(uint128_u *)((void *)v45 + 128));
    v52 = (uint128_t)as_u32(v45->f0x94_f32 * v45->f0x7c_f32);
    v53 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fneg32x4(v_fmul32x4(v43, *(uint128_u *)((void *)v47 + 16))));
    v54 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
    v55 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
    v56 = (uint32_t)v51;
    v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v55, 0, 4, 1, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0)))));
    if (v47->f0x330_8 == 0) {
        *(uint128_t *)((void *)v47 + 784) = v53;
        *(uint128_t *)(a1->f0x10_64 + 800) = v57;
        v47 = (struct s_14026f7a0_33 *)a1->f0x10_64;
        v47->f0x330_8 = 1;
        v45 = (struct s_14026f7a0_32 *)a1->f0x8_64;
        v46 = *(float_u *)(v45->f0x10_64 + 272);
    }
    v58 = 1.0f - v46;
    if (v58 > 0.0f) {
        v59 = *(uint128_t *)((void *)v45 + 160);
        v60 = *(uint128_t *)((void *)v47 + 800);
        v61 = *(uint128_t *)((void *)v47 + 784);
        v62 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
        v63 = rcpps(v59);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v59, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v_fsub32x4(v60, v57));
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rsqrtps(v67);
        v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
        v70 = rcpps(v69);
        v71 = v_fmuladd32x4(v59, v_select32x4(v_fcmp_olt32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v69), v_fmul32x4(v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v64), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70)), v64), v60);
        v72 = v45->f0x7c_32;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = rcpps(v73);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74)), v_fsub32x4(v61, v53));
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
        v81 = rcpps(v80);
        v82 = (uint32_t)v71;
        v83 = v45->f0x48_32;
        local_f8 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), *(uint128_u *)((void *)v47 + 576), v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), *(uint128_u *)((void *)v47 + 560), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)((void *)v47 + 544)))), v62);
        local_e8 = v_fmul32x4(v_fmuladd32x4(v73, v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v80), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v75), v75), v61), v62);
        sub_145193bd0(a1, &local_e8, &local_f8, v83);
    }
    sub_145191070(a1); return;
}
