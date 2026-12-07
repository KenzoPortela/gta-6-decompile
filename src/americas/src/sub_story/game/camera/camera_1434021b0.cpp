#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434021b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_14139c0d0.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/text/text_1418a2ac0.h"
#include "americas/src/sub_story/game/camera/camera_143401f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146401da0::vf18()
{
    void *v1, *v3, *v10;
    uint64_t v2, v4, v5, v6, v14;
    float v7, v8;
    struct s_144f62a80_2 *v9;
    uint32_t v11, v13;
    int32_t v12;
    uint32_t local_3b78;
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144f62f30(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    this->f0x100_64 = v2;
    sub_144e71130(this->f0xf0_32);
    this->f0xf6_16 = 0;
    this->f0xf8_32 = 0;
    v3 = (void *)this->f0xd8_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)this->f0xf4_16 << 6);
        if (this->f0xf4_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = this->f0xd8_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < this->f0xf4_16);
        }
    }
    this->f0xa8_32 = 0;
    this->f0xbc_64 = 0;
    this->f0xc4_8 = 0;
    v7 = *(float_u *)&g_14875f0f0;
    this->f0xb0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v7, 1000.0f)), 0, 32), 0x447a0000);
    v8 = *(float_u *)&g_14875f0f4;
    this->f0xb4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v8, 1000.0f)), 0, 32), 0x447a0000);
    this->f0xb8_32 = 2;
    this->f0xac_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x3f800000;
    v9 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v10 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_146699020 *)((struct class_146699020 *)&local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
    v11 = (uint32_t)sub_143404600(((struct class_146699020 *)(&local_3b68)));
    this->f0x150_32 = v11;
    if (v11 != -1) {
        v12 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) + 80);
        if (v12 == -1) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)(g_146698ff8 + ((int64_t)v12 << 2));
        }
        v14 = VCALL(&local_3b68, 4)(&local_3b68, v13);
        sub_144e48c60(((struct class_146696f80 *)((uint32_t)v14 != -1 ? (uint64_t)&local_3b68 : 0)), (uint32_t)v14, &local_3b78);
        this->f0x158_f32 = as_f32(local_3b78) * 0.5f;
    }
    this->f0x15c_32 = 0;
    local_3b68 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b58);
}

uint64_t class_146401da0::vf19()
{
    sub_140a63270(((char *)((void *)this)) + 200);
    return sub_140a63270(((char *)((void *)this)) + 208);
}

uint64_t class_146401da0::vf21(struct s_143402450_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if (v1 == 4) {
        return sub_143402ab0(this, ((struct s_1408bb260_34 *)(a2->f0x8_64)));
    }
    if (v1 != 2) {
        return v1;
    }
    return sub_143402470(this);
}

