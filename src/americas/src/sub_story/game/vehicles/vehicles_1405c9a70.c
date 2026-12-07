#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca140.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

void sub_1405c9a70(struct s_1405c9a70_0 *a1)
{
    uint32_t v1, v11, v17, v21, v24, v40, v41, v43, v44, v45, v46, v47, v49, v50, v53, v54, v55, v56,
        v61, v63, v64, v66, v67, v69, v70, v71, v72, v74, v75, v78, v79, v80, v81, v82;
    struct s_1405c9a70_32 *v2;
    struct s_1405c9a70_34 *v3;
    struct s_144ec2da0_0 *v4;
    uint128_t v5, v6, v9, v10, v16, v28, v29, v30, v31, v32, v34, v36, v48, v52, v58, v59, v60, v65, v73,
        v77, v83, v86, v88, v89;
    void *v7, *v20, *v33, *v35, *v37, *v42, *v51, *v62, *v68, *v76, *v84, *v90, *v91, *v92;
    bool v8;
    struct s_1405c9a70_35 *v12;
    struct s_1405c9a70_36 *v13;
    uint8_t v14, v15;
    float v18, v19, v22, v23, v25, v26, v27, v57, v87;
    struct s_14519bff0_0 *v38;
    struct s_1405c9a70_40 *v39;
    struct s_145270d90_0 *v85;
    uint8_t local_a0[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405c9a70_32 *)sub_144db7a10(v1);
    v3 = *(ptr_u *)(sub_144e25990(v1) + 24);
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v5 = v2->f0x440_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (void *)v3->f0x8_64;
    v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0;
    if (v8) {
        v9 = u128(0x3ca3d70a00000000, 0x3ca3d70a3ca3d70a);
    } else {
        v9 = u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a);
    }
    if (v8) {
        v10 = 0;
    } else {
        v10 = v6;
    }
    v11 = a1->f0x9c_32;
    v12 = (struct s_1405c9a70_35 *)sub_144fe37f0(v11);
    v13 = (struct s_1405c9a70_36 *)sub_144eb3750(v11);
    v14 = a1->f0xfa_8;
    v15 = v14;
    if (v14 != 7) {
        v16 = v_shuffle32x4(v6, v10, 0, 1, 4, 3);
    } else {
        if (v13 != NULL) {
            v17 = v13->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v17) != 0) {
                v18 = *(float_u *)(sub_144da6540(v17) + 408);
                if (v18 > 0.0f) {
                    v19 = v18 * as_f32((uint32_t)v6);
                    if (v19 > as_f32((uint32_t)v6)) {
                        v6 = (uint128_t)as_u32(v19);
                    }
                }
                if (sub_1450718b0(v13, 1) != 0) {
                    v20 = (void *)v12->f0x38_64;
                    v21 = (uint32_t)sub_14519e820(v12->f0x30_32, v20, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
                    v22 = *(float_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3)) + 148);
                    v23 = f32_min_x86(1.0f, v22);
                    v24 = -(int32_t)(v22 < 0.0f);
                    if (v4 == NULL) {
                        v25 = 1.0f;
                    } else {
                        sub_144ec2da0(v4, local_a0, 0xaec0682700000000);
                        v26 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_a0, *(uint32_u *)&local_a0[4]));
                        v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < -1.0f) & as_u32(f32_min_x86(0.0f, v26) + 1.0f));
                    }
                    v27 = as_f32(~v24 & as_u32(v23));
                    v6 = insert128(0x3f800000, as_u32(f32_fma(v25, 1.0f - v27, v27) * as_f32((uint32_t)v6)), 0, 32);
                }
            }
        }
        v28 = sub_1405ca140(v2->f0x8_64, v2->f0x480_32);
        if (v8) {
            v29 = 0;
        } else {
            v29 = v6;
        }
        v30 = (uint32_t)v6;
        v31 = (uint32_t)v28;
        v32 = v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29, 0, 1, 4, 3);
        v15 = a1->f0xfa_8;
        v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v32, v32);
    }
    v33 = v7 + 160;
    v34 = *(uint128_t *)v33;
    if (v15 == 8) {
        *(uint128_t *)v33 = v_shuffle32x4(v34, u128(0x3ca3d70a, 0x3c23d70a3d75c28f), 4, 5, 6, 3);
        v35 = v7 + 176;
        *(uint128_t *)v35 = v_shuffle32x4(u128(0x3f99999a, 0x3e99999a40533333), *(uint128_u *)v35, 0, 1, 2, 7);
        if (v13 == NULL) {
            v36 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
        } else if ((*(uint8_t *)(sub_144dd7540(v13->f0x9c_32) + 57) & 0x40) != 0) {
            v36 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
            v9 = v_fmul32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v16 = v_fmul32x4(v16, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        } else if (v4 == NULL) {
            v36 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
        } else {
            sub_144ec2da0(v4, local_a0, 0xaec0682700000000);
            if (!(as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_a0, *(uint32_u *)&local_a0[4]) & 0x7fffffff) > 0.7f)) {
                v36 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
            } else {
                v36 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
                v9 = v_fmul32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                v16 = v_fmul32x4(v16, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            }
        }
    } else {
        *(uint128_t *)v33 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v34, 0, 1, 2, 7);
        v37 = v7 + 176;
        *(uint128_t *)v37 = v_shuffle32x4(0, *(uint128_u *)v37, 0, 1, 2, 7);
        if (v8) {
            v36 = u128(0x3f0000003f000000, 0x3f000000);
        } else {
            v36 = u128(0x3f0000003fc00000, 0x3f8000003f000000);
        }
    }
    v38 = (struct s_14519bff0_0 *)sub_14515d910(a1->f0x9c_32);
    if (v38 != NULL) {
        if (!(as_f32((uint32_t)sub_144ec2f00(v4)) > 0.0f)) {
            if ((uint32_t)sub_14519bff0(v38, 0) != 1) goto L_b18;
        }
        if ((uint32_t)sub_14519bff0(v38, 0) == 1) {
            v39 = (struct s_1405c9a70_40 *)sub_1452eb880(v38, 30);
            if ((uint8_t)sub_144fbcfc0(v39->f0xa0_32, v39->f0x110_64, 0) != 0) {
                v40 = v12->f0x30_32;
                if (v40 == 0) {
                    v41 = 0xffffffff;
                    v42 = (void *)v12->f0x38_64;
                } else {
                    v43 = v40 - 1;
                    v44 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
                    v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                    v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                    v47 = (v46 >> 16) ^ v46;
                    v42 = (void *)v12->f0x38_64;
                    v48 = (uint8_t)v47 & 0x7f;
                    v49 = v47 >> 7;
                    for (;;) {
                        v50 = v49 & v43;
                        v51 = v42 + (uint64_t)v50 * 144;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v53 != 0) {
                            v54 = (uint16_t)v53;
                            do {
                                v55 = ctz32(v54);
                                if (*(uint32_u *)(v51 + ((uint64_t)v55 << 3) + 16) == v44) {
                                    v41 = v55 | (v50 << 4);
                                    goto break_b50;
                                }
                                v56 = (v54 - 1) & v54;
                                v54 = v56;
                            } while (v54 != 0);
                        }
                        if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) {
                            v41 = 0xffffffff;
                            break;
                        }
                        v49 = v50 + 1;
                    }
                }
            break_b50:
                v57 = *(float_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v42 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 20) << 3)) + 36);
                v58 = (uint128_t)as_u32(v57 * 3.0f);
                v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                v36 = v_fmuladd32x4(v59, u128(0x3f800000, 0x0), v36);
                goto L_b18;
            }
        }
        sub_144ec2da0(v4, local_a0, 0xaec0682700000000);
        v60 = sub_144ec2d90(*(uint32_u *)local_a0, *(uint32_u *)&local_a0[4]);
        v61 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        if (as_f32((uint32_t)v60 & 0x7fffffff) > 0.7f) {
            v62 = (void *)v12->f0x38_64;
            v63 = (uint32_t)sub_14519e820(v12->f0x30_32, v62, v61);
            v64 = *(uint32_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v62 + (uint64_t)(v63 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 20) << 3)) + 36);
            v65 = v_shuffle32x4((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0);
            v36 = v_fmuladd32x4(v65, u128(0x3f800000, 0x0), v36);
        } else {
            v66 = v12->f0x30_32;
            if (v66 == 0) {
                v67 = 0xffffffff;
                v68 = (void *)v12->f0x38_64;
            } else {
                v69 = v66 - 1;
                v70 = ((v61 >> 16) ^ v61) * 0x85ebca6b;
                v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                v72 = (v71 >> 16) ^ v71;
                v68 = (void *)v12->f0x38_64;
                v73 = (uint8_t)v72 & 0x7f;
                v74 = v72 >> 7;
                for (;;) {
                    v75 = v74 & v69;
                    v76 = v68 + (uint64_t)v75 * 144;
                    v77 = *(uint128_t *)v76;
                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v78 != 0) {
                        v79 = (uint16_t)v78;
                        do {
                            v80 = ctz32(v79);
                            if (*(uint32_u *)(v76 + ((uint64_t)v80 << 3) + 16) == v61) {
                                v67 = v80 | (v75 << 4);
                                goto break_b38;
                            }
                            v81 = (v79 - 1) & v79;
                            v79 = v81;
                        } while (v79 != 0);
                    }
                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) {
                        v67 = 0xffffffff;
                        break;
                    }
                    v74 = v75 + 1;
                }
            }
        break_b38:
            v82 = *(uint32_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v68 + (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) + 20) << 3)) + 40);
            v83 = v_shuffle32x4((uint128_t)v82, (uint128_t)v82, 0, 0, 0, 0);
            v36 = v_fmuladd32x4(v83, u128(0x3f800000, 0x0), v36);
        }
    }
L_b18:
    v84 = v7 + 192;
    *(uint128_t *)v84 = v_shuffle32x4(v36, *(uint128_u *)v84, 0, 1, 2, 7);
    v85 = (struct s_145270d90_0 *)sub_144eb3780(a1->f0x9c_32);
    if (v85 == NULL) {
        v86 = 0;
    } else {
        v87 = f32_fma((float)(int32_t)sub_145270d90(v85, 0), 0.15f, 1.0f);
        v88 = v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0);
        v89 = (uint128_t)as_u32(v87 * 0.0f);
        v86 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v9 = v_fmul32x4(v88, v9);
        v16 = v_fmul32x4(v88, v16);
    }
    v90 = v7 + 112;
    *(uint128_t *)v90 = v_shuffle32x4(v86, *(uint128_u *)v90, 0, 1, 2, 7);
    v91 = v7 + 128;
    *(uint128_t *)v91 = v_shuffle32x4(v9, *(uint128_u *)v91, 0, 1, 2, 7);
    v92 = v7 + 144;
    *(uint128_t *)v92 = v_shuffle32x4(v16, *(uint128_u *)v92, 0, 1, 2, 7);
    return;
}
