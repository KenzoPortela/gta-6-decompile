#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178ad10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140321650.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/audio/audio_14087cd40.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/network/network_1416ee4b0.h"
#include "americas/src/sub_story/game/camera/camera_14178b990.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/camera/camera_1454014c0.h"

uint64_t class_1465c7250::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_144e409c0_0 *v1;
    struct s_14178ad10_32 *v2;
    struct s_14178ad10_33 *v3;
    struct s_14178ad10_34 *v4;
    uint128_t v5, v9, v10, v13, v17, v18, v19, v27, v29, v31, v34, v36, v37, v38, v40, v42, v44, v45,
        v46, v49;
    uint64_t v6, v14, v24;
    struct s_140066b50_0 *v7;
    struct s_14178ad10_35 *v8;
    struct s_14178ad10_36 *v11;
    bool v12, v32;
    struct s_14178ad10_37 *v15;
    void *v16, *v23;
    struct s_14178ad10_38 *v20;
    uint8_t v21;
    int32_t v22, v53;
    struct s_14178ad10_39 *v25;
    float v26, v28, v30, v35, v39, v41, v43, v47, v48, v50, v51, v55;
    struct s_14178ad10_41 *v33;
    uint32_t v52, v54;
    uint64_t local_108;
    uint8_t local_100[8];
    uint128_t local_f8;

    this->f0x29_16 = 0;
    this->f0x2c_32 = 0;
    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14178ad10_32 *)sub_1454014c0(((void *)(this->f0x18_64)));
        if (v2 != NULL) {
            v3 = (struct s_14178ad10_33 *)sub_14178b490(((void *)(this->f0x18_64)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 144))(a3, 1)   == 0) {
                    if ((uint8_t)sub_140fe1490(a3, 0.1f) == 0) {
                        if ((uint8_t)sub_1414d92f0(a3, 0.1f) == 0) {
                            v4 = (struct s_14178ad10_34 *)sub_14178b510(((void *)(this->f0x18_64)));
                            if (__builtin_expect(!!(v4 == NULL), 0)) {
                                v5 = 0;
                            } else {
                                ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v4->f0xc_32, v4->f0x10_64, 0xc822bf3b, 0, 0,   &v5);
                            }
                            if (!(f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > 0.7f)) {
                                v6 = sub_144e6ea40(a2->f0x9c_32);
                                if (v6 != 0) {
                                    v7 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v6)));
                                    if (!(0.25f > (float)(int64_t)(uint64_t)(uint32_t)sub_1402648b0(v7, 0x38e2e41f9) * 0.001f)) {
                                        if ((uint8_t)sub_140066b50(v7, 0x3d802b54e) == 0) {
                                            v8 = (struct s_14178ad10_35 *)sub_144f12500(a2->f0x9c_32);
                                            if (v8 == NULL || (v8->f0x21a_8 & 0x10) == 0) {
                                                if ((uint8_t)sub_140066b50(v7, 0x3aae773b8) != 0) goto L_b4;
                                            }
                                            if (!(as_f32((uint32_t)sub_1401ff510(v7, 0x36b558b8)) > 0.4f)) {
                                                sub_144e409c0(v1, &local_f8);
                                                v9 = v_fmul32x4(local_f8, *(uint128_u *)(((char *)((void *)a3)) + 80));
                                                ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3->f0xc_32, v3->f0x10_64, 0x3537f920, 0, 1,   &v10);
                                                v11 = (struct s_14178ad10_36 *)sub_144ec2d10(a3->f0x9c_32);
                                                v12 = v11 == NULL;
                                                if (!v12) {
                                                    ((uint64_t (*)(FD_ANYARGS))sub_144ec2da0)(v11, local_100, 0x6c30709d00000000, 0);
                                                    if (__builtin_expect(!!((uint32_t)sub_1450487d0(*(uint32_u *)local_100, *(uint32_u *)&local_100[4]) == 1), 0)) {
                                                        if ((uint8_t)sub_144fcf9d0(((struct s_14006d010_1 *)(v11))) == 0) {
                                                            v13 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v10)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10 ^ 0x80000000))), 0, 32));
                                                            this->f0x2c_32 = v13;
                                                            local_108 = 0;
                                                            v14 = 0x7e6f02d5;
                                                            return sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
                                                        }
                                                    }
                                                }
                                                v15 = (struct s_14178ad10_37 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, 0, 1, 1);
                                                if (v15 != NULL) {
                                                    v16 = (void *)v15->f0x10_64;
                                                    if (__builtin_expect(!!(*(int8_t *)(((char *)(v16)) + 849) > -1), 0)) {
                                                        if ((*(uint8_t *)(((char *)(v16)) + 847) & 0x20) == 0) {
                                                            v13 = 0;
                                                            local_108 = 0;
                                                            v14 = 0x7e6f02d5;
                                                            return sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
                                                        }
                                                    }
                                                }
                                                v17 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
                                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                                v20 = (struct s_14178ad10_38 *)sub_14515d910(a3->f0x9c_32);
                                                if (v20 == NULL) {
                                                    v21 = 0;
                                                } else {
                                                    v22 = v20->f0x94_32;
                                                    if (v22 < 1) {
                                                        v21 = 0;
                                                    } else {
                                                        v23 = (void *)v20->f0x98_64;
                                                        v24 = 0;
                                                        do {
                                                            v25 = ((struct s_14082e1a0_33 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
                                                            if (v25 != NULL && v25->f0x13c_8 == 1) {
                                                                this->f0x38_32 = *(uint32_u *)&g_14abbef40;
                                                                v21 = 1;
                                                                goto L_b29;
                                                            }
                                                            v24 = v24 + 1;
                                                        } while ((uint64_t)v22 != v24);
                                                        v21 = 0;
                                                    }
                                                }
                                            L_b29:
                                                v26 = *(float_u *)(this->f0x20_64 + 64);
                                                if (__builtin_expect(!!(as_f32((uint32_t)v19) > v26 && v26 >= 0.0f), 0)) {
                                                    if ((~v21 & ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(this->f0x38_32) * 0.001f > 5.0f)) != 0) {
                                                        v13 = 0;
                                                        local_108 = 0;
                                                        v14 = 0x7e6f02d5;
                                                        return sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
                                                    }
                                                }
                                                if (v12) {
                                                    v27 = 0;
                                                } else {
                                                    v27 = v11->f0x118_32;
                                                }
                                                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                                                    v27 = v10;
                                                }
                                                v28 = as_f32((uint32_t)v19) / this->f0x34_f32;
                                                v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                v30 = f32_min_x86(1.0f, v28);
                                                v31 = insert128(0x3f800000, as_u32(v30 + v30), 0, 32);
                                                v32 = as_f32((uint32_t)v19) < 0.0f;
                                                v33 = (struct s_14178ad10_41 *)sub_145048680(a3->f0x9c_32);
                                                if (v33 == NULL) {
                                                    v34 = 0;
                                                } else {
                                                    v34 = v33->f0x54_32;
                                                }
                                                v35 = as_f32((uint32_t)v34) / this->f0x30_f32;
                                                v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32));
                                                v37 = ~insert128(v19, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & v31;
                                                v38 = ~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v37))), 0, 32);
                                                v39 = as_f32((uint32_t)v38) * 0.19999999f;
                                                v40 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                v41 = f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v36));
                                                if (!(v39 >= 1e-6f)) {
                                                    v42 = insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) * 0.8f <= v41), 0, 32) & 0x3f800000;
                                                } else {
                                                    v43 = f32_fma(as_f32((uint32_t)v38), -0.6f, v41) / v39;
                                                    v42 = ~insert128(v40, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32);
                                                }
                                                v44 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v27) > 0.0f)), (uint8_t)(0.0f > as_f32((uint32_t)v36)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v27, v36, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                v45 = insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) == as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3))), 0, 32) & v42;
                                                ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v2->f0xc_32, v2->f0x10_64, 0xad4ee4df, 0, 1,   &v46);
                                                v47 = f32_fma(as_f32((uint32_t)v46), 1.25f, 1.25f);
                                                v48 = as_f32((uint32_t)v45) * (as_f32((uint32_t)~(int32_t)-(int32_t)v32 & 0x3f800000) * as_f32((uint32_t)v29) * as_f32((uint32_t)v_select32x4(insert128(0x3fa00000, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32), u128(0x3fa000003fa00000, 0x3fa000003fa00000), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v47), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbea00000, as_u32(f32_fma(as_f32((uint32_t)v46), -0.3125f, 0.9375f)), 0, 32)))));
                                                v49 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v48 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32));
                                                this->f0x2c_32 = v49;
                                                v50 = f32_max_x86(as_f32((uint32_t)(v49 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v49));
                                                if (__builtin_expect(!!(this->f0x28_8 == 1), 1)) {
                                                    if (!(v50 > 0.1f)) {
                                                        v13 = 0;
                                                    } else {
                                                        v13 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) == 0.0f), 0, 32) & 0x3f800000);
                                                    }
                                                } else {
                                                    if (v50 > 0.2f) {
                                                        v13 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) == 0.0f), 0, 32) & 0x3f800000);
                                                    } else {
                                                        v13 = 0;
                                                    }
                                                    v51 = f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13));
                                                    if (__builtin_expect(!!(f32_lessgreater(v51, 1.0f)), 1)) {
                                                        this->f0x44_8 = 0;
                                                    } else if (!f32_unordered(v51, 1.0f)) {
                                                        if (this->f0x2b_8 != 1) {
                                                            this->f0x44_8 = 0;
                                                        } else if ((uint8_t)sub_1411deb20(a3) != 0) {
                                                            this->f0x44_8 = 0;
                                                        } else {
                                                            if (this->f0x44_8 == 0) {
                                                                this->f0x3c_32 = *(uint32_u *)&g_14abbef40;
                                                                this->f0x40_32 = 1000;
                                                                this->f0x44_8 = 1;
                                                            }
                                                            if (this->f0x45_8 == 0) {
                                                                v53 = *(uint32_u *)&g_14abbef40;
                                                                v52 = this->f0x3c_32;
                                                            } else {
                                                                v54 = *(uint32_u *)&g_14abbef40;
                                                                this->f0x3c_32 = v54;
                                                                this->f0x45_8 = 0;
                                                                v52 = v54;
                                                                v53 = v54;
                                                            }
                                                            if ((int32_t)(v52 + this->f0x40_32) > v53) {
                                                                v13 = 0;
                                                            }
                                                        }
                                                    } else {
                                                        this->f0x44_8 = 0;
                                                    }
                                                }
                                                v55 = f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13));
                                                this->f0x28_8 = !f32_lessgreater(v55, 1.0f) & !f32_unordered(v55, 1.0f);
                                                this->sub_14178b690(a3, v29, v19);
                                                this->sub_14178b7b0(a3, v19);
                                                this->sub_14178b590();
                                                local_108 = 0;
                                                v14 = 0x7e6f02d5;
                                                return sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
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
L_b4:
    local_108 = 0;
    v14 = 0x7e6f02d5;
    v13 = 0;
    return sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
}