uint64_t sub_143402470(struct class_146401da0 *a1)
{
    uint64_t v1, v3, v5, v9, v11, v13, v14, v37, v38, v69, v70, v90;
    uint32_t v2, v10, v27, v30, v33, v34, v36, v59, v62, v65, v66, v68, v89, v93;
    void *v4, *v19, *v23, *v28, *v35, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v60, *v67, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86;
    uint8_t v6, v7, v8, v12, v16, v18, v20, v24, v56, v94;
    int32_t v15;
    float v17;
    struct s_14016dfc0_2 *v21;
    struct s_143402470_36 *v22;
    struct s_14016dcf0_0 *v25;
    struct s_143402470_37 *v26;
    struct s_143402470_38 *v29;
    struct s_143402470_39 *v31;
    struct s_143402470_40 *v32;
    struct s_14016dc90_0 *v57;
    struct s_143402470_41 *v58;
    struct s_143402470_42 *v61;
    struct s_143402470_43 *v63;
    struct s_143402470_44 *v64;
    struct s_143402470_33 *v87, *v91;
    struct s_144f63820_0 *v88, *v92;
    uint8_t local_78[40];
    uint64_t local_40;

    v1 = a1->f0x100_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_143404590(v2);
    v4 = *(ptr_u *)(a1->f0x28_64 + 88);
    v5 = sub_143403f80(a1);
    v6 = (uint8_t)v5 ^ 1;
    v7 = v4 == NULL;
    v8 = v7 | v6;
    v9 = (v5 & 0xffffffffffffff00) | v8;
    if (__builtin_expect(!!(v8 != 0 || *(uint8_t *)(((char *)(v4)) + 32) != 0), 0)) {
        v10 = 0;
    } else {
        v9 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x88_8);
        if ((uint8_t)v9 == 0) {
            v10 = 0;
        } else {
            v11 = sub_140dcf180(v2);
            v12 = ((uint8_t)v11 | (uint8_t)v3) ^ 1;
            v10 = v12;
            v9 = (v11 & 0xffffffffffffff00) | v12;
        }
    }
    a1->f0xb8_32 = v10;
    if (!((uint8_t)v3 == 0)) {
        a1->f0xac_32 = 0;
        v17 = 0.0f;
    } else {
        v13 = sub_144d9fa40(*(uint32_u *)v1);
        v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3 + 1;
        v15 = 0xff000000;
        do {
            v16 = *(uint8_t *)(v13 + ((v15 >> 24) + v14) + 24);
            v15 = v15 + 16777216;
        } while (v16 == 30);
        a1->f0xa8_32 = *(uint32_u *)(*(uint64_u *)(v13 + ((uint64_t)v16 << 3) + 160) + 104);
        v9 = sub_145305f90(((struct s_140b70680_0 *)(((char *)((void *)a1)) + 144)));
        v17 = as_f32(a1->f0xac_32);
        v10 = a1->f0xb8_32;
    }
    v18 = (v10 != 1) & (!f32_lessgreater(v17, 0.0f) & !f32_unordered(v17, 0.0f));
    if ((v6 | v18) != 1) {
        v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v20 = *(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14abc3b60 + 192);
        if (v20 == 255) {
            v21 = NULL;
        } else {
            v22 = ((struct s_1400c8190_36 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v20 << 3) + 16)));
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v21 = (struct s_14016dfc0_2 *)v22->f0x20_64;
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xd0_64))) == 0) {
            v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v24 = *(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14abc3b50 + 192);
            if (v24 == 255) {
                v25 = NULL;
            } else {
                v25 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)v24 << 3) + 16)));
            }
            sub_14016dd90(((struct s_14016dd30_0 *)(((uint64_t)a1->f0x150_32 << 5) + 0x14875f110)), ((struct s_14016dfc0_0 *)(local_78)), v21, v21);
            sub_14016dcf0(v25, &local_40, ((struct s_14016e410_3 *)(local_78)));
            sub_140acbf50(((char *)((void *)a1)) + 208, &local_40);
            v26 = (struct s_143402470_37 *)local_40;
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 0)(v26, 1);
                }
            }
            v28 = *(ptr_u *)&local_78[32];
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
            }
            v29 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
            if (v29 != NULL) {
                v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                if (v30 == 1) {
                    VCALL(v29, 0)(v29, 1);
                }
            }
            v31 = ((struct s_143402470_39 *)(*(ptr_u *)&local_78[16]));
            if (v31 != NULL) {
                v32 = (struct s_143402470_40 *)v31->f0x18_64;
                v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                if (v33 == 1) {
                    VCALL(v31, 0)(v31, 1);
                }
                if (v32 != NULL) {
                    v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                    if (v34 == 1) {
                        VCALL(v32, 0)(v32, 1);
                    }
                }
            }
            v35 = *(ptr_u *)&local_78[8];
            v36 = *(uint32_u *)local_78;
            if (v36 != 0) {
                v37 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 6);
                v38 = 0;
                do {
                    v39 = ((char *)(v35)) + v38;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v39)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v39)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v39)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v39)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v39)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v39)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v39)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v39)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v39)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v39)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v39)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v39)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v39)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v39)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v39)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v38 = v38 + 80;
                } while (v37 != v38);
                v35 = *(ptr_u *)&local_78[8];
            }
            *(uint32_u *)&local_78[4] = 0;
            if (v35 != NULL) {
                sub_144d9c130(((uint64_t)(v35)));
            }
            sub_14016e2f0(((char *)((void *)a1)) + 208, 0x565fdb26);
            sub_14016dc20(((char *)((void *)a1)) + 208, 0x31056316);
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xc8_64))) == 0) {
            v55 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v56 = *(uint8_t *)(((char *)(v55)) + *(uint8_t *)&g_14abc3b50 + 192);
            if (v56 == 255) {
                v57 = NULL;
            } else {
                v57 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v55)) + ((uint64_t)v56 << 3) + 16)));
            }
            sub_14016dd30(((struct s_14016dd30_0 *)(((uint64_t)a1->f0x150_32 << 5) + 0x14875f158)), ((struct s_14016dfc0_0 *)(local_78)), v21, v21);
            sub_14016dc90(v57, &local_40, ((struct s_14016e410_3 *)(local_78)));
            sub_140acbf50(((char *)((void *)a1)) + 200, &local_40);
            v58 = (struct s_143402470_41 *)local_40;
            if (v58 != NULL) {
                v59 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
                if (v59 == 1) {
                    VCALL(v58, 0)(v58, 1);
                }
            }
            v60 = *(ptr_u *)&local_78[32];
            if (v60 != NULL) {
                VCALL(v60, 0)(v60, 1);
            }
            v61 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
            if (v61 != NULL) {
                v62 = atomic_add32((uint64_t)&v61->f0x10_32, 0xffffffff);
                if (v62 == 1) {
                    VCALL(v61, 0)(v61, 1);
                }
            }
            v63 = ((struct s_143402470_43 *)(*(ptr_u *)&local_78[16]));
            if (v63 != NULL) {
                v64 = (struct s_143402470_44 *)v63->f0x18_64;
                v65 = atomic_add32((uint64_t)&v63->f0x10_32, 0xffffffff);
                if (v65 == 1) {
                    VCALL(v63, 0)(v63, 1);
                }
                if (v64 != NULL) {
                    v66 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
                    if (v66 == 1) {
                        VCALL(v64, 0)(v64, 1);
                    }
                }
            }
            v67 = *(ptr_u *)&local_78[8];
            v68 = *(uint32_u *)local_78;
            if (v68 != 0) {
                v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 6);
                v70 = 0;
                do {
                    v71 = ((char *)(v67)) + v70;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v71)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v71)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v71)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v71)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v71)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v71)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = ((char *)(v71)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = ((char *)(v71)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v80 = ((char *)(v71)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                        *(uint8_t *)v80 = 128;
                    }
                    v81 = ((char *)(v71)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                        *(uint8_t *)v81 = 128;
                    }
                    v82 = ((char *)(v71)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                        *(uint8_t *)v82 = 128;
                    }
                    v83 = ((char *)(v71)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                        *(uint8_t *)v83 = 128;
                    }
                    v84 = ((char *)(v71)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                        *(uint8_t *)v84 = 128;
                    }
                    v85 = ((char *)(v71)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                        *(uint8_t *)v85 = 128;
                    }
                    v86 = ((char *)(v71)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                        *(uint8_t *)v86 = 128;
                    }
                    v70 = v70 + 80;
                } while (v69 != v70);
                v67 = *(ptr_u *)&local_78[8];
            }
            *(uint32_u *)&local_78[4] = 0;
            if (v67 != NULL) {
                sub_144d9c130(((uint64_t)(v67)));
            }
            sub_14016e200(((char *)((void *)a1)) + 200, 0xb6bd9d51);
            sub_14016dc20(((char *)((void *)a1)) + 200, 0x3d54cd2f);
        }
        v87 = (struct s_143402470_33 *)a1->f0x28_64;
        v89 = v87->f0xc_32;
        v88 = (struct s_144f63820_0 *)v87->f0x28_64;
        sub_144f63820(v88);
        v90 = sub_1450283f0(((char *)((void *)a1)) + 208, v88, v89);
        if (__builtin_expect(!!(v90 != 0), 1)) {
            v91 = (struct s_143402470_33 *)a1->f0x28_64;
            v93 = v91->f0xc_32;
            v92 = (struct s_144f63820_0 *)v91->f0x28_64;
            sub_144f63820(v92);
            v90 = sub_1450283f0(((char *)((void *)a1)) + 200, v92, v93);
        }
    } else {
        v94 = (v18 ^ 1) | v7;
        v90 = (v9 & 0xffffffffffffff00) | v94;
        if (v94 == 0) {
            *(uint8_t *)(((char *)(v4)) + 33) = 1;
        }
    }
    return v90;
}

