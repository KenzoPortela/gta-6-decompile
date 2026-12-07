#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404273a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_140be68d0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_1404273a0(struct s_1404273a0_0 *a1)
{
    uint32_t v1, v10, v17, v24, v43;
    struct s_1404273a0_32 *v2;
    float v3, v67, v70;
    struct s_1404273a0_34 *v4;
    struct s_1404273a0_35 *v5;
    struct s_1404273a0_36 *v6;
    uint64_t v7, v9, v14, v16, v44;
    struct s_1404273a0_38 *v8;
    struct s_1404273a0_39 *v11;
    struct s_1404273a0_40 *v12;
    struct s_1404273a0_43 *v13;
    struct s_1404273a0_45 *v15;
    uint8_t v18;
    void *v19, *v49;
    struct s_1404273a0_33 *v20, *v25, *v32, *v60;
    uint128_t v21, v22, v23, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v42,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v68, v69, v71;
    struct s_1404273a0_46 *v41;
    struct s_1404273a0_48 *v45;
    struct s_1404273a0_50 *v46;
    uint16_t v47, v48;
    uint8_t local_148[9];
    uint8_t local_130[8];
    uint8_t local_128[16];
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint8_t local_d8[32];

    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 13)) != 0) {
        return;
    }
    v1 = a1->f0x58_32;
    if ((v1 & 0x400040) != 0) {
        return;
    }
    v2 = (struct s_1404273a0_32 *)a1->f0x8_64;
    if ((v2->f0x18_8 & 4) != 0 || a1->f0x18_32 != 3) {
        return;
    }
    if (!((v1 >> 17) & 1)) {
        v3 = v2->f0xc_f32;
        if (v3 == 0.0f) {
            return;
        }
    }
    v4 = (struct s_1404273a0_34 *)sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_144e25ab0(v4->f0x18_64, &local_110, v2->f0x30_32);
    sub_1406a2ab0(local_148, local_110);
    v5 = *(ptr_u *)local_148;
    if (v5 == NULL) {
        sub_1406a2840(local_148);
        return;
    }
    v6 = (struct s_1404273a0_36 *)v5->f0x20_64;
    if (v6 == NULL) {
        sub_1406a2840(local_148);
        return;
    }
    if ((v6->f0x26e_8 & 2) == 0) {
        sub_1406a2840(local_148);
        return;
    }
    v7 = sub_1401c0010(v5, *(uint16_u *)(*(uint64_u *)(v5->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
    v8 = *(ptr_u *)local_148;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x10_32;
        v9 = v10 + (v10 == 0);
    }
    if ((uint8_t)sub_145022f60(v6, ((uint64_t)(uint16_t)v7 << 32) | v9 | 0xffff000000000000) == 255) {
        sub_1406a2840(local_148);
        return;
    }
    v11 = *(ptr_u *)local_148;
    v12 = (struct s_1404273a0_40 *)v11->f0x20_64;
    if (v12 != NULL) {
        if ((v12->f0x26e_8 & 2) == 0) {
            v13 = (struct s_1404273a0_43 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
        } else {
            v14 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v15 = *(ptr_u *)local_148;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v17 = v15->f0x10_32;
                v16 = v17 + (v17 == 0);
            }
            v18 = (uint8_t)sub_145022f60(v12, ((uint64_t)(uint16_t)v14 << 32) | v16 | 0xffff000000000000);
            if (v18 == 255) {
                v13 = (struct s_1404273a0_43 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
            } else {
                v19 = *(ptr_u *)((void *)v12 + ((uint64_t)v18 << 3) + 1048);
                if (v19 == NULL) {
                    v13 = (struct s_1404273a0_43 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
                } else {
                    v13 = v19 + 16;
                }
            }
        }
    } else {
        v13 = (struct s_1404273a0_43 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
    }
    if (v13->f0x8c_8 != 0) {
        sub_1406a2840(local_148);
        return;
    }
    sub_144e40a00(sub_144db7a10(*(uint32_u *)(a1->f0x10_64 + 156)), &local_e8);
    v20 = (struct s_1404273a0_33 *)a1->f0x10_64;
    v21 = v_shuffle32x4(v_fmul32x4(local_e8, *(uint128_u *)((void *)v20 + 80)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (!(f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23)) > 0.1f)) {
        sub_1406a2840(local_148);
        return;
    }
    v24 = *(uint32_u *)(a1->f0x8_64 + 48);
    sub_144e1ecf0(VCALL(v20, 21)(v20), local_f8, v24);
    v25 = (struct s_1404273a0_33 *)a1->f0x10_64;
    v26 = *(uint32_u *)local_f8;
    v27 = *(uint32_u *)&local_f8[8];
    v28 = *(uint128_t *)((void *)v25 + 112);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = *(uint32_u *)&local_f8[4];
    v31 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)((void *)v25 + 96), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)v25 + 80), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)((void *)v25 + 64), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v28))));
    class_1462e6510__vf70((struct class_1462e6510 *)v25, local_d8);
    v32 = (struct s_1404273a0_33 *)a1->f0x10_64;
    v33 = *(uint128_t *)((void *)v32 + 64);
    v34 = *(uint128_t *)((void *)v32 + 80);
    v35 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v_fadd32x4(*(uint128_t *)local_d8, *(uint128_u *)&local_d8[16]));
    v37 = *(uint128_t *)((void *)v32 + 112);
    v38 = (uint32_t)v36;
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6)), *(uint128_u *)((void *)v32 + 96), v_fneg32x4(v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v37)))));
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 12)) == 0) {
        if ((a1->f0x5a_8 & 2) == 0) {
            sub_1406a2840(local_148);
            return;
        }
        v41 = (struct s_1404273a0_46 *)sub_144e258f0(v32);
        if (v41 == NULL) {
            v34 = v33;
            v42 = 0x41a00000;
        } else {
            sub_144e25ab0(v41, local_130, *(uint32_u *)(a1->f0x8_64 + 48));
            v43 = *(uint32_u *)local_130;
            v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
            if (*(uint16_u *)(v44 + 8) != (uint16_t)(v43 >> 16)) {
                v34 = v33;
                v42 = 0x41a00000;
            } else {
                v45 = *(ptr_u *)v44;
                if (v45 == NULL) {
                    v34 = v33;
                    v42 = 0x41a00000;
                } else {
                    v46 = *(ptr_u *)(v45->f0x8_64 + 32);
                    if (v46 == NULL) {
                        v34 = v33;
                        v42 = 0x41a00000;
                    } else {
                        if (v46->f0x10_8 == 6) {
                            v47 = *(uint16_u *)&local_130[4];
                            if (v47 != 0xfffe) {
                                v48 = (uint16_t)sub_1403dc2f0(v45, v47);
                                if (v48 == 0xffff || v48 >= v46->f0x9a_16 || *(uint64_u *)(v46->f0x70_64 + ((uint64_t)v48 << 3)) == 0) {
                                    v34 = v33;
                                    v42 = 0x41a00000;
                                    goto L_b21;
                                }
                            }
                        }
                        v49 = (void *)v41->f0x20_64;
                        if (v49 == NULL) {
                            v50 = *(uint128_t *)(*(uint64_u *)(v41->f0x8_64 + 32) + 80);
                        } else {
                            VCALL(v49, 34)(v49, local_128, *(uint64_u *)local_130);
                            v51 = *(uint128_t *)((void *)v41 + 80);
                            v52 = *(uint128_t *)((void *)v41 + 128);
                            v53 = *(uint128_t *)((void *)v41 + 96);
                            v54 = *(uint128_t *)((void *)v41 + 112);
                            v55 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
                            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v57 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v56, v56, 1, 3)), 0x4200000042000000, v_fneg32x4(v52)), *(uint128_u *)local_128);
                            v58 = v_shuffle32x4(v51, v54, 0, 4, 1, 5);
                            v59 = (uint32_t)v57;
                            v50 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v51, v54, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v55, 2, 6, 3, 7), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v58, v55, 0, 4, 1, 5))));
                        }
                        v60 = (struct s_1404273a0_33 *)a1->f0x10_64;
                        sub_144e1ecf0(VCALL(v60, 21)(v60), local_128, v24);
                        if (as_f32((uint32_t)((uint128_t)*(uint32_u *)local_128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            sub_1406a2840(local_148);
                            return;
                        }
                        v34 = v33;
                        v42 = 0x41a00000;
                    }
                }
            }
        }
    } else {
        v42 = 0xc1200000;
    }
L_b21:
    v61 = v_fadd32x4(v31, v40);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_shuffle32x4(v_fmul32x4(v34, v_fcmp_olt32x4(0, v64) & v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65))), 0, 0, 1, 2, 7);
    v67 = *(float_u *)(a1->f0x8_64 + 8);
    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v67)), 0, 32)));
    v71 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(as_f32((uint32_t)v69) < 0.0f), 0, 32), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000))) * (as_f32((uint32_t)v23) * f32_fma(-v70, v70, 1.0f)));
    local_108 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    sub_140be68d0(local_148, &local_108);
    sub_1406a2840(local_148);
    return;
}
