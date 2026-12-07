#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435006c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/physics/physics_141789850.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382f0.h"
#include "americas/src/sub_story/game/audio/audio_1443b9980.h"
#include "americas/src/sub_story/game/audio/audio_1443b99f0.h"
#include "americas/src/sub_story/game/task/ai_144b59080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_145d59dd0.h"

int32_t class_146417fb0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_143500910_1 *v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        v1 = (struct s_143500910_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_143500910(this, v1);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_143500b60(this, v1);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_143500c10(this, v1);
                return 0;
            }
            break;
        case 3:
            if (a3 == 1) {
                return sub_143500d30(this, v1);
            }
            break;
        case 4:
            if (a3 == 1) {
                return sub_143501550(this);
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146417fb0::vf28()
{
    uint32_t v1;
    struct s_14529f360_0 *v2;

    if (sub_1443b99f0(this) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != NULL) {
            if (__builtin_expect(!!(sub_145091b90(v2, ((struct class_1461bf888 *)(((char *)((void *)this)) + 312))) == 0), 1)) {
                return 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t class_146417fb0::vf33()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x28c_32 = v1;
    this->f0x290_32 = 0;
    this->f0x294_8 = 1;
    return v1;
}

uint64_t class_146417fb0::vf61()
{
    uint64_t r8;
    void *v1;
    uint8_t v2;
    struct s_1435007c0_32 *v3;
    uint32_t v4, v5, v6, v7, v9, v10;
    struct s_1435007c0_33 *v8;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    v3 = (struct s_1435007c0_32 *)((r8 & 0xffffffffffffff00) | v2);
    v4 = this->f0x1f0_32;
    v5 = v4 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
            return VCALL(v1, 61)(v1, v4, v3);
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
            if (((v6 >> 17) & 0x3ff) == v4 >> 22) {
                v7 = v3->f0x30_32;
                if ((v6 & v7) == v7 && v3->f0x0_64 != 0) {
                    v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v8 == NULL) {
                        return 0;
                    }
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v5 << 2));
                    return (((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * v5 + v8->f0x0_64 : 0;
                }
            }
        }
        return VCALL(v1, 61)(v1, v4, v3);
    }
    if (v5 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x30_32;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v5 << 2));
    return (((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * v5 + v8->f0x0_64 : 0;
}

float class_146417fb0::vf135(float a2)
{
    float v1;

    v1 = this->f0x264_f32;
    if (v1 != a2) {
        this->f0x264_f32 = a2;
        this->f0x28c_32 = *(uint32_u *)&g_14abbef40;
        this->f0x290_32 = 0;
        this->f0x294_8 = 1;
    }
    return v1;
}

float class_146417fb0::vf140()
{
    return as_f32(this->f0x264_32);
}

void *class_146417fb0::vf142(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 512);
    return a2;
}

int32_t sub_143500910(struct class_146417fb0 *a1, struct s_143500910_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10;
    uint64_t v5, v7, v18;
    struct s_143500910_32 *v6;
    struct s_143500910_33 *v11;
    void *v12;
    uint128_t v13, v14, v16, v19;
    float v15, v17, v20;
    int64_t v21, v22;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (sub_1443b99f0(a1) != 0) {
        sub_143502250(a1);
        v1 = a1->f0x230_32;
        v2 = a1->f0x248_32;
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x28c_32 = v3;
        a1->f0x290_32 = v2;
        a1->f0x294_8 = 1;
        if (v1 != -1) {
            a1->f0x298_32 = v3;
            a1->f0x29c_32 = v1;
            a1->f0x2a0_8 = 1;
        }
        v4 = a1->f0x1f0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                sub_1435015b0(a1, 46, a2);
                v7 = 4;
            } else {
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
                    sub_1435015b0(a1, 46, a2);
                    v7 = 4;
                } else {
                    v9 = v6->f0x30_32;
                    if ((v8 & v9) != v9) {
                        sub_1435015b0(a1, 46, a2);
                        v7 = 4;
                    } else if (v6->f0x0_64 == 0) {
                        sub_1435015b0(a1, 46, a2);
                        v7 = 4;
                    } else {
                        v10 = a2->f0x9c_32;
                        if ((uint8_t)sub_140b2f3a0(v10) != 0) {
                            return 0;
                        }
                        v11 = (struct s_143500910_33 *)sub_144dd7540(v10);
                        if (v11 == NULL || (v11->f0x10_8 & 0x20) == 0 || v11->f0x898_64 == 0) {
                            sub_143501e90(a1, &local_58);
                            v12 = ((char *)((void *)a1)) + 512;
                            *(uint128_t *)v12 = local_58;
                            local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_28, &local_58);
                            v13 = v_shuffle32x4(v_fsub32x4(local_58, *(uint128_u *)v12), 0, 0, 1, 6, 3);
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = a1->f0x264_f32;
                            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                            if (__builtin_expect(!!(v15 * v15 > v17), 1)) {
                                if (a1->f0x2d8_8 != 0) {
                                    v7 = 2;
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                                    return 0;
                                }
                                a1->f0x2c4_8 = a1->f0x2c4_8 | 1;
                                v18 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a2->f0x9c_32, 2)));
                                v19 = *(uint64_u *)&g_14aaf3f98;
                                local_48 = *(uint64_u *)&g_14aaf3fa0;
                                local_38 = v19;
                                sub_145419180(((struct s_140030d60_0 *)(v18 + 5296)), &local_38, &local_48);
                                sub_1435015b0(a1, 47, a2);
                                v7 = 1;
                                a1->f0xca_8 = a1->f0xca_8 | 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                                return 0;
                            }
                            v20 = a1->f0x270_f32;
                            if (__builtin_expect(!!(v20 != 0.0f), 0)) {
                                if (!(v17 > v20 * v20)) {
                                    v21 = 200;
                                    sub_1435015b0(a1, v21, a2);
                                    v7 = 3;
                                    goto L_b32;
                                }
                                v22 = 238;
                            } else {
                                v22 = 238;
                            }
                            sub_1435015b0(a1, v22, a2);
                            v7 = 3;
                        L_b32:
                            a1->f0xca_8 = a1->f0xca_8 | 2;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                            return 0;
                        }
                        sub_1435015b0(a1, 46, a2);
                        v7 = 4;
                    }
                }
            }
        } else {
            sub_1435015b0(a1, 46, a2);
            v7 = 4;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        return 0;
    }
    return 1;
}