uint64_t sub_143402ab0(struct class_146401da0 *a1, struct s_143402ab0_1 *a2)
{
    struct s_143402ab0_32 *v1;
    struct s_143402ab0_33 *v2;
    uint64_t v3, v5, v8, v10, v12, v36, v38, v146, v148, v149, v151, v191, v193, v263, v265, v267;
    uint8_t v4, v39, v56, v72, v75, v88, v89;
    void *v6, *v35, *v37, *v42, *v44, *v53, *v86, *v93, *v100, *v103, *v107;
    int32_t v7, v145, v262;
    uint32_t v9, v43, v51, v55, v71, v74, v147, v190, v264;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v41, v45, v46, v47, v48, v49, v54, v59, v60, v65, v66, v67, v68, v69, v70, v73, v76,
        v77, v80, v83, v84, v85, v94, v95, v96, v97, v98, v99, v104, v108, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v141, v142, v144, v150, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v192,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v266, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306;
    float v32, v33, v40, v50, v52, v57, v58, v61, v62, v63, v64, v78, v79, v81, v82, v90, v91, v92, v102,
        v109, v110, v139, v140, v143;
    uint16_t v34;
    bool v87, v111;
    struct s_144f64ca0_0 *v101;
    struct s_143402ab0_37 *v105;
    struct s_143402ab0_39 *v106;
    struct s_143402ab0_43 *v189;
    uint8_t local_3d28[80];
    uint128_t local_3cd8;
    uint128_t local_3cc8;
    uint128_t local_3cb8;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint8_t local_3c78[64];
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (struct s_143402ab0_32 *)a1->f0x28_64;
    v2 = (struct s_143402ab0_33 *)v1->f0x58_64;
    v3 = sub_143403f80(a1);
    v4 = (uint8_t)v3 ^ 1;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (((v2 == NULL) | v4) != 0) {
        return v5;
    }
    if (v2->f0x20_8 != 0) {
        return v5;
    }
    v6 = *(ptr_u *)(v1->f0x38_64 + 152);
    ((struct class_146699020 *)((struct class_146699020 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x8_64)));
    v7 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 80);
    if (v7 == -1) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)(g_146698ff8 + ((int64_t)v7 << 2));
    }
    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(&local_3c38, 4))(&local_3c38, v8);
    v10 = v9 != -1 ? (uint64_t)&local_3c38 : 0;
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v10 + 8))))) {
        v11 = 0;
    } else {
        v12 = VCALL(v10, 30)(v10, v9);
        VCALL(v10, 33)(v10, (uint32_t)v12, local_3d28);
        v11 = *(uint128_t *)&local_3d28[16];
    }
    VCALL(v10, 17)(v10, local_3d28);
    v13 = *(uint128_t *)&local_3d28[16];
    v14 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v13, v_shuffle32x4(v13, *(uint128_u *)&local_3d28[32], 3, 0, 7, 4), 3, 3, 6, 4)), v11);
    VCALL(v10, 17)(v10, local_3c78);
    v15 = *(uint128_t *)&local_3c78[48];
    v16 = (uint32_t)v14;
    v17 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)&local_3c78[16], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_3c78, v15)));
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
    v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v19));
    v22 = *(uint128_t *)(a1->f0x100_64 + 96);
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v24 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v22);
    if (a1->f0xf8_32 != 4) {
        local_3c88 = v31;
        local_3c98 = v26;
        sub_143403ff0(a1, &local_3c98, &local_3c88, 0);
        if (a1->f0xf8_32 != 4) {
            v32 = a1->f0x158_f32;
            v33 = v32 * 0.1f;
            goto L_b20;
        }
    }
    v34 = a1->f0xf6_16;
    if (v34 == 0) {
        v32 = a1->f0x158_f32;
        v33 = v32 * 0.1f;
    } else {
        v35 = (void *)a1->f0xd8_64;
        v36 = (uint32_t)v34 << 6;
        v37 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v38 = 0;
        v39 = 0;
        v40 = -3.4028235e38f;
        v41 = u128(0x3f800000, 0x0);
        do {
            v42 = ((char *)(v35)) + v38;
            v43 = *(uint32_u *)(((char *)(v42)) + 32);
            v44 = ((char *)(v37)) + ((uint32_t)(uint16_t)v43 << 4);
            if (*(uint16_u *)(((char *)(v44)) + 8) != (uint16_t)(v43 >> 16) || *(uint64_u *)v44 == 0) goto continue_b15;
            v45 = v_fsub32x4(v26, *(uint128_u *)v42);
            v46 = *(uint128_t *)(((char *)(v42)) + 16);
            v39 = 1;
            v47 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v45, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = f32_fma(as_f32((uint32_t)v49), *(float_u *)(((char *)(v42)) + 24), -as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)));
            v51 = as_u32(v50);
            if (__builtin_expect(!!(v50 > v40), 0)) {
                v40 = as_f32(v51);
                v41 = v46;
            }
        continue_b15:
            v38 = v38 + 64;
        } while (v36 != v38);
        v32 = a1->f0x158_f32;
        v52 = v32 * 0.1f;
        if (__builtin_expect(!!((v39 & 1) != 0), 1)) {
            v53 = ((char *)((void *)a1)) + 304;
            v54 = *(uint128_t *)v53;
            v55 = movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v56 = ~(uint8_t)v55;
            if ((v56 & 7) != 0) {
                v57 = v32 / (v52 + as_f32(as_u32(v40) & 0x7fffffff));
                v58 = 0.0f;
            } else {
                v59 = v_fsub32x4(v54, v26);
                v60 = v_fmul32x4(v59, v59);
                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                v62 = as_f32(rsqrtss(as_u32(v61)));
                v63 = v32 / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61)) + v52);
                v57 = as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(0.2f, v63))) + a1->f0x154_f32;
                v58 = 0.0f;
            }
            v64 = as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < v58) & as_u32(f32_min_x86(1.0f, v57)));
            a1->f0x154_f32 = v64;
            v65 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v41);
            *(uint128_t *)(((char *)((void *)a1)) + 272) = v69;
            *(uint128_t *)v53 = v26;
            goto L_b26;
        }
        v33 = v52;
    }