void *sub_14178b490(void *a1)
{
    struct s_14178b490_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_14178b490_32 *)sub_14087cd40(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x964d1c9d)   != 0) {
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x964d1c9d)   != 0 ? v6 : NULL;
            return v7;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}

void *sub_14178b510(void *a1)
{
    struct s_14178b510_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_14178b510_32 *)sub_14087cd40(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xba4af008)   != 0) {
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xba4af008)   != 0 ? v6 : NULL;
            return v7;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}

void class_1465c7250::sub_14178b590()
{
    struct class_14638b170 *v1;
    uint128_t v2, v4;
    struct s_14178b590_32 *v3;

    v1 = (struct class_14638b170 *)this->f0x20_64;
    v2 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)this->f0x2b_8 << 2) + 68);
    this->f0x2b_8 = 0;
    if (v1->f0x29_8 == 1) {
        v3 = (struct s_14178b590_32 *)sub_14178b610(((void *)(this->f0x18_64)));
        if (v3 != NULL) {
            ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3->f0xc_32, v3->f0x10_64, 0x99318b30, 0, 0,   &v4);
            this->f0x2b_8 = (uint8_t)(v_fcmp_ole32x4(0, v4) & v_fcmp_olt32x4(v4, v2)) & 1;
        }
    }
    return;
}