void sub_143500b60(struct class_146417fb0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143500b60_32 *v3;

    if (__builtin_expect(!!(a1->f0x68_32 != 0), 0)) {
        if (a1->f0x20_64 != 0) {
            v1 = a1->f0x1f0_32;
            v2 = (uint64_t)v1 & 0x1ffff;
            if (v2 != 0x1ffff) {
                v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
                if (v3 != NULL) {
                    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                        v5 = v3->f0x30_32;
                        if ((v4 & v5) == v5 && v3->f0x0_64 != 0 && (a1->f0xca_8 & 1) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_1435015b0(a1, 46, a2);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_143500c10(struct class_146417fb0 *a1, struct s_143500c10_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143500c10_32 *v3;
    void *v6;
    uint128_t v7;
    uint8_t local_11;

    if (__builtin_expect(!!(a1->f0x2d8_8 == 1), 0)) {
        v1 = a1->f0x1f0_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                        v6 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(a2->f0x9c_32))));
                        if (v6 != NULL) {
                            local_11 = 0;
                            VCALL(v6, 146)(v6, &local_11,   &v7);
                            if (0.1f > as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) || local_11 == 0) {
                                a1->f0x2c4_8 = a1->f0x2c4_8 | 1;
                                sub_1435015b0(a1, 201, a2);
                                a1->f0xca_8 = a1->f0xca_8 | 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                            }
                        }
                        return;
                    }
                }
            }
        }
    }
    sub_1435015b0(a1, 46, a2);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