L_b20:
    v70 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v71 = movemask32x4(v_fcmp_olt32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v72 = ~(uint8_t)v71;
    if ((v72 & 7) != 0) {
    } else {
        v73 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        v74 = movemask32x4(v_fcmp_olt32x4(v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v75 = ~(uint8_t)v74;
        if ((v75 & 7) == 0) {
            v76 = v_fsub32x4(v70, v26);
            v77 = v_fmul32x4(v76, v76);
            v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
            v79 = as_f32(rsqrtss(as_u32(v78)));
            v80 = v_fsub32x4(v73, v26);
            v81 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v78) & as_u32(f32_fma(f32_fma(v79 * v79 * v78, -0.5f, 0.5f), v79, v79) * v78)) + v33) / v32;
            v82 = a1->f0x154_f32 - as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(0.2f, v81)));
            v64 = as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(1.0f, v82)));
            a1->f0x154_f32 = v64;
            v69 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            v83 = v_shuffle32x4(v_fmul32x4(v69, (uint128_t)(uint64_t)v80), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v40 = f32_fma(as_f32((uint32_t)v85), a1->f0x118_f32, as_f32((uint32_t)v_shuffle64x2(v80, v80, 1, 2)));
            goto L_b26;
        }
    }
    a1->f0x154_32 = 0;
    v40 = 0.0f;
    v86 = ((char *)((void *)a1)) + 340;
    goto L_b28;
L_b26:
    v87 = f32_unordered(v64, 0.0f);
    if (f32_lessgreater(v64, 0.0f) || v87) {
        v88 = 0;
        v86 = ((char *)((void *)a1)) + 340;
        goto L_b29;
    }
    v86 = ((char *)((void *)a1)) + 340;
L_b28:
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x7fc000007fc00000;
    v69 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    v88 = 1;