void *sub_14178b610(void *a1)
{
    struct s_14178b610_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_14178b610_32 *)sub_14087cd40(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 == NULL) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xbb3eb9a1)   != 0) {
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xbb3eb9a1)   != 0 ? v6 : NULL;
            return v7;
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}

void class_1465c7250::sub_14178b690(struct s_1400016d0_33 *a2, float a3, uint128_t a4)
{
    struct s_144ec2da0_0 *v1;
    float v2;
    uint8_t v3, v4;
    uint128_t v5;
    uint8_t local_40[8];

    if (*(uint8_t *)(this->f0x20_64 + 40) != 1) {
        return;
    }
    this->f0x29_8 = 0.2f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3);
    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0.0f;
        v3 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144fcf9d0(v1) != 0), 0)) {
            v4 = 0;
        } else {
            v5 = sub_144ec2d60(v1);
            v4 = as_f32((uint32_t)v5) > 0.7f;
        }
        this->f0x29_8 = this->f0x29_8 & v4;
        sub_144ec2da0(v1, ((struct s_140005030_32 *)(local_40)), 0xaec0682700000000);
        v2 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_40, *(uint32_u *)&local_40[4]));
        v3 = this->f0x29_8 != 0;
    }
    this->f0x29_8 = (uint8_t)(v_fcmp_ole32x4(0x40400000, a4) & v_fcmp_olt32x4(a4, 0x41a00000)) & v3 & (0.75f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2));
    return;
}