int32_t sub_143500d30(struct class_146417fb0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v12, v21, v23, v25, v27, v28, v45, v48, v49, v57, v58;
    uint64_t v2, v13, v46;
    struct s_143500d30_32 *v3;
    struct s_143500d30_33 *v6, *v24, *v39;
    uint128_t v7, v8, v9, v18, v19, v20, v29, v30, v31, v32, v33, v42, v43, v44, v51, v52, v53;
    float v10, v11, v14, v34, v35, v37, v38, v40, v54, v55, v56;
    int64_t v15, v16, v36;
    bool v17;
    int32_t v22, v26;
    void *v41, *v50;
    struct s_143500d30_34 *v47;
    uint128_t local_d8;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    if (__builtin_expect(!!(a1->f0x68_32 == 0), 0)) {
                        v6 = NULL;
                    } else {
                        v6 = (struct s_143500d30_33 *)a1->f0x20_64;
                    }
                    if ((a1->f0xca_8 & 1) != 0) {
                        if (v6 != NULL) {
                            if ((v6->f0xd0_32 & 0x7ff) == 238) {
                                if ((uint8_t)sub_1403e6060(v6) != 0) {
                                    if ((a1->f0x2c4_8 & 0x40) != 0) {
                                        return 1;
                                    }
                                }
                                if ((v6->f0x2b0_8 & 2) != 0 && (a1->f0x2c4_8 & 2) != 0) {
                                    a1->f0x200_32 = v6->f0x350_32;
                                    a1->f0x204_32 = v6->f0x354_32;
                                    a1->f0x208_32 = v6->f0x358_32;
                                    goto L_b28;
                                }
                            }
                        }
                        sub_143501e90(a1, &local_d8);
                        *(uint128_t *)&a1->f0x200_32 = local_d8;
                    L_b28:
                        local_88 = *(uint128_t *)(((char *)(a2)) + 112);
                        sub_144dc3790(&local_88, &local_d8);
                        v7 = v_shuffle32x4(v_fsub32x4(local_d8, *(uint128_u *)&a1->f0x200_32), 0, 0, 1, 6, 3);
                        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        v10 = a1->f0x264_f32 + 1.0f;
                        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                        if (!(v11 > v10 * v10)) {
                            v12 = a1->f0x2c4_32;
                            if (((uint8_t)v12 & 0x20) != 0) {
                                return 1;
                            }
                            if (a1->f0x2d8_8 != 1) {
                                a1->f0x2c4_32 = v12 | 1;
                                goto L_b1;
                            }
                            v13 = 2;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                            return 0;
                        }
                        v14 = a1->f0x270_f32;
                        if (v14 != 0.0f) {
                            if (!(v11 > v14 * v14)) {
                                v15 = 200;
                                sub_1435015b0(a1, v15, a2);
                            } else {
                                sub_1435015b0(a1, 238, a2);
                                *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)&a1->f0x200_32;
                            }
                        } else {
                            v16 = 238;
                            sub_1435015b0(a1, v16, a2);
                        }
                    } else {
                        v17 = v6 == NULL;
                        if (__builtin_expect(!!(!v17 && (a1->f0x2c4_32 & 0x80) != 0 && (v6->f0xd0_32 & 0x7ff) == 238), 1)) {
                            ((__regs_t (*)(FD_ANYARGS))sub_143472d80)(v6, a2,   &v18);
                            v19 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < a1->f0x288_f32), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < a1->f0x284_f32), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4040000040400000, 0x4040000040400000)));
                            sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(&local_d8)));
                            sub_1414066e0(v6, insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&local_d8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_bc, 0, 0)))), 0, 32));
                        }
                        if (a1->f0x2d8_8 == 1) {
                            v20 = sub_143502130(a1->f0x1f0_32, a2);
                            sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), v20);
                        }
                        if (a1->f0x2a0_8 == 1) {
                            if (a1->f0x2a1_8 == 0) {
                                v21 = a1->f0x298_32;
                                v22 = *(uint32_u *)&g_14abbef40;
                            } else {
                                v23 = *(uint32_u *)&g_14abbef40;
                                a1->f0x298_32 = v23;
                                a1->f0x2a1_8 = 0;
                                v21 = v23;
                                v22 = v23;
                            }
                            if (__builtin_expect(!!((int32_t)(v21 + a1->f0x29c_32) <= v22), 1)) {
                                v24 = (struct s_143500d30_33 *)a1->f0x20_64;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 6))(v24, 0, 0, &local_d8)   == 0) goto L_b55;
                                sub_1435015b0(a1, 46, a2);
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                                return 0;
                            }
                        }
                        if (a1->f0x294_8 == 1) {
                            if (__builtin_expect(!!(a1->f0x295_8 == 0), 0)) {
                                v26 = *(uint32_u *)&g_14abbef40;
                                v25 = a1->f0x28c_32;
                            } else {
                                v27 = *(uint32_u *)&g_14abbef40;
                                a1->f0x28c_32 = v27;
                                a1->f0x295_8 = 0;
                                v25 = v27;
                                v26 = v27;
                            }
                            if ((int32_t)(v25 + a1->f0x290_32) <= v26) {
                                v28 = a1->f0x248_32;
                                a1->f0x28c_32 = v26;
                                a1->f0x290_32 = v28;
                                a1->f0x294_8 = 1;
                                sub_143501e90(a1, &local_d8);
                                *(uint128_t *)&a1->f0x200_32 = local_d8;
                                local_98 = *(uint128_t *)(((char *)(a2)) + 112);
                                sub_144dc3790(&local_98, &local_d8);
                                v29 = *(uint128_t *)&a1->f0x200_32;
                                v30 = v_shuffle32x4(v_fsub32x4(local_d8, v29), 0, 0, 1, 6, 3);
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                if (v17 || (v6->f0xd0_32 & 0x7ff) != 238) {
                                    v34 = a1->f0x270_f32;
                                    if (v34 != 0.0f) {
                                        v35 = v34 + 1.0f;
                                        if (as_f32((uint32_t)v33) > v35 * v35) {
                                            if (v17) goto L_b55;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, 0, 0, &local_d8)   == 0) goto L_b55;
                                            v36 = 238;
                                            goto L_b70;
                                        }
                                    }
                                    if (!v17) {
                                        local_68 = *(uint128_t *)&a1->f0x200_32;
                                        ((struct class_1466db020 *)((struct class_1466db020 *)v6))->vf144(((uint64_t)(&local_d8)), &local_68, 0);
                                        ((struct class_1465f5630 *)((struct class_1465f5630 *)v6))->vf135(a1->f0x264_32);
                                    }
                                } else {
                                    v37 = a1->f0x270_f32;
                                    if (v37 != 0.0f) {
                                        v38 = v37 + -1.0f;
                                        if (v38 * v38 > as_f32((uint32_t)v33)) {
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, 0, 0, &local_d8)   == 0) goto L_b55;
                                            v36 = 200;
                                            goto L_b70;
                                        }
                                    }
                                    if (a1->f0x68_32 == 0) {
                                        v39 = NULL;
                                    } else {
                                        v39 = (struct s_143500d30_33 *)a1->f0x20_64;
                                    }
                                    v40 = a1->f0x274_f32;
                                    v41 = ((char *)((void *)a1)) + 528;
                                    if (v40 != 0.0f) {
                                        v42 = v_fsub32x4(*(uint128_t *)v41, v29);
                                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                        if (v40 * v40 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) && (v39->f0x2b0_32 & 0x10000000) != 0) goto L_b55;
                                    }
                                    local_58 = *(uint128_t *)&a1->f0x200_32;
                                    ((struct class_146415300 *)((struct class_146415300 *)v39))->vf144(a2, &local_58, (uint64_t)(0));
                                    ((struct class_1465f5630 *)((struct class_1465f5630 *)v39))->vf135(a1->f0x264_32);
                                    *(uint128_t *)v41 = *(uint128_t *)&a1->f0x200_32;
                                }
                            }
                        }
                    }
                L_b55:
                    if (__builtin_expect(!!(a1->f0x308_8 != 1), 0)) {
                        return 0;
                    }
                    v45 = a1->f0x1f0_32;
                    v46 = (uint64_t)v45 & 0x1ffff;
                    if (v46 == 0x1ffff) {
                        return 0;
                    }
                    v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                    if (v47 == NULL) {
                        return 0;
                    }
                    v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                    if (((v48 >> 17) & 0x3ff) != v45 >> 22) {
                        return 0;
                    }
                    v49 = v47->f0x30_32;
                    if ((v48 & v49) != v49) {
                        return 0;
                    }
                    v50 = (void *)v47->f0x0_64;
                    if (v50 == NULL) {
                        return 0;
                    }
                    local_a8 = *(uint128_t *)(((char *)(v50)) + (uint32_t)v46 * v47->f0x8_32 + 112);
                    sub_144dc3790(&local_a8, &local_d8);
                    local_b8 = *(uint128_t *)(((char *)(a2)) + 112);
                    sub_144dc3790(&local_b8, &local_78);
                    v51 = v_fsub32x4(local_d8, local_78);
                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                    v55 = as_f32(rsqrtss(as_u32(v54)));
                    v56 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32)));
                    if (!(8.0f > v56)) {
                        if (!(v56 > 20.0f)) {
                            v57 = f32_to_i32_trunc(f32_fma(v56, 62.5f, -500.0f)) + 250;
                            if (a1->f0x248_32 == v57) {
                                v58 = v57;
                            } else {
                                a1->f0x248_32 = v57;
                                v58 = v57;
                            }
                        } else if (a1->f0x248_32 == 1000) {
                            v58 = 1000;
                        } else {
                            a1->f0x248_32 = 1000;
                            v58 = 1000;
                        }
                    } else if (a1->f0x248_32 == 250) {
                        v58 = 250;
                    } else {
                        a1->f0x248_32 = 250;
                        v58 = 250;
                    }
                    if (a1->f0x294_8 != 1) {
                        return 0;
                    }
                    a1->f0x290_32 = v58;
                    return 0;
                }
            }
        }
    }