L_b29:
    v89 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    if (v88 != 0 || v89 != 7) {
        a1->f0x15c_f32 = v40;
        if (__builtin_expect(!!(v89 != 7), 0)) {
            v69 = u128(0x3f800000, 0x0);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 320) = v69;
    } else {
        v90 = 1.0f - as_f32((uint32_t)as_u128(powf(2.7182817f, a1->f0x40_f32 * -10.0f)));
        v91 = a1->f0x15c_f32;
        v92 = as_f32((uint32_t)~(int32_t)-(int32_t)(v90 < 0.0f) & as_u32(f32_min_x86(1.0f, v90)));
        a1->f0x15c_f32 = f32_fma(v92, v40 - v91, v91);
        v93 = ((char *)((void *)a1)) + 320;
        v94 = *(uint128_t *)v93;
        v95 = v_fmuladd32x4(v_fsub32x4(v69, v94), v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0), v94);
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        *(uint128_t *)v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v95);
    }
    v100 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v101 = ((struct s_1400716e0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v100)) + ((uint64_t)*(uint8_t *)(((char *)(v100)) + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32)));
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xd0_64))) != 0) {
        v102 = a1->f0xac_f32;
        v103 = ((char *)((void *)a1)) + 144;
        if (v102 != 1.0f) {
            if (v102 != 0.0f && (a1->f0xa0_8 != 0 || a1->f0xa1_8 == 1)) {
                v104 = sub_1400fac80(v103, v102);
            } else {
                v104 = (uint128_t)as_u32(v102);
            }
        } else {
            v104 = (uint128_t)as_u32(v102);
        }
        sub_144f82240(v101, 0x2deefadd31056316, insert128(v104, as_u32(as_f32((uint32_t)v104) * a1->f0x154_f32), 0, 32), 2);
        v105 = (struct s_143402ab0_37 *)a1->f0x100_64;
        v106 = (struct s_143402ab0_39 *)sub_144e63cf0(((struct class_1463e5de0 *)(v105->f0x20_64)), v105->f0x9c_32);
        v107 = ((char *)((void *)v105)) + 112;
        v108 = *(uint128_t *)v107;
        v109 = v106->f0x28_f32;
        local_3cd8 = v108;
        sub_144dc3790(&local_3cd8, &local_3ca8);
        v110 = a1->f0x154_f32;
        v111 = f32_unordered(v110, 1.0f);
        v112 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v26, local_3ca8), v31), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = (uint128_t)as_u32(v109 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) + a1->f0x15c_f32);
        v115 = v_fmuladd32x4(v31, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v26);
        if (!f32_lessgreater(v110, 1.0f) && !v111) {
            *(uint128_t *)(((char *)((void *)a1)) + 288) = v115;
            v108 = *(uint128_t *)v107;
        }
        v116 = *(uint128_t *)(((char *)((void *)v105)) + 64);
        v117 = *(uint128_t *)(((char *)((void *)v105)) + 80);
        v118 = *(uint128_t *)(((char *)((void *)v105)) + 96);
        v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
        v121 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
        v122 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
        v123 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
        v124 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v117, v_shuffle32x4(v118, v117, 3, 0, 7, 4), 3, 3, 4, 6));
        v125 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
        v126 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
        v127 = v_fmuladd32x4(v_fneg32x4(v126), v121, v_fmul32x4(v120, v125));
        v128 = v_fmuladd32x4(v_fneg32x4(v123), v125, v_fmul32x4(v122, v126));
        v129 = v_fmuladd32x4(v_fneg32x4(v120), v122, v_fmul32x4(v123, v121));
        v130 = v_shuffle32x4(v_fmul32x4(v127, v118), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = rcpps(v132);
        v134 = v_shuffle32x4(v129, 0, 0, 4, 1, 5);
        v135 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v119, v119, 1, 3), 0x4200000042000000, v108), v115), v_fmuladd32x4(v_fmuladd32x4(v133, v132, u128(0xbf800000bf800000, 0xbf800000bf800000)), v133, v_fneg32x4(v133)));
        v136 = v_shuffle32x4(v128, v127, 0, 4, 1, 5);
        v137 = (uint32_t)v135;
        v138 = rcpps(v124);
        *(uint128_t *)local_3d28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v128, v127, 2, 6, 3, 7), v_shuffle32x4(v129, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v136, v134, 2, 6, 3, 7), v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v136, v134, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v138, v124, u128(0xbf800000bf800000, 0xbf800000bf800000)), v138, v_fneg32x4(v138)));
        sub_144ff9810(v101, 0x2deefadd565fdb26, local_3d28, 2);
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xc8_64))) != 0) {
            v139 = a1->f0x15c_f32;
            v140 = a1->f0xac_f32;
            v141 = (uint128_t)as_u32(v139 * 5.0f / *(float_u *)(g_14875f0fc + ((uint64_t)!(v139 > 0.0f) << 2)));
            v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            v143 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v142), 0.0f), 1.0f);
            if (v140 != 1.0f && v140 != 0.0f && (a1->f0xa0_8 != 0 || a1->f0xa1_8 == 1)) {
                v140 = as_f32((uint32_t)sub_1400fac80(v103, v140));
            }
            sub_144f82240(v101, 0x2deefadd3d54cd2f, insert128(v142, as_u32(v143 * v140 * *(float_u *)v86), 0, 32), 2);
            if (!(*(float_u *)v86 > 0.0f)) {
                v144 = u128(0x3f80000000000000, 0x0);
            } else {
                v145 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 80);
                if (v145 == -1) {
                    v146 = 0;
                } else {
                    v146 = *(uint32_u *)(g_146698ff8 + ((int64_t)v145 << 2));
                }
                v147 = ((uint32_t (*)(FD_ANYARGS))VCALL(&local_3c38, 4))(&local_3c38, v146);
                v148 = v147 != -1 ? (uint64_t)&local_3c38 : 0;
                v149 = sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v148 + 8))));
                *(uint128_t *)&local_3d28[64] = v31;
                if (v147 == (uint32_t)v149) {
                    v150 = u128(0x3f80000000000000, 0x0);
                } else {
                    v151 = VCALL(v148, 30)(v148, v147);
                    VCALL(v148, 33)(v148, (uint32_t)v151, local_3d28);
                    v150 = *(uint128_t *)local_3d28;
                }
                VCALL(v148, 17)(v148, local_3d28);
                v152 = *(uint128_t *)local_3d28;
                v153 = *(uint128_t *)&local_3d28[16];
                v154 = *(uint128_t *)&local_3d28[32];
                v155 = *(uint32_u *)local_3d28;
                v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                v157 = *(uint32_u *)&local_3d28[20];
                v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
                v159 = *(uint32_u *)&local_3d28[40];
                v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                v161 = v_shuffle32x4(v154, v_shuffle32x4(v152, v153, 0, 5, 2, 3), 4, 5, 2, 3);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 2, 0, 5, 6), v_shuffle32x4(v161, v161, 1, 2, 4, 5));
                v163 = v_fadd32x4(v162, v_shuffle32x4(v161, v161, 0, 1, 6, 4));
                v164 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v161, v162), v163, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v165 = rsqrtps(v164);
                v166 = v_shuffle32x4(v_shuffle32x4(v153, v154, 4, 5, 2, 3), v152, 2, 0, 5, 4);
                v167 = v_shuffle32x4(v_shuffle32x4(v152, v153, 4, 5, 2, 3), v154, 0, 5, 2, 3);
                v168 = v_shuffle32x4(v167, v167, 1, 2, 4, 4);
                v169 = v_fadd32x4(v166, v168);
                v170 = v_fsub32x4(v166, v168);
                v171 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v172 = v_shuffle32x4(v169, v170, 4, 1, 2, 3);
                v173 = v_shuffle32x4(v169, v170, 0, 5, 2, 3);
                v174 = (uint32_t)v171;
                v175 = (uint32_t)v_fcmp_olt32x4(0, v163);
                v176 = v_select32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v171, v171, 3, 3, 7, 7), v_shuffle32x4(v170, v164, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v156, v160) & v_fcmp_olt32x4(v158, v160), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v169, v170, 1, 0, 6, 6), v164, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v156, v158), v_fmul32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v173, v173, 1, 2), v164, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v172, v172, 0, 2, 5, 4), v164, 4, 1, 2, 3)))));
                v177 = (uint32_t)v176;
                v178 = v150 ^ u128(0x8000000080000000, 0x8000000080000000);
                v179 = v_shuffle32x4(v178, v150, 0, 5, 2, 7);
                v180 = v_shuffle32x4(v178, v150, 4, 1, 2, 7);
                v181 = v_fmuladd32x4(v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_shuffle32x4(v180, v180, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_shuffle64x2(v150, v178, 1, 2), v_fmuladd32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_shuffle32x4(v179, v179, 3, 2, 5, 4), v_fmul32x4(v150, v_shuffle32x4(v176, v176, 3, 3, 7, 7)))));
                v182 = v_fadd32x4(v181, v181);
                v183 = v_shuffle32x4(v181, v181, 3, 3, 7, 7);
                v184 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
                v185 = v_shuffle32x4(v181, v181, 2, 0, 5, 7);
                v186 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
                v187 = v_shuffle32x4(v182, v182, 2, 0, 5, 7);
                v188 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v183), v187, v_fmul32x4(v184, v182)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v187), v185, v_fneg32x4(v_fmuladd32x4(v184, v186, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v185, v182, v_fmul32x4(v186, v183)), 0, 5, 2, 3), 4, 5, 2, 3);
                v189 = (struct s_143402ab0_43 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
                v190 = ((uint32_t (*)(FD_ANYARGS))VCALL(&local_3c38, 4))(&local_3c38, v189->f0x50_32 == -1 ? (uint32_t)0 : 0x405767fb);
                v191 = v190 != -1 ? (uint64_t)&local_3c38 : 0;
                if (v190 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v191 + 8))))) {
                    v192 = 0;
                } else {
                    v193 = VCALL(v191, 30)(v191, v190);
                    VCALL(v191, 33)(v191, (uint32_t)v193, local_3d28);
                    v192 = *(uint128_t *)&local_3d28[16];
                }
                VCALL(v191, 17)(v191, local_3d28);
                v194 = *(uint128_t *)&local_3d28[16];
                v195 = v_fmul32x4(v192, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v194, v_shuffle32x4(v194, *(uint128_u *)&local_3d28[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                VCALL(v191, 17)(v191, local_3c78);
                v196 = *(uint128_t *)&local_3c78[48];
                v197 = (uint32_t)v195;
                v31 = *(uint128_t *)&local_3d28[64];
                v198 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v195, v195, 1, 1, 5, 5), *(uint128_u *)&local_3c78[16], v_fmuladd32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), *(uint128_u *)local_3c78, v196)));
                v199 = v_shuffle32x4(v198, v196, 0, 1, 2, 7);
                v200 = v_fround_rtz32x4(v_fmul32x4(v20, v199));
                v201 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v200));
                v202 = v_shuffle32x4(v_shuffle32x4(v198, v_fmuladd32x4(v200, u128(0xc2000000c2000000, 0xc2000000c2000000), v199), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v196), 0, 1, 2, 7);
                v203 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v204 = v_fadd32x4(v26, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v203, v203, 1, 3)), 0x4200000042000000, v_fneg32x4(v202)));
                v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                v208 = rsqrtps(v207);
                v209 = v_fmul32x4(v204, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208));
                v210 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                v211 = v_shuffle32x4(v210, v210, 1, 2, 4, 7);
                v212 = v_shuffle32x4(v210, v210, 2, 0, 5, 7);
                v213 = v_fmuladd32x4(v_fneg32x4(v212), v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7), v211));
                v214 = v_fmuladd32x4(v_fneg32x4(v211), v_shuffle32x4(v213, v213, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v213, v213, 1, 2, 4, 7), v212));
                v215 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                v218 = rsqrtps(v217);
                v219 = v_shuffle32x4(v_fmul32x4(v214, v213), 0, 0, 1, 2, 7);
                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                v221 = v_fmul32x4(v188, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218));
                v222 = v_fneg32x4(v213);
                v223 = v_fmuladd32x4(v222, v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)), v214);
                v224 = v_shuffle32x4(v_fmul32x4(v213, v221), 0, 0, 1, 2, 7);
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v226 = v_fmuladd32x4(v222, v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7)), v221);
                v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v230 = rsqrtps(v229);
                v231 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230), v226);
                v232 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                v235 = rsqrtps(v234);
                v236 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v234), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), v223);
                v237 = v_shuffle32x4(v_fmul32x4(v236, v231), 0, 0, 1, 2, 7);
                v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v239, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v144 = u128(0x3f80000000000000, 0x0);
                } else {
                    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v239) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v240 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                        v241 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    } else {
                        v242 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v231, v231, 2, 0, 5, 7)), v_shuffle32x4(v236, v236, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v236, v236, 2, 0, 5, 7), v_shuffle32x4(v231, v231, 1, 2, 4, 7))), v213), 0, 0, 1, 2, 7);
                        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                        v244 = v_fmin_x86_32x4(v_fmax_x86_32x4(v239, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v245 = v244 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v246 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v245);
                        v247 = rsqrtps(v246);
                        v248 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v246) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v247, v247), v246), u128(0x3f0000003f000000, 0x3f0000003f000000)), v247, v247), v246);
                        v249 = v_fmul32x4(v244, v244);
                        v250 = v_fmuladd32x4(v_fmul32x4(v249, v249), v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v251 = v_select32x4(v244, v_fmuladd32x4(v_fneg32x4(v250), v248, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v250, v248));
                        v252 = v_fmul32x4(v251, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v239 = (v252 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v240 = v_fadd32x4(v252, v239);
                        v241 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v251);
                        v213 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7))), v213, v213 ^ u128(0x8000000080000000, 0x8000000080000000));
                    }
                    v253 = v_ftosi_rtz32x4(v240);
                    v254 = v_sitof32x4(v253);
                    v255 = v_fmuladd32x4(v254, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v254, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v241));
                    v256 = v_fmul32x4(v255, v255);
                    v257 = v_fmuladd32x4(v256, v_fmuladd32x4(v256, v_fmuladd32x4(v256, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v258 = v_fmuladd32x4(v_fmul32x4(v256, v255), v_fmuladd32x4(v256, v_fmuladd32x4(v256, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v255);
                    v259 = v253 & u128(0x100000001, 0x100000001);
                    v260 = v_select32x4(v_eq32x4(v259, 0), v258, v257);
                    v261 = v_select32x4(v_sub32x4(0, v259), v258, v257);
                    v144 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v253 & u128(0x200000002, 0x200000002), 0), v260, v260 ^ u128(0x8000000080000000, 0x8000000080000000)), v213), v_select32x4(v_eq32x4(v_sub32x4(v253, v_eq32x4(v239, v239)) & u128(0x200000002, 0x200000002), 0), v261, v261 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                }
            }
            v262 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 80);
            if (v262 == -1) {
                v263 = 0;
            } else {
                v263 = *(uint32_u *)(g_146698ff8 + ((int64_t)v262 << 2));
            }
            v264 = ((uint32_t (*)(FD_ANYARGS))VCALL(&local_3c38, 4))(&local_3c38, v263);
            v265 = v264 != -1 ? (uint64_t)&local_3c38 : 0;
            if (v264 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v265 + 8))))) {
                v266 = u128(0x3f80000000000000, 0x0);
            } else {
                v267 = VCALL(v265, 30)(v265, v264);
                VCALL(v265, 33)(v265, (uint32_t)v267, local_3d28);
                v266 = *(uint128_t *)local_3d28;
            }
            VCALL(v265, 17)(v265, local_3d28);
            v268 = *(uint128_t *)local_3d28;
            v269 = *(uint128_t *)&local_3d28[16];
            v270 = *(uint128_t *)&local_3d28[32];
            v271 = *(uint32_u *)local_3d28;
            v272 = v_shuffle32x4(v271, v271, 0, 0, 0, 0);
            v273 = *(uint32_u *)&local_3d28[20];
            v274 = v_shuffle32x4(v273, v273, 0, 0, 0, 0);
            v275 = *(uint32_u *)&local_3d28[40];
            v276 = v_shuffle32x4(v275, v275, 0, 0, 0, 0);
            v277 = v_shuffle32x4(v270, v_shuffle32x4(v268, v269, 0, 5, 2, 3), 4, 5, 2, 3);
            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 2, 0, 5, 6), v_shuffle32x4(v277, v277, 1, 2, 4, 5));
            v279 = v_fadd32x4(v278, v_shuffle32x4(v277, v277, 0, 1, 6, 4));
            v280 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v277, v278), v279, 0, 1, 2, 7));
            v281 = rsqrtps(v280);
            v282 = v_shuffle32x4(v_shuffle32x4(v269, v270, 4, 5, 2, 3), v268, 2, 0, 5, 4);
            v283 = v_shuffle32x4(v_shuffle32x4(v268, v269, 4, 5, 2, 3), v270, 0, 5, 2, 3);
            v284 = v_shuffle32x4(v283, v283, 1, 2, 4, 4);
            v285 = v_fadd32x4(v282, v284);
            v286 = v_fsub32x4(v282, v284);
            v287 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v280, v_fmul32x4(v281, v281)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v281, v281), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v288 = v_shuffle32x4(v285, v286, 4, 1, 2, 3);
            v289 = v_shuffle32x4(v285, v286, 0, 5, 2, 3);
            v290 = (uint32_t)v287;
            v291 = (uint32_t)v_fcmp_olt32x4(0, v279);
            v292 = v_select32x4(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v287, v287, 3, 3, 7, 7), v_shuffle32x4(v286, v280, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v272, v276) & v_fcmp_olt32x4(v274, v276), v_fmul32x4(v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v285, v286, 1, 0, 6, 6), v280, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v272, v274), v_fmul32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v289, v289, 1, 2), v280, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v290, v290, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v288, v288, 0, 2, 5, 4), v280, 4, 1, 2, 3)))));
            v293 = (uint32_t)v292;
            v294 = v266 ^ u128(0x8000000080000000, 0x8000000080000000);
            v295 = v_shuffle32x4(v294, v266, 0, 5, 2, 7);
            v296 = v_shuffle32x4(v294, v266, 4, 1, 2, 7);
            v297 = v_fmuladd32x4(v_shuffle32x4(v292, v292, 2, 2, 6, 6), v_shuffle32x4(v296, v296, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v292, v292, 1, 1, 5, 5), v_shuffle64x2(v266, v294, 1, 2), v_fmuladd32x4(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_shuffle32x4(v295, v295, 3, 2, 5, 4), v_fmul32x4(v266, v_shuffle32x4(v292, v292, 3, 3, 7, 7)))));
            v298 = (uint32_t)v144;
            v299 = v297 ^ u128(0x8000000080000000, 0x8000000080000000);
            v300 = v_shuffle32x4(v299, v297, 0, 5, 2, 7);
            v301 = v_shuffle32x4(v299, v297, 4, 1, 2, 7);
            v302 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_shuffle32x4(v301, v301, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_shuffle64x2(v297, v299, 1, 2), v_fmuladd32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_shuffle32x4(v300, v300, 3, 2, 5, 4), v_fmul32x4(v297, v_shuffle32x4(v144, v144, 3, 3, 7, 7)))));
            v303 = v_fmul32x4(v302, v302);
            v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
            v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
            v306 = rsqrtps(v305);
            *(uint128_t *)local_3d28 = v_fmul32x4(v302, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v306, v306), v305), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306));
            sub_144f64ca0(v101, 0x2deefaddb6bd9d51, local_3d28, 2);
        }
    }
    local_3cb8 = v31;
    local_3cc8 = v26;
    sub_143403ff0(a1, &local_3cc8, &local_3cb8, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    local_3c38 = (uint64_t)&g_146696f80;
    v5 = sub_144e2aa90(local_3c28);
    return v5;
}

