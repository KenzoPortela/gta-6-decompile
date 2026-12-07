#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e5b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d6ab0 *class_1463d6ab0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x9681630b, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6ab0_vtbl *)((void *)&g_1463d6ab0));
    return this;
}

uint64_t class_1463d6ab0::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint32_t v1, v5, v15, v19, v34, v45, v55, v64, v83, v92;
    struct s_145345e70_2 *v2;
    struct s_144fae500_0 *v3;
    void *v4, *v26;
    float v6, v8, v10, v13, v14, v17, v18, v20, v21, v22, v23, v24, v25, v42, v43, v44, v46, v47, v48,
        v49, v50, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70,
        v82, v84, v85, v86, v87, v88, v91, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104;
    uint128_t v7, v11, v12, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v51,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v89, v90, v98;
    struct s_1431e5bc0_32 *v9;
    bool v16;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x9c_32;
    v2 = (struct s_145345e70_2 *)sub_144d9f7c0(v1);
    v3 = (struct s_144fae500_0 *)sub_144e63d10(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return (uint64_t)v3;
    }
    if (this->f0x10_64 == 0) {
        return (uint64_t)v3;
    }
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    v4 = (void *)this->f0x10_64;
    v5 = this->f0x1c_32;
    v6 = *(float_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
    v7 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.016666668f), 0, 32), u128(0x3c8888893c888889, 0x3c8888893c888889), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)a2))), 0, 32));
    v8 = 1.0f / v6;
    v9 = (struct s_1431e5bc0_32 *)sub_145243f40(v4, v5);
    v10 = a4->f0xb0_f32;
    v11 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_1403ccb30(v5, this->f0x20_32, v2))), a3, &local_138, 2, 0);
    v12 = sub_1403ccbc0(as_f32((uint32_t)v11) > v10, v9, a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(this->f0x30_64 + 1720));
    local_148 = v7;
    v13 = f32_max_x86(as_f32((uint32_t)v7), 0.0f);
    v14 = as_f32((uint32_t)(~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32)));
    v15 = f32_to_i64_trunc(f32_round_floor(v6 * v13));
    v16 = v15 == 0;
    if (v16) {
        v17 = 0.0f;
        v18 = v10;
    } else {
        v17 = 0.0f;
        v18 = v10;
        v19 = v15;
        do {
            v20 = v8 / (v14 - v17);
            if (v20 > 1.0f) {
                v18 = as_f32((uint32_t)v11);
                goto continue_b8;
            }
            if (f32_max_x86(0.0f, v20) > 0.0f) {
                v21 = 1.0f / f32_fma(v20 * v20, 0.5f, v20 + 1.0f);
                v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), v18 - as_f32((uint32_t)v11), as_f32((uint32_t)v11));
            }
        continue_b8:
            v17 = v8 + v17;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    v22 = v13 - v17;
    if (!(v22 > 0.0f)) {
        v23 = v18;
    } else {
        v24 = v22 / (v14 - v13);
        if (v24 > 1.0f) {
            v23 = as_f32((uint32_t)v11);
        } else if (!(f32_max_x86(0.0f, v24) > 0.0f)) {
            v23 = v18;
        } else {
            v25 = 1.0f / f32_fma(v24 * v24, 0.5f, 1.0f + v24);
            v23 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v18 - as_f32((uint32_t)v11), as_f32((uint32_t)v11));
        }
    }
    a4->f0xb0_f32 = v23;
    a4->f0xec_f32 = v23;
    a4->f0xf0_f32 = v23;
    v26 = ((char *)((void *)a4)) + 112;
    v27 = *(uint128_t *)v26;
    sub_144fae500(v3, &local_f8);
    v28 = local_f8;
    v29 = v9->f0x2c_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v9->f0x40_32;
    v32 = v9->f0x44_32;
    v33 = v9->f0x48_32;
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(&local_138)), v2, a4, (uint32_t)a2, 0, 0);
    v34 = this->f0x1c_32 - 1;
    v35 = sub_1453453d0(sub_1453454b0(((struct s_140030e40_0 *)(&local_138)), a3->f0x9c_32, 2, v34 < 5 ? v34 : 5), v32, v31, v33);
    v36 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v28, v36), v30);
    v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v27, v36), v30);
    v39 = v_shuffle64x2(v37, v37, 1, 2);
    v40 = v_shuffle64x2(v38, v38, 1, 2);
    v41 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
    if (v16) {
        v42 = 0.0f;
        v43 = as_f32((uint32_t)v40);
    } else {
        v44 = 0.0f;
        v45 = v15;
        do {
            v46 = v8 / (as_f32((uint32_t)v35) - v44);
            if (v46 > 1.0f) {
                v40 = v39;
                goto continue_b22;
            }
            if (f32_max_x86(0.0f, v46) > 0.0f) {
                v47 = 1.0f / f32_fma(v46 * v46, 0.5f, v46 + 1.0f);
                v40 = insert128(v40, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47))), as_f32((uint32_t)v40) - as_f32((uint32_t)v39), as_f32((uint32_t)v39))), 0, 32);
            }
        continue_b22:
            v42 = v44 + v8;
            v44 = v42;
            v45 = v45 - 1;
        } while (v45 != 0);
        v43 = as_f32((uint32_t)v40);
    }
    v48 = v13 - v42;
    if (v48 > 0.0f) {
        v49 = v48 / (as_f32((uint32_t)v35) - v13);
        if (v49 > 1.0f) {
            v43 = as_f32((uint32_t)v39);
        } else if (f32_max_x86(0.0f, v49) > 0.0f) {
            v50 = 1.0f / f32_fma(v49 * v49, 0.5f, 1.0f + v49);
            v43 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50))), v43 - as_f32((uint32_t)v39), as_f32((uint32_t)v39));
        }
    }
    v51 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
    if (v16) {
        v52 = 0.0f;
        v53 = as_f32((uint32_t)v51);
    } else {
        v54 = 0.0f;
        v55 = v15;
        do {
            v56 = v8 / (as_f32((uint32_t)v35) - v54);
            if (v56 > 1.0f) {
                v51 = v41;
                goto continue_b36;
            }
            if (f32_max_x86(0.0f, v56) > 0.0f) {
                v57 = 1.0f / f32_fma(v56 * v56, 0.5f, v56 + 1.0f);
                v51 = insert128(v51, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57))), as_f32((uint32_t)v51) - as_f32((uint32_t)v41), as_f32((uint32_t)v41))), 0, 32);
            }
        continue_b36:
            v52 = v54 + v8;
            v54 = v52;
            v55 = v55 - 1;
        } while (v55 != 0);
        v53 = as_f32((uint32_t)v51);
    }
    v58 = v13 - v52;
    if (v58 > 0.0f) {
        v59 = v58 / (as_f32((uint32_t)v35) - v13);
        if (v59 > 1.0f) {
            v53 = as_f32((uint32_t)v41);
        } else if (f32_max_x86(0.0f, v59) > 0.0f) {
            v60 = 1.0f / f32_fma(v59 * v59, 0.5f, 1.0f + v59);
            v53 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60))), v53 - as_f32((uint32_t)v41), as_f32((uint32_t)v41));
        }
    }
    if (v16) {
        v61 = 0.0f;
        v62 = as_f32((uint32_t)v38);
    } else {
        v63 = 0.0f;
        v64 = v15;
        do {
            v65 = v8 / (as_f32((uint32_t)v35) - v63);
            if (v65 > 1.0f) {
                v38 = v37;
                goto continue_b50;
            }
            if (f32_max_x86(0.0f, v65) > 0.0f) {
                v66 = 1.0f / f32_fma(v65 * v65, 0.5f, v65 + 1.0f);
                v38 = insert128(v38, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(1.0f, v66))), as_f32((uint32_t)v38) - as_f32((uint32_t)v37), as_f32((uint32_t)v37))), 0, 32);
            }
        continue_b50:
            v61 = v63 + v8;
            v63 = v61;
            v64 = v64 - 1;
        } while (v64 != 0);
        v62 = as_f32((uint32_t)v38);
    }
    v67 = v13 - v61;
    if (!(v67 > 0.0f)) {
        v68 = as_f32((uint32_t)local_148);
    } else {
        v69 = v67 / (as_f32((uint32_t)v35) - v13);
        v68 = as_f32((uint32_t)local_148);
        if (v69 > 1.0f) {
            v62 = as_f32((uint32_t)v37);
        } else if (f32_max_x86(0.0f, v69) > 0.0f) {
            v70 = 1.0f / f32_fma(v69 * v69, 0.5f, 1.0f + v69);
            v62 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70))), v62 - as_f32((uint32_t)v37), as_f32((uint32_t)v37));
        }
    }
    v71 = v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0);
    v72 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
    v73 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0);
    *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v73, v_shuffle32x4(v71, v72, 0, 4, 1, 5), 4, 5, 2, 3), v71, 0, 1, 2, 7);
    a4->f0x24_f32 = v68 * v43;
    v74 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v75 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v76 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v77 = v_shuffle32x4(v75, v76, 0, 4, 1, 5);
    v78 = v_shuffle32x4(v74, 0, 0, 4, 1, 5);
    v79 = a4->f0xa8_32;
    v80 = v_fmuladd32x4(v73, v_shuffle32x4(v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v72, v_shuffle32x4(v77, v78, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v77, v78, 0, 4, 1, 5), v71)));
    v81 = v_shuffle64x2(v80, v80, 1, 2);
    if (v16) {
        v82 = 0.0f;
    } else {
        v82 = 0.0f;
        v83 = v15;
        do {
            v84 = v8 / (as_f32((uint32_t)v35) - v82);
            if (v84 > 1.0f) {
                v79 = v81;
                goto continue_b65;
            }
            if (f32_max_x86(0.0f, v84) > 0.0f) {
                v85 = 1.0f / f32_fma(v84 * v84, 0.5f, v84 + 1.0f);
                v79 = insert128(v79, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v85 < 0.0f) & as_u32(f32_min_x86(1.0f, v85))), as_f32((uint32_t)v79) - as_f32((uint32_t)v81), as_f32((uint32_t)v81))), 0, 32);
            }
        continue_b65:
            v82 = v8 + v82;
            v83 = v83 - 1;
        } while (v83 != 0);
    }
    v86 = v13 - v82;
    if (!(v86 > 0.0f)) {
        v81 = v79;
    } else {
        v87 = v86 / (as_f32((uint32_t)v35) - v13);
        if (!(v87 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v87) > 0.0f)) {
                v81 = v79;
            } else {
                v88 = 1.0f / f32_fma(v87 * v87, 0.5f, 1.0f + v87);
                v81 = insert128(v81, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(1.0f, v88))), as_f32((uint32_t)v79) - as_f32((uint32_t)v81), as_f32((uint32_t)v81))), 0, 32);
            }
        }
    }
    v89 = a4->f0xa4_32;
    v90 = v_shuffle32x4(v80, v80, 1, 1, 3, 3);
    if (v16) {
        v91 = 0.0f;
    } else {
        v91 = 0.0f;
        v92 = v15;
        do {
            v93 = v8 / (as_f32((uint32_t)v35) - v91);
            if (v93 > 1.0f) {
                v89 = v90;
                goto continue_b79;
            }
            if (f32_max_x86(0.0f, v93) > 0.0f) {
                v94 = 1.0f / f32_fma(v93 * v93, 0.5f, v93 + 1.0f);
                v89 = insert128(v89, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v94 < 0.0f) & as_u32(f32_min_x86(1.0f, v94))), as_f32((uint32_t)v89) - as_f32((uint32_t)v90), as_f32((uint32_t)v90))), 0, 32);
            }
        continue_b79:
            v91 = v8 + v91;
            v92 = v92 - 1;
        } while (v92 != 0);
    }
    v95 = v13 - v91;
    if (!(v95 > 0.0f)) {
        v90 = v89;
    } else {
        v96 = v95 / (as_f32((uint32_t)v35) - v13);
        if (!(v96 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v96) > 0.0f)) {
                v90 = v89;
            } else {
                v97 = 1.0f / f32_fma(v96 * v96, 0.5f, 1.0f + v96);
                v90 = insert128(v90, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v97 < 0.0f) & as_u32(f32_min_x86(1.0f, v97))), as_f32((uint32_t)v89) - as_f32((uint32_t)v90), as_f32((uint32_t)v90))), 0, 32);
            }
        }
    }
    v98 = a4->f0xa0_32;
    if (__builtin_expect(!!(v16), 1)) {
        v99 = 0.0f;
    } else {
        v99 = 0.0f;
        do {
            v100 = v8 / (as_f32((uint32_t)v35) - v99);
            if (__builtin_expect(!!(v100 > 1.0f), 1)) {
                v98 = v80;
                goto continue_b93;
            }
            if (f32_max_x86(0.0f, v100) > 0.0f) {
                v101 = 1.0f / f32_fma(v100 * v100, 0.5f, v100 + 1.0f);
                v98 = insert128(v98, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v101 < 0.0f) & as_u32(f32_min_x86(1.0f, v101))), as_f32((uint32_t)v98) - as_f32((uint32_t)v80), as_f32((uint32_t)v80))), 0, 32);
            }
        continue_b93:
            v99 = v8 + v99;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v102 = v13 - v99;
    if (!(v102 > 0.0f)) {
        v80 = v98;
    } else {
        v103 = v102 / (as_f32((uint32_t)v35) - v13);
        if (!(v103 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v103) > 0.0f)) {
                v80 = v98;
            } else {
                v104 = 1.0f / f32_fma(v103 * v103, 0.5f, 1.0f + v103);
                v80 = insert128(v80, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v104 < 0.0f) & as_u32(f32_min_x86(1.0f, v104))), as_f32((uint32_t)v98) - as_f32((uint32_t)v80), as_f32((uint32_t)v80))), 0, 32);
            }
        }
    }
    local_138 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v80, v90, 0, 4, 2, 3), v81, 0, 1, 4, 3), v80, 0, 1, 2, 4);
    local_118 = *(uint128_t *)&a4->f0xa0_32;
    v3 = (struct s_144fae500_0 *)sub_1453457a0(((struct s_14001b8c0_0 *)(&local_108)), &local_138, ((struct s_140105560_49 *)(&local_118)), ((struct s_1406e8cd0_34 *)(v9)), (uint32_t)a2, ((uint64_t)(a4)));
    *(uint128_t *)&a4->f0xa0_32 = local_108;
    a4->f0x144_16 = 257;
    return (uint64_t)v3;
}

uint64_t class_1463d6ab0::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    return this->vf0(a2, a3, a4);
}

void *class_1463d6ab0::vf18()
{
    struct s_1431e6600_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d6ab0;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