L_b1:
    sub_1435015b0(a1, 46, a2);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v13 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
    return 0;
L_b70:
    sub_1435015b0(a1, v36, a2);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return 0;
}

int32_t sub_143501550(struct class_146417fb0 *a1)
{
    struct s_143501550_32 *v1;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_143501550_32 *)sub_1443b9980(a1);
    if (v1 == NULL || v1->f0x4b8_8 != 1) {
        return 1;
    }
    if (a1->f0xd4_f32 > 0.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    return 0;
}

void sub_1435015b0(struct class_146417fb0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v8, v9, v10, v15, v16, v17, v20, v21, v22, v54;
    void *v2, *v14, *v45, *v48, *v51;
    float v6, v7, v18, v19;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint64_t v13, v26, v32, v41, v49, v50, v55;
    uint32_t v23, v24, v25, v28, v29, v31, v34, v35, v37, v38, v39, v40, v43, v44;
    struct s_1435015b0_32 *v27;
    struct s_145302dc0_1 *v30;
    struct s_1435015b0_33 *v33;
    struct s_145302dc0_1 *v36;
    struct s_1435015b0_35 *v42;
    struct s_1435015b0_34 *v46;
    uint16_t v47;
    struct s_1450cb0e0_0 *v52;
    struct s_1450cb0e0_0 *v53;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint8_t local_598[20];
    uint8_t local_578[164];
    uint8_t local_4c8[16];
    uint8_t local_458[8];
    uint8_t local_450[16];
    uint8_t local_440[633];
    uint64_t local_1b8;
    uint8_t local_1b0[127];
    uint64_t local_118;
    uint8_t local_110[36];

    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4c8)));
    v1 = sub_144e2d5a0(((struct s_140341340_1 *)(local_4c8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_598, 0, 0);
    if (a2 < 200) {
        if (a2 == 46) {
            sub_1411e61f0(((struct class_1465f5630 *)(a1)), 1); return;
        }
        if (__builtin_expect(!!(a2 != 47), 0)) {
            return;
        }
    } else {
        if (__builtin_expect(!!(a2 == 200), 0)) {
            sub_143501e90(a1, local_4c8);
            v2 = ((char *)((void *)a1)) + 512;
            *(uint128_t *)v2 = *(uint128_t *)local_4c8;
            if ((int8_t)a1->f0x2c4_8 <= -1) {
                local_5c8 = *(uint128_t *)(((char *)(a3)) + 112);
                sub_144dc3790(&local_5c8, local_4c8);
                v3 = v_fsub32x4(*(uint128_t *)local_4c8, *(uint128_u *)v2);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                v7 = as_f32(rsqrtss(as_u32(v6)));
                v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
                v9 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < a1->f0x288_f32), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < a1->f0x284_f32), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4040000040400000, 0x4040000040400000)));
                sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4c8)));
                v1 = insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_4c8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_598, 0, 0)))), 0, 32);
            }
            v10 = *(uint128_t *)v2;
            *(uint32_u *)local_598 = v1;
            *(uint64_u *)&local_598[8] = 0x500000000;
            local_5b8 = v10;
            sub_1409c7a60(((struct s_140341340_1 *)(local_598)), v1);
            *(uint32_u *)&local_598[4] = 0x3f000000;
            ((struct class_1466e5460 *)((struct class_1466e5460 *)local_4c8))->ctor(((struct s_140007b80_0 *)(local_598)), &local_5b8);
            *(uint32_u *)&local_440[620] = a1->f0x264_32;
            sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_4c8)), 0);
            *(ptr_u *)local_4c8 = (void *)&g_1466e5460;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1b0));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, local_1b0);
            }
            *(uint64_u *)local_1b0 = 0;
            v12 = (struct s_1450cb0e0_0 *)local_1b8;
            if (v12 == NULL) {
                return;
            }
            v13 = (uint64_t)&local_1b8;
            sub_1450cb0e0(v12, ((void *)(v13)));
            return;
        }
        if (__builtin_expect(!!(a2 != 201), 1)) {
            if (a2 != 238) {
                return;
            }
            sub_143501e90(a1, local_4c8);
            v14 = ((char *)((void *)a1)) + 512;
            *(uint128_t *)v14 = *(uint128_t *)local_4c8;
            if ((int8_t)a1->f0x2c4_8 <= -1) {
                local_5d8 = *(uint128_t *)(((char *)(a3)) + 112);
                sub_144dc3790(&local_5d8, local_4c8);
                v15 = v_fsub32x4(*(uint128_t *)local_4c8, *(uint128_u *)v14);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v19 = as_f32(rsqrtss(as_u32(v18)));
                v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
                v21 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < a1->f0x288_f32), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < a1->f0x284_f32), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4040000040400000, 0x4040000040400000)));
                sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4c8)));
                v1 = insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_4c8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_598, 0, 0)))), 0, 32);
            }
            v22 = *(uint128_t *)v14;
            *(uint32_u *)local_598 = v1;
            *(uint64_u *)&local_598[8] = 0x500000000;
            local_5a8 = v22;
            sub_1409c7a60(((struct s_140341340_1 *)(local_598)), v1);
            *(uint32_u *)&local_598[4] = 0x3f000000;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4c8))->ctor(((struct s_140007b80_0 *)(local_598)), &local_5a8);
            *(uint32_u *)&local_440[620] = a1->f0x264_32;
            *(uint32_u *)&local_1b0[72] = a1->f0x27c_32;
            *(uint8_t *)&local_1b0[126] = 1;
            v23 = a1->f0x2c4_32;
            if ((v23 >> 10) & 1) {
                v24 = v23;
            } else {
                v25 = a1->f0x1f0_32;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                    if (v27 != NULL) {
                        v28 = v27->f0x30_32;
                        v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        v30 = (struct s_145302dc0_1 *)((((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0);
                        goto L_b21;
                    }
                }
                v30 = NULL;
            L_b21:
                sub_145302dc0(local_110, v30);
                v24 = a1->f0x2c4_32;
            }
            memcpy(local_450, ((char *)((void *)a1)) + 816, 136);
            *(uint32_u *)&local_440[120] = a1->f0x3b8_32;
            *(uint128_u *)&local_440[124] = *(uint128_u *)(((char *)((void *)a1)) + 956);
            *(uint8_t *)&local_440[140] = a1->f0x3cc_8;
            *(uint8_t *)&local_440[632] = 1;
            if ((v24 >> 8) & 1) {
                v31 = a1->f0x1f0_32;
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 != 0x1ffff) {
                    v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                    if (v33 != NULL) {
                        v34 = v33->f0x30_32;
                        v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                        v36 = (struct s_145302dc0_1 *)((((v31 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0);
                        goto L_b27;
                    }
                }
                v36 = NULL;
            L_b27:
                sub_145302dc0(&local_118, v36);
                v24 = a1->f0x2c4_32;
            }
            if (((uint8_t)v24 & 4) != 0) {
                v37 = 0;
            } else {
                if (((uint8_t)v24 & 8) == 0) goto L_143501c2f;
                v37 = 2;
            }
            sub_1435382f0(((struct s_1401bd0b0_0 *)(local_458)), 0);
            sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_458)), v37);
        L_143501c2f:
            sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_458)), local_440, a1->f0x280_32);
            v38 = (*(uint32_u *)&local_110[32] & 0xfe7bfeed) | (v24 & 0x10);
            *(uint8_t *)&local_440[629] = ((uint8_t)v24 & 0x20) == 0;
            *(uint64_u *)&local_110[24] = ((uint32_t)a1->f0x2f0_8 << 4) | (*(uint64_u *)&local_110[24] & 0xffffffffffffffef);
            v39 = ((uint32_t)a1->f0x320_8 << 18) | v38;
            *(uint32_u *)&local_110[32] = (uint32_t)(((v24 & 0x40) << 2) + ((uint64_t)((v24 >> 13) & 1) << 1)) | ((v24 << 11) & 0x800000) | ((v24 << 9) & 0x1000000) | v39;
            if (__builtin_expect(!!((v24 >> 9) & 1), 0)) {
                v40 = a1->f0x1f0_32;
                v41 = (uint64_t)v40 & 0x1ffff;
                if (v41 != 0x1ffff) {
                    v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
                    if (v42 != NULL) {
                        v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                        if (((v43 >> 17) & 0x3ff) == v40 >> 22) {
                            v44 = v42->f0x30_32;
                            if ((v43 & v44) == v44) {
                                v45 = (void *)v42->f0x0_64;
                                if (v45 != NULL) {
                                    sub_145d59dd0(((struct s_1405c23b0_0 *)(local_4c8)), ((struct s_1400016d0_33 *)(((char *)(v45)) + (uint32_t)v41 * v42->f0x8_32)));
                                    v24 = a1->f0x2c4_32;
                                }
                            }
                        }
                    }
                }
            }
            *(uint8_t *)&local_440[628] = (uint8_t)(v24 >> 14) & 1;
            v46 = (struct s_1435015b0_34 *)sub_1443b9980(a1);
            if (v46 != NULL && (v46->f0x389_8 & 2) != 0) {
                *(uint16_u *)&local_440[628] = 257;
                *(uint64_u *)&local_110[24] = (*(uint64_u *)&local_110[24] & 0xffffffbf7fffffff) | 0x80000000;
            }
            sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4c8)), 0);
            *(ptr_u *)local_4c8 = (void *)&g_1466e1680;
            v47 = *(uint16_u *)&local_110[18];
            if (v47 != 0) {
                v48 = *(ptr_u *)&local_110[8];
                v49 = (uint32_t)v47 << 3;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)v51));
                    if (__builtin_expect(!!(v52 != NULL), 0)) {
                        sub_1450cb0e0(v52, v51);
                    }
                    v50 = v50 + 8;
                    *(uint64_u *)v51 = 0;
                } while (v49 != v50);
                if (v48 != NULL) {
                    sub_144d9c130(((uint64_t)(v48)));
                }
            }
            v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
            if (v53 != NULL) {
                sub_1450cb0e0(v53, local_110);
            }
            *(uint64_u *)local_110 = 0;
            v12 = (struct s_1450cb0e0_0 *)local_118;
            if (v12 == NULL) {
                return;
            }
            v13 = (uint64_t)&local_118;
            sub_1450cb0e0(v12, ((void *)(v13)));
            return;
        }
    }
    v54 = sub_143502130(a1->f0x1f0_32, a3);
    *(ptr_u *)local_598 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_578)));
    *(ptr_u *)local_598 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_598[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_578)));
    v55 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_578[112] = 0;
    *(uint64_u *)&local_578[136] = v55;
    *(uint64_u *)&local_578[120] = 0;
    *(uint32_u *)&local_578[160] = 0xbf800000;
    *(uint32_u *)&local_578[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_598)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_598)), v54);
    sub_14087ac80(((struct class_1466e16d8 *)(local_598)), 0);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_4c8))->ctor(((struct s_140003340_34 *)(local_598)), 500);
    sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_4c8)));
    return;
}