int8_t sub_143403f80(struct class_146401da0 *a1)
{
    void *v1;
    uint8_t v2, v3;

    if (a1->f0x100_64 == 0 || a1->f0x150_32 == -1) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 != 255) {
        if (*(uint64_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16) != 0) {
            v3 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3ac0 + 192);
            if (v3 != 255) {
                return *(uint64_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 16) != 0;
            }
        }
    }
    return 0;
}

void sub_143403ff0(struct class_146401da0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_143403ff0_32 *v1, *v18, *v25, *v27;
    uint64_t v2, v3, v4, v6, v19, v20, v21, v22, v24, v30, v35, v36, v38, v44;
    uint32_t v5, v33, v37, v40, v41;
    v256_t v7, v8, v9, v10, v11, v12;
    uint128_t v13, v14, v15, v16;
    void *v17, *v26, *v34, *v42;
    uint16_t v23;
    struct s_143403ff0_35 *v28;
    struct s_143403ff0_36 *v29;
    struct s_143403ff0_37 *v31;
    struct s_143403ff0_38 *v32;
    struct s_143403ff0_39 *v39;
    uint8_t v43;
    uint8_t local_e11;
    uint64_t local_e10;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    sub_144e71130(a1->f0xf0_32);
    a1->f0xf6_16 = 0;
    a1->f0xf8_32 = 0;
    v1 = (struct s_143403ff0_32 *)a1->f0xd8_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xf4_16 << 6);
        if (a1->f0xf4_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xd8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xf4_16);
        }
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v5 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8e8[32] = v5;
            }
            memcpy(local_8c0, local_dd0, v6);
            *(uint32_u *)&local_8e8[36] = v5;
        }
        v7 = *(v256_u *)&local_dd0[1056];
        v8 = *(v256_u *)&local_dd0[1088];
        v9 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v8;
        *(v256_u *)&local_8c0[1056] = v7;
        v10 = *(v256_u *)&local_dd0[1144];
        v11 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v9;
        *(v256_u *)local_448 = v10;
        *(v256_u *)&local_448[32] = v11;
        v12 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v12;
    }
    v13 = *(uint32_u *)&g_14875f0fc;
    *(ptr_u *)local_8e8 = local_448;
    v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)a3);
    v15 = *(uint128_t *)a2;
    v16 = a1->f0x158_32;
    v17 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v_fadd32x4(v14, v15);
    local_e08 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fsub32x4(v15, v14);
    sub_1453159b0(v17, local_df8, &local_e08);
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 216;
    if (__builtin_expect(!!(a1->f0xf8_32 == 3), 0)) {
        sub_144e71130(a1->f0xf0_32);
        a1->f0xf6_16 = 0;
        a1->f0xf8_32 = 0;
        v18 = (struct s_143403ff0_32 *)a1->f0xd8_64;
        if (v18 == NULL) goto L_b36;
        memset(v18, 0, (uint32_t)a1->f0xf4_16 << 6);
        if (a1->f0xf4_16 != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = a1->f0xd8_64 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < a1->f0xf4_16);
        }
    }
    v22 = a1->f0xd8_64;
    if (__builtin_expect(!!(v22 == 0), 0)) {
    L_b36:
        sub_144ec6720();
        v23 = a1->f0xf4_16;
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_143403ff0_32 *)sub_144f97130(v24);
        if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        a1->f0xd8_64 = (uint64_t)v25;
        sub_144ec6670();
        a1->f0xfc_8 = 1;
        v22 = a1->f0xd8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v22)), a1->f0xf4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 216;
    v28 = (struct s_143403ff0_35 *)a1->f0x100_64;
    v29 = (struct s_143403ff0_36 *)sub_144e63d10(v28->f0x9c_32);
    local_e11 = a4;
    if (v29 == NULL || (v29->f0xb79_8 & 8) == 0) {
        v30 = 0x2040003404;
    } else {
        v31 = (struct s_143403ff0_37 *)sub_1450021b0(v29->f0x688_64);
        if (v31 == NULL) {
            v30 = 0x2040003404;
        } else {
            v30 = v31->f0x30_8 == 2 ? (uint64_t)0x2040003484 : 0x2040003404;
        }
    }
    local_e10 = v30;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8e8, v28, 224, 0);
    v32 = (struct s_143403ff0_38 *)sub_144e63d10(*(uint32_u *)(a1->f0x100_64 + 156));
    if (__builtin_expect(!!(v32 != NULL), 1)) {
        v33 = v32->f0x14c_32;
        if (v33 != 0) {
            v34 = (void *)v32->f0x150_64;
            v35 = ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3);
            v36 = 0;
            do {
                v37 = *(uint32_u *)(((char *)(v34)) + v36);
                v38 = (uint64_t)v37 & 0x1ffff;
                if (v38 == 0x1ffff) goto continue_b26;
                v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v39 == NULL) goto continue_b26;
                v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                if (((v40 >> 17) & 0x3ff) != v37 >> 22) goto continue_b26;
                v41 = v39->f0x30_32;
                if ((v40 & v41) != v41) goto continue_b26;
                v42 = (void *)v39->f0x0_64;
                if (v42 != NULL) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(((char *)(v42)) + (uint32_t)v38 * v39->f0x8_32)), 224);
                }
            continue_b26:
                v36 = v36 + 12;
            } while (v35 != v36);
        }
    }
    v43 = local_e11;
    *(uint64_u *)&local_8c0[1096] = local_e10;
    *(uint8_t *)&local_8c0[1124] = 8;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), v43);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v44 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v44 && v44 != 0), 1)) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

