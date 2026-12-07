#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14523a880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/task/ai_1416a3120.h"
#include "americas/src/sub_story/game/audio/audio_14339eda0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/task/ai_14523ae40.h"
#include "americas/src/sub_story/game/camera/camera_1454014c0.h"
#include "americas/src/sub_story/game/audio/audio_145f09d60.h"

uint64_t class_1465c70d0::vf4(struct s_1400016d0_33 *a2, uint64_t a3)
{
    void *v1, *v6, *v29, *v63;
    struct s_14523a880_32 *v2;
    uint128_t v3, v27, v32, v38, v40, v41, v49, v53, v54, v55, v57, v59, v61, v69, v70;
    uint32_t v4, v5, v7, v10, v12, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26, v28, v30, v31,
        v43, v44, v45, v66;
    int32_t v8, v50, v62;
    struct s_14523a880_33 *v9;
    uint64_t v11, v23, v42, v64;
    float v13, v33, v34, v35, v36, v37, v39, v46, v47, v48, v56, v60, v68, v71, v72, v73, v74, v75;
    bool v17;
    struct s_14523a880_34 *v51;
    struct s_14523a880_35 *v52;
    struct s_14523a880_36 *v58;
    struct s_14523a880_37 *v65;
    struct s_144e409c0_0 *v67;
    uint8_t local_cc[20];
    uint8_t local_b8[32];

    v1 = (void *)this->f0x18_64;
    *(uint64_u *)&local_b8[24] = a3;
    v2 = (struct s_14523a880_32 *)sub_1454014c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v2->f0xc_32, v2->f0x10_64, 0x9b084052, 1, 1,   &v3);
    v4 = this->f0x2c_32;
    v5 = this->f0x28_32;
    v6 = (void *)this->f0x38_64;
    v7 = this->f0x30_32;
    *(ptr_u *)&local_cc[4] = this;
    v8 = v4 - 1;
    for (;;) {
        if (v8 >= 0) goto continue_14523a932;
        v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
        v10 = v4;
        v11 = v5;
        break;
    continue_14523a932:
        v12 = v7 + v8;
        v13 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v12 - (v12 < v5 ? 0 : v5)) << 3) + 4)) * 0.001f;
        if (1.5f > v13) {
            v14 = v8 + 1;
            v15 = v14 - v4;
            if (v14 > v4) {
                if (v5 >= v14) {
                    v11 = v5;
                } else {
                    ((void (*)(FD_ANYARGS))sub_145f09d60)(((char *)((void *)this)) + 40, v14, 82);
                    v11 = this->f0x28_32;
                }
                v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
                v9->f0x2c_32 = v14;
                v9->f0x34_32 = 0;
                v10 = v14;
                break;
            }
            v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
            if (v14 >= v4) {
                v10 = v4;
                v11 = v5;
                break;
            }
            v16 = v15 + v5 + v9->f0x34_32;
            v9->f0x34_32 = v16 - (v16 >= v5 ? v5 : 0);
            v9->f0x2c_32 = v14;
            v10 = v14;
            v11 = v5;
            break;
        }
        v8 = v8 - 1;
    }
    v17 = v10 == (uint32_t)v11;
    if (v17) {
        v18 = v11 - 1;
        v19 = v9->f0x34_32 + v18;
        v9->f0x34_32 = v19 - (v19 >= (uint32_t)v11 ? (uint32_t)v11 : 0);
        v9->f0x2c_32 = v18;
        v20 = *(uint32_u *)&g_14abbef40;
    } else {
        v20 = *(uint32_u *)&g_14abbef40;
        if (v17) {
            sub_145f09d60(((struct s_1400c1000_0 *)(((char *)((void *)this)) + 40)), ((uint32_t)v11 > 1 ? (uint32_t)v11 >> 1 : 1) + (uint32_t)v11);
            v11 = this->f0x28_32;
        }
    }
    v21 = v11 + v9->f0x30_32 - 1;
    v22 = v21 - (v21 < (uint32_t)v11 ? 0 : (uint32_t)v11);
    v9->f0x30_32 = v22;
    v23 = v9->f0x38_64 + ((uint64_t)v22 << 3);
    *(uint32_u *)v23 = v3;
    *(uint32_u *)(v23 + 4) = v20;
    v24 = v9->f0x2c_32;
    v25 = v9->f0x28_32;
    v26 = v24 + 1;
    v9->f0x2c_32 = v26;
    if (v24 == -1) {
        v27 = 0;
    } else {
        v28 = v9->f0x30_32;
        v29 = (void *)v9->f0x38_64;
        *(ptr_u *)&local_cc[12] = a2;
        v30 = v28;
        v31 = v26;
        v32 = 0;
        for (;;) {
            v33 = as_f32((uint32_t)v32) + *(float_u *)(((char *)(v29)) + ((uint64_t)(v30 - (v30 < v25 ? 0 : v25)) << 3));
            if (v31 != 1) {
                v30 = v30 + 1;
                v31 = v31 - 1;
                v32 = insert128(v32, as_u32(v33), 0, 32);
            } else {
                break;
            }
        }
        v34 = *(float_u *)(((char *)(v29)) + ((uint64_t)(v28 - (v28 < v25 ? 0 : v25)) << 3));
        v35 = f32_min_x86(3.4028235e38f, v34);
        v36 = v35;
        v37 = f32_max_x86(-3.4028235e38f, v34);
        v38 = insert128(0xff7fffff, as_u32(v37), 0, 32);
        if (v24 == 0) {
            v27 = v_shuffle32x4(0, insert128(0xff7fffff, as_u32(v37 - v35), 0, 32), 4, 1, 2, 3);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cc[12]));
        } else {
            v39 = v33 / (float)(int64_t)(uint64_t)v26;
            v40 = insert128(v32, as_u32(v39 + -0.15f), 0, 32);
            v41 = insert128(v32, as_u32(v39 + 0.15f), 0, 32);
            v42 = v28;
            v43 = 0;
            v44 = (v26 > 2 ? v26 : 2) - 1;
            for (;;) {
                v45 = v42 + 1;
                v46 = *(float_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)(v42 + -(v45 < v25 ? 0 : v25) + 1) << 3));
                *(float_u *)local_b8 = v46;
                v47 = f32_min_x86(v36, v46);
                v36 = v47;
                v48 = f32_max_x86(as_f32((uint32_t)v38), v46);
                v49 = insert128(v38, as_u32(v48), 0, 32);
                *(uint32_u *)local_cc = *(uint32_u *)(((char *)(v29)) + ((uint64_t)((uint32_t)v42 - ((uint32_t)v42 < v25 ? 0 : v25)) << 3));
                sub_14523ae40(local_b8, local_cc);
                v50 = v43 - ((uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_b8, v40) & (uint32_t)v_fcmp_olt32x4(v41, (uint128_t)*(uint32_u *)local_cc));
                if (v44 != 1) {
                    v42 = v45;
                    v38 = v49;
                    v43 = v50;
                    v44 = v44 - 1;
                } else {
                    break;
                }
            }
            v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
            v27 = v_shuffle32x4(insert128(v38, as_u32(v48 - v47), 0, 32), insert128(__clobbered_xmm4, as_u32((float)v50 * 0.33333334f), 0, 32), 0, 4, 2, 3);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cc[12]));
        }
    }
    v51 = (struct s_14523a880_34 *)v9->f0x20_64;
    v52 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_b8[24]));
    v53 = v_fdiv32x4(v27, (uint128_t)v51->f0x28_64);
    v54 = v_fcmp_uge32x4(v53, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
    v55 = v_shuffle32x4(v54, v54, 1, 1, 7, 7);
    v56 = as_f32((uint32_t)v55) * as_f32((uint32_t)v54);
    v57 = insert128(v55, as_u32(v56), 0, 32);
    v58 = (struct s_14523a880_36 *)sub_14515d910(v52->f0x9c_32);
    if (v51->f0x30_8 != 0) {
        if ((uint8_t)(v52->f0xfa_8 - 9) < 3) {
            v59 = sub_1409cb1a0();
            if (f32_lessgreater(as_f32((uint32_t)v59), 0.0f) || f32_unordered(as_f32((uint32_t)v59), 0.0f)) {
                v60 = as_f32((uint32_t)v59) * 0.16666667f;
                v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f199999, as_u32(f32_fma(f32_min_x86(1.0f, v60), 0.59999996f, 0.1f)), 0, 32));
            } else {
                v61 = 0x3dcccccd;
            }
        } else if (v58 == NULL) {
            v61 = 0;
        } else {
            v62 = v58->f0x94_32;
            if (v62 < 1) {
                v61 = 0;
            } else {
                v63 = (void *)v58->f0x98_64;
                v64 = (int64_t)v62 + 1;
                v61 = 0;
                do {
                    v65 = ((struct s_14339f3a0_36 *)(*(ptr_u *)(((char *)(v63)) + (v64 << 3) - 16)));
                    if (v65 == NULL) goto continue_b27;
                    v66 = v65->f0x1388_32;
                    if ((uint8_t)sub_144dd7660(v66, 17) != 0) {
                        v61 = insert128(v61, as_u32(f32_max_x86(as_f32((uint32_t)v61), 0.6f)), 0, 32);
                    } else {
                        if ((uint8_t)sub_144dd7660(v66, 13) == 0) {
                            if ((uint8_t)sub_144dd7660(v66, 24) == 0) {
                                if ((uint8_t)sub_144dd7660(v66, 6) == 0) {
                                    if ((uint8_t)sub_144dd7660(v66, 8) == 0) goto continue_b27;
                                }
                            }
                        }
                        v61 = insert128(v61, as_u32(f32_max_x86(as_f32((uint32_t)v61), 0.4f)), 0, 32);
                    }
                continue_b27:
                    v64 = v64 - 1;
                } while (v64 > 1);
            }
        }
        v67 = (struct s_144e409c0_0 *)sub_1450bb780(v52->f0x9c_32);
        if (v67 == NULL) {
            v68 = 0.0f;
        } else {
            sub_144e409c0(v67, local_b8);
            v69 = *(uint128_t *)local_b8;
            v70 = v_fmul32x4(v69, v69);
            v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
            v72 = as_f32(rsqrtss(as_u32(v71)));
            v73 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v71) & as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71));
            if (v73 != 0.0f) {
                v74 = v73 * 0.5f;
                v68 = as_f32((uint32_t)~(int32_t)-(int32_t)(v74 < 0.0f) & as_u32(f32_min_x86(1.0f, v74)));
            } else {
                v68 = 0.0f;
            }
        }
        v75 = f32_fma(v68, as_f32((uint32_t)v61), v56);
        v57 = ~insert128(v61, (uint32_t)-(int32_t)(v75 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v75)), 0, 32);
    }
    v2 = (struct s_14523a880_32 *)sub_1451db8e0(((struct class_1465c7450 *)(v9)), 0xf6712b81, v57, a2, 0);
    return (uint64_t)v2;
}