void sub_143501e90(struct class_146417fb0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12;
    uint64_t v2, v6, v13;
    struct s_143501e90_32 *v3;
    uint128_t v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_143501e90_33 *v10;
    float v14;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x1f0_32;
    v2 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)v2));
    v4 = v1 & 0x1ffff;
    v5 = v1 >> 22;
    v6 = (uint64_t)v4 << 2;
    v7 = *(uint32_u *)(v3->f0x28_64 + v6);
    v8 = v3->f0x30_32;
    local_88 = *(uint128_t *)((((v5 ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) == 0 ? v3->f0x8_32 * v4 + v3->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_88, &local_98);
    if (a1->f0x2c0_8 != 1) {
        v9 = v_fadd32x4(local_98, *(uint128_u *)&a1->f0x2b0_32);
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)v2));
        v11 = v10->f0x30_32;
        v12 = *(uint32_u *)(v10->f0x28_64 + v6);
        v13 = ((v5 ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v4 * v10->f0x8_32 + v10->f0x0_64 : 0;
        v14 = as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(v13 + 68), *(uint32_u *)(v13 + 84))));
        v15 = (uint128_t)as_u32(v14 * 0.63661975f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
        v19 = v_sitof32x4(v18);
        v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
        v23 = v18 & u128(0x100000001, 0x100000001);
        v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
        v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
        v27 = v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        v28 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = a1->f0x2b8_32;
        v30 = a1->f0x2b0_32;
        v31 = a1->f0x2b4_32;
        v9 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v27 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v28, 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v28, 4, 1, 2, 3), v27, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0), local_98)));
    }
    *(uint128_t *)a2 = v9;
    return;
}