int8_t sub_143404590(uint32_t a1)
{
    uint64_t v1, v2, v6;
    int32_t v3;
    uint8_t v4, v7;
    struct s_143404590_32 *v5;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3 + 1;
    v3 = 0xff000000;
    do {
        v4 = *(uint8_t *)(v1 + ((v3 >> 24) + v2) + 24);
        v3 = v3 + 16777216;
    } while (v4 == 30);
    v5 = ((struct s_140405da0_32 *)(*(ptr_u *)(v1 + ((uint64_t)v4 << 3) + 160)));
    v6 = sub_144ee2e60(v5, 18);
    v7 = (uint8_t)sub_14529a9c0(v5->f0x5b4_32, 18) & (uint8_t)v6;
    return v7;
}

int32_t sub_143404600(struct class_146699020 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 80);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146698ff8 + ((int64_t)v1 << 2));
    }
    v3 = a1->vt->vf4(a1, v2);
    if ((uint32_t)v3 != -1) {
        sub_1401a1510(a1, (uint32_t)v3, ((uint64_t)(&local_1c)));
        if (local_1c == 0xdaef9d55) {
            return 0;
        }
        sub_1401a1510(a1, (uint32_t)v3, ((uint64_t)(&local_20)));
        if (local_20 == 0xf66c544e) {
            return 1;
        }
    }
    return 0xffffffff;
}