void class_1465c7250::sub_14178b7b0(struct s_1400016d0_33 *a2, uint128_t a3)
{
    struct class_14638b170 *v1;
    struct s_14178b7b0_32 *v2;
    struct s_14178b7b0_33 *v3;
    uint128_t v4, v8, v9, v11, v13;
    struct s_144ec2da0_0 *v5;
    uint8_t v6, v7;
    uint64_t v10;
    float v12, v14;
    uint32_t v15, v17;
    int32_t v16;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct class_14638b170 *)this->f0x20_64;
    if (v1->f0x2a_8 != 1) {
        return;
    }
    v2 = (struct s_14178b7b0_32 *)sub_145048680(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14178b7b0_33 *)sub_1454014c0(((void *)(this->f0x18_64)));
    if (v3 == NULL) {
        return;
    }
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3->f0xc_32, v3->f0x10_64, 0xad4ee4df, 0, 0,   &v4);
    this->f0x2a_8 = 0.0f > as_f32((uint32_t)v4);
    v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    v6 = 1;
    if (v5 != NULL) {
        if ((uint8_t)sub_144fcf9d0(v5) == 0) {
            v6 = 0.1f > as_f32((uint32_t)sub_144ec2d60(v5));
        }
    }
    v7 = v6 & this->f0x2a_8;
    this->f0x2a_8 = v7;
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    this->f0x2a_8 = ((uint8_t)((uint32_t)v_fcmp_ole32x4(v8, a3) & (uint32_t)v_fcmp_olt32x4(a3, v_shuffle32x4(v8, v8, 1, 1, 3, 3))) & 1) != 0 ? (uint32_t)v7 : 0;
    v9 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v10 = v2->f0x8_64;
    local_78 = v9;
    v11 = sub_14178b990(v10, &local_78);
    v12 = as_f32((uint32_t)v11) * 57.295776f;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), insert128(v11, as_u32(f32_fma(-57.295776f, as_f32((uint32_t)v11), -0.0f)), 0, 32), insert128(v11, as_u32(v12), 0, 32))) > 15.0f)) {
        local_88 = v9;
        v13 = sub_1416ee4b0(v10, &local_88);
        v14 = as_f32((uint32_t)v13) * 57.295776f;
        if (!(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v13), 57.295776f, -0.0f)), 0, 32), insert128(v13, as_u32(v14), 0, 32))) > 15.0f)) {
            this->f0x50_8 = 0;
            return;
        }
    }
    if (this->f0x50_8 == 0) {
        this->f0x48_32 = *(uint32_u *)&g_14abbef40;
        this->f0x4c_32 = 500;
        this->f0x50_8 = 1;
    }
    if (this->f0x51_8 == 0) {
        v15 = this->f0x48_32;
        v16 = *(uint32_u *)&g_14abbef40;
    } else {
        v17 = *(uint32_u *)&g_14abbef40;
        this->f0x48_32 = v17;
        this->f0x51_8 = 0;
        v15 = v17;
        v16 = v17;
    }
    if ((int32_t)(v15 + this->f0x4c_32) <= v16) {
        this->f0x2a_8 = 0;
    }
    return;
}