float sub_143502130(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_143502130_32 *v2;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0.0f;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_48 = *(uint128_t *)(((char *)(v5)) + v1 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(((char *)(a2)) + 112);
                sub_144dc3790(&local_58, &local_38);
                v6 = v_fsub32x4(local_28, local_38);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
                return atan2f(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 7, 7));
            }
        }
    }
    return 0.0f;
}

void sub_143502250(struct class_146417fb0 *a1)
{
    struct s_143502250_32 *v1;
    uint32_t v2, v7, v8, v9, v12, v13, v15, v16, v18, v19, v24, v25, v26, v27, v28, v29, v30, v32, v33,
        v34, v36, v37, v38, v41, v42;
    struct s_143502250_33 *v3;
    uint64_t v4, v6, v21, v39;
    struct s_143502250_37 *v5;
    uint8_t v10, v20, v22, v23, v31, v35;
    struct s_143502250_36 *v11;
    struct s_143502250_34 *v14;
    void *v17, *v43;
    struct s_143502250_35 *v40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143502250_32 *)sub_1443b99f0(a1);
    v2 = a1->f0x1f0_32;
    v3 = (struct s_143502250_33 *)v1->f0x4c8_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v3) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x1f0_32 = v9;
    } else {
        v9 = v2;
    }
    v13 = v9 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v9 >> 22) {
                v16 = v14->f0x30_32;
                if ((v15 & v16) == v16) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        local_38 = *(uint128_t *)(((char *)(v17)) + v13 * v14->f0x8_32 + 112);
                        sub_144dc3790(&local_38, &local_28);
                        *(uint128_t *)(((char *)((void *)a1)) + 512) = local_28;
                    }
                }
            }
        }
    }
    v18 = v1->f0x490_32;
    if (a1->f0x230_32 != v18) {
        a1->f0x230_32 = v18;
    }
    a1->f0x264_32 = v1->f0x2f4_32;
    memcpy(((char *)((void *)a1)) + 816, ((char *)((void *)v1)) + 120, 136);
    a1->f0x3b8_32 = v1->f0x100_32;
    a1->f0x3bc_64 = v1->f0x104_64;
    a1->f0x3c4_64 = v1->f0x10c_64;
    a1->f0x3cc_8 = v1->f0x114_8;
    v19 = v1->f0x494_32;
    if (a1->f0x248_32 != v19) {
        a1->f0x248_32 = v19;
    }
    v20 = v1->f0x4b9_8;
    if (a1->f0x2d8_8 != v20) {
        a1->f0x2d8_8 = v20;
    }
    v21 = v1->f0x4bc_64;
    v22 = v1->f0x4c4_8;
    a1->f0x2c4_32 = (a1->f0x2c4_32 & 0xffffff7f) | ((uint32_t)v22 << 7);
    if (v22 == 1) {
        a1->f0x284_64 = ((uint64_t)(uint32_t)v21 << 32) | (uint32_t)(v21 >> 32);
    }
    v23 = v1->f0x4b5_8;
    a1->f0x27c_32 = v1->f0x360_32;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)(((char *)((void *)v1)) + 1184);
    a1->f0x2c0_8 = v23;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)));
    v24 = (a1->f0x2c4_32 & 0xfffffeff) | ((uint32_t)v1->f0x4b4_8 << 8);
    a1->f0x2c4_32 = v24;
    v25 = (v24 & 0xfffffdff) | ((uint32_t)v1->f0x4b6_8 << 9);
    a1->f0x2c4_32 = v25;
    v26 = (v25 & 0xfffffffd) + ((uint64_t)v1->f0x4b7_8 << 1);
    a1->f0x2c4_32 = v26;
    a1->f0x270_32 = v1->f0x4b0_32;
    v27 = (v26 & 0xfffffff7) + ((uint64_t)((int32_t)v1->f0xd0_32 > 1) << 3);
    a1->f0x2c4_32 = v27;
    v28 = (v27 & 0xfffffffb) + ((uint64_t)(v1->f0xd0_32 == 0) << 2);
    a1->f0x2c4_32 = v28;
    v29 = (v28 & 0xffffffdf) | (((uint32_t)v1->f0x2fd_8 ^ 1) << 5);
    a1->f0x2c4_32 = v29;
    v30 = v1->f0x3d8_32;
    v31 = (uint8_t)(v30 >> 18) & 1;
    if (a1->f0x320_8 != v31) {
        a1->f0x320_8 = v31;
    }
    v32 = (v29 & 0xffffffbf) | ((v30 >> 2) & 0x40);
    a1->f0x2c4_32 = v32;
    if (a1->f0x2f0_8 == 0) {
        a1->f0x2f0_8 = 1;
    }
    if (a1->f0x308_8 == 0) {
        a1->f0x308_8 = 1;
    }
    v33 = v1->f0x388_32;
    if ((v33 >> 10) & 1) {
        v34 = v32 | 0x1000;
        a1->f0x2c4_32 = v34;
        v35 = v1->f0x388_32;
        v36 = v34;
    } else {
        v35 = v33;
        v36 = v32;
    }
    if ((v35 & 2) != 0) {
        v37 = v36 | 0x2000;
        a1->f0x2c4_32 = v37;
        v36 = v37;
    }
    v38 = a1->f0x1f0_32;
    v39 = (uint64_t)v38 & 0x1ffff;
    if (v39 == 0x1ffff) {
        return;
    }
    v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
    if (v40 == NULL) {
        return;
    }
    v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
    if (((v41 >> 17) & 0x3ff) != v38 >> 22) {
        return;
    }
    v42 = v40->f0x30_32;
    if ((v41 & v42) == v42) {
        v43 = (void *)v40->f0x0_64;
        if (v43 != NULL && *(uint8_t *)(((char *)(v43)) + (uint32_t)v39 * v40->f0x8_32 + 48) == 4) {
            a1->f0x2c4_32 = v36 & 0xfffffbff;
        }
    }
    return;
}
