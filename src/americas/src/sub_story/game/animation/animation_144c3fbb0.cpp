#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c3fbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/renderer/renderer_14198cf10.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/animation/animation_143152ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437424c0.h"
#include "americas/src/sub_story/game/task/ai_144839e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"

int32_t class_146715e00::vf15()
{
    void *v1, *v4;
    uint32_t v2;
    struct s_144d9f880_0 *v3;
    uint64_t v5;

    v1 = *(ptr_u *)(this->f0x8_64 + 88);
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v3 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9e98))) != 0) {
            v4 = *(ptr_u *)(this->f0x8_64 + 88);
            v5 = sub_144c407f0(((char *)(v4)) + 16, ((char *)(v4)) + 20);
            this->f0x98_64 = v5;
            if (v5 == 0) {
                return 2;
            }
        }
        v2 = 0;
    }
    return v2;
}

void class_146715e00::vf16()
{
    void *v1;

    if (__builtin_expect(!!(this->f0x98_64 != 0), 0)) {
        v1 = *(ptr_u *)(this->f0x8_64 + 88);
        if (v1 != NULL) {
            sub_1431536c0(((char *)(v1)) + 16); return;
        }
    }
    return;
}

int32_t class_146715e00::vf31()
{
    void *v1;
    uint64_t v2;
    struct s_144c3fc50_32 *v3;
    struct s_144c3fc50_33 *v4;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_145101ec0(((struct s_1403805c0_0 *)(v1)));
    if ((uint32_t)v2 != 3) {
        return v2;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_40);
    v3 = (struct s_144c3fc50_32 *)local_40;
    if (v3 == NULL) {
        return 4;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
        return 4;
    }
    v4 = (struct s_144c3fc50_33 *)sub_144dd0bd0(v3->f0x110_32);
    if (v4 == NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 66))(v3, 0)   == 0) {
            if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(v3->f0x8_64 + 64)))) == 0) {
                return 3;
            }
        }
        if ((v3->f0x6c_32 & 0x40200) == 512) {
            v2 = 3;
        } else {
            v2 = (uint32_t)(uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(v3->f0x8_64 + 64)))) + 1;
        }
    } else if (v4->f0x30_8 != 4) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_144f399e0(v4->f0x9c_32) == 0) {
            *(ptr_u *)local_38 = &local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_142c6a3a0;
            local_48 = (uint64_t)v4;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_50);
            sub_140242550(local_38);
        }
        v2 = 0;
    }
    return v2;
}

void class_146715e00::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c3fe90(this); return;
    }
    return;
}

uint64_t sub_144c3fd90(uint32_t a1, struct s_144c3fe20_1 *a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(sub_144c3fe20(a1, a2, a3, a4)));
}

uint64_t sub_144c3fda0(uint32_t a1, struct s_144c3fdb0_1 *a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(sub_144c3fdb0(a1, a2, a3, a4)));
}

void *sub_144c3fdb0(uint32_t a1, struct s_144c3fdb0_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v4, v8, v9, v10, v11;
    uint64_t v5, v7;
    void *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = as_f32((uint32_t)a3) - a2->f0xc_f32;
    v2 = as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = f32_max_x86(v2, v1);
    if (a1 == 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a2)) + 44;
        v5 = 0;
        v7 = 1;
        do {
            v8 = as_f32((uint32_t)a3) - *(float_u *)v6;
            v9 = as_f32((uint32_t)(insert128(a3, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v10 = f32_max_x86(v9, v8);
            v11 = f32_min_x86(v10, v3);
            v4 = v11;
            v5 = v3 > v10 ? (uint32_t)v7 : (uint32_t)v5;
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 32;
            v3 = v11;
        } while (a1 != v7);
    }
    if (a4 >= v4) {
        return ((char *)((void *)a2)) + (v5 << 5);
    }
    return NULL;
}

void *sub_144c3fe20(uint32_t a1, struct s_144c3fe20_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v4, v8, v9, v10, v11;
    uint64_t v5, v7;
    void *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = as_f32((uint32_t)a3) - a2->f0xc_f32;
    v2 = as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = f32_max_x86(v2, v1);
    if (a1 == 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a2)) + 36;
        v5 = 0;
        v7 = 1;
        do {
            v8 = as_f32((uint32_t)a3) - *(float_u *)v6;
            v9 = as_f32((uint32_t)(insert128(a3, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v10 = f32_max_x86(v9, v8);
            v11 = f32_min_x86(v10, v3);
            v4 = v11;
            v5 = v3 > v10 ? (uint32_t)v7 : (uint32_t)v5;
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 24;
            v3 = v11;
        } while (a1 != v7);
    }
    if (a4 >= v4) {
        return ((char *)((void *)a2)) + v5 * 24;
    }
    return NULL;
}

int32_t sub_144c3fe90(struct class_146715e00 *a1)
{
    void *v1, *v5, *v16, *v18, *v21, *v23, *v24, *v26, *v27, *v29, *v30, *v32, *v33;
    struct s_144d9f880_0 *v2;
    struct s_144c3fe90_32 *v3;
    struct s_144c3fe90_33 *v4;
    uint32_t v6, v7, v8, v15, v35;
    uint64_t v9, v10, v11, v12, v13, v14, v17, v19, v20;
    struct s_144d9f880_0 *v22;
    struct s_144d9f880_0 *v25;
    struct s_144d9f880_0 *v28;
    struct s_144d9f880_0 *v31;
    struct s_144d9f880_0 *v34;
    bool v36;

    v1 = *(ptr_u *)(a1->f0x8_64 + 88);
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9e98))) == 0) {
        v3 = (struct s_144c3fe90_32 *)a1->f0x8_64;
        v4 = (struct s_144c3fe90_33 *)(v3->f0x58_64 + 8);
    } else {
        v3 = (struct s_144c3fe90_32 *)a1->f0x8_64;
        v4 = (struct s_144c3fe90_33 *)a1->f0x98_64;
    }
    v5 = (void *)v3->f0x48_64;
    v6 = v3->f0x40_32 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v10 == v9) {
        return v6;
    }
    v11 = v9 + 16;
    v12 = v10 + 16;
    do {
        v13 = sub_140796af0(((struct s_140795e60_34 *)(a1->f0x8_64)), *(uint32_u *)(((char *)(v5)) + v12));
        v14 = ((uint64_t)(sub_144c40130(a1)));
        if (v14 != 0) {
            v15 = v4->f0xc_32;
            if (v15 != 0) {
                v16 = (void *)(v14 + 168);
                v17 = (uint64_t)v15 << 4;
                v18 = (void *)v4->f0x10_64;
                v19 = 0;
                do {
                    v20 = (uint64_t)v18 + v19 + 8;
                    v21 = *(ptr_u *)v20;
                    v22 = (struct s_144d9f880_0 *)VCALL(v21, 1)(v21);
                    v23 = *(ptr_u *)&g_146de7098;
                    if ((uint8_t)sub_144d9f880(v22, v23) == 0) {
                        v24 = *(ptr_u *)v20;
                        v25 = (struct s_144d9f880_0 *)VCALL(v24, 1)(v24, v23);
                        v26 = *(ptr_u *)&g_146de6ca8;
                        if ((uint8_t)sub_144d9f880(v25, v26) == 0) {
                            v27 = *(ptr_u *)v20;
                            v28 = (struct s_144d9f880_0 *)VCALL(v27, 1)(v27, v26);
                            v29 = *(ptr_u *)&g_146de6e28;
                            if ((uint8_t)sub_144d9f880(v28, v29) == 0) {
                                v30 = *(ptr_u *)v20;
                                v31 = (struct s_144d9f880_0 *)VCALL(v30, 1)(v30, v29);
                                v32 = *(ptr_u *)&g_146de74f8;
                                if ((uint8_t)sub_144d9f880(v31, v32) == 0) {
                                    v33 = *(ptr_u *)v20;
                                    v34 = (struct s_144d9f880_0 *)VCALL(v33, 1)(v33, v32);
                                    if ((uint8_t)sub_144d9f880(v34, ((void *)(*(uint64_u *)&g_146de75c0))) != 0) {
                                        sub_145358a00(((struct s_1400716e0_0 *)(v16)), v13, 2);
                                    }
                                } else {
                                    sub_140c2a520(((struct s_1400716e0_0 *)(v16)), v13, 2);
                                }
                            } else {
                                sub_14198cf10(((struct s_1400716e0_0 *)(v16)), v13, 2);
                            }
                        } else {
                            sub_145147b60(((struct s_1400716e0_0 *)(v16)), v13, 2);
                        }
                    } else {
                        sub_144839e20(((struct s_1400716e0_0 *)(v16)), v13, 2);
                    }
                    v19 = v19 + 16;
                } while (v17 != v19);
            }
        }
        if (v7 == v6) {
            v35 = v6;
            goto continue_b33;
        }
        v35 = v7 + 1;
        for (;;) {
            v36 = v35 == v6;
            if (v35 >= v6) {
                if (v36) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v35 >> 4) * 144 + (v35 & 0xf)))) goto continue_b33;
            v35 = v35 + 1;
        }
        v35 = v6;
    continue_b33:
        v12 = (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 16;
        v7 = v35;
    } while (v12 != v11);
    return v35;
}

void *sub_144c40130(struct class_146715e00 *a1)
{
    struct s_144c40130_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_144c40130_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
        return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    }
    v7 = *(uint8_t *)(((char *)(v4)) + 25);
    if (v7 != 30) {
        v6 = v7;
        return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    }
    v8 = *(uint8_t *)(((char *)(v4)) + 26);
    if (v8 != 30) {
        v6 = v8;
    } else {
        v9 = *(uint8_t *)(((char *)(v4)) + 27);
        if (v9 != 30) {
            v6 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v4)) + 28);
            if (v10 != 30) {
                v6 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v4)) + 29);
                if (v11 == 30) {
                    return NULL;
                }
                v6 = v11;
            }
        }
    }
    return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
}

int8_t sub_144c401b0(int32_t a1, struct s_144c40690_1 *a2, uint128_t a3, void *a4)
{
    return sub_144c40690((uint32_t)a1, a2, a3, a4);
}

int8_t sub_144c401c0(int32_t a1, struct s_144c401d0_1 *a2, uint128_t a3, void *a4)
{
    return sub_144c401d0((uint32_t)a1, a2, a3, a4);
}

int8_t sub_144c401d0(int32_t a1, struct s_144c401d0_1 *a2, uint128_t a3, void *a4)
{
    uint8_t v1;
    float v2, v5, v6, v7;
    void *v3, *v8, *v15;
    uint64_t v4, v9;
    uint128_t v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55;
    int64_t v21;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a1 != 1) {
            v2 = a2->f0xc_f32;
            if (!(v2 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v3 = ((char *)((void *)a2)) + 44;
                    v4 = 1;
                    do {
                        v5 = *(float_u *)v3;
                        if (!(v5 >= as_f32((uint32_t)a3))) goto continue_144c40284;
                        v6 = *(float_u *)(((char *)(v3)) - 32);
                        if (as_f32((uint32_t)a3) > v6) {
                            v7 = v5 - v6;
                            v8 = ((char *)((void *)a2)) + (v4 << 5);
                            v9 = (v4 - 1) << 5;
                            v10 = sub_1437424c0(*(uint32_u *)(((char *)(v8)) + 8), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0.0, 1.0f);
                            v11 = (uint32_t)v10;
                            v12 = *(uint128_t *)(((char *)((void *)a2)) + v9 + 16);
                            v13 = *(uint128_t *)(((char *)(v8)) + 16);
                            v14 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                            goto L_b11;
                        }
                    continue_144c40284:
                        v4 = v4 + 1;
                        v3 = ((char *)(v3)) + 32;
                    } while ((uint32_t)a1 != v4);
                }
                v15 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)(a1 - 1) << 5);
                v16 = sub_1437424c0(*(uint32_u *)(((char *)(v15)) + 8), 1.0f, 0.0, 1.0f);
                v17 = (uint32_t)v16;
                v12 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v13 = *(uint128_t *)(((char *)(v15)) + 16);
                v14 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            L_b11:
                v18 = v_fmul32x4(v12, v13);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                goto L_b14;
            }
            v21 = a2->f0x8_32;
            v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(a3, as_u32((as_f32((uint32_t)a3) - v2) / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = 0x3f800000;
        } else {
            v21 = a2->f0x8_32;
            v22 = 0;
            v23 = 0x3f800000;
        }
        v24 = sub_1437424c0(v21, v22, 0.0, v23);
        v25 = (uint32_t)v24;
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v26 = v_fmul32x4(v12, v12);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v13 = v12;
    L_b14:
        v28 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_fmax_x86_32x4(v28, v20);
        v30 = rcpps(v29);
        v31 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v29), v29, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v32 = rsqrtps(v31);
        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
        v34 = v_fmul32x4(v33, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
        v35 = rcpps(v34);
        v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
        v41 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v20, v28), v_select32x4(v_fcmp_olt32x4(v41, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v33, v41), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14), v14, 0, 4, 1, 5));
        v43 = v_fround_rne32x4(v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v44 = v_fmuladd32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v42);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = rcpps(v33);
        v48 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v43) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v46, v44), v_fmuladd32x4(v_fneg32x4(v44), v46, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
        v49 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
        v50 = (uint32_t)v48;
        v51 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v20, v28), v49 ^ u128(0x8000000080000000, 0x8000000080000000), v49), v13, v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v12));
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        *(uint128_t *)a4 = v_select32x4(v_fcmp_oeq32x4(v33, v41), v12, v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55)));
        v1 = 1;
    }
    return v1;
}

int8_t sub_144c40690(int32_t a1, struct s_144c40690_1 *a2, uint128_t a3, void *a4)
{
    uint8_t v1;
    float v2, v6, v7, v8, v11, v14, v17, v18;
    void *v3, *v5, *v9, *v13;
    uint64_t v4;
    int64_t v10;
    uint128_t v12, v15, v16;
    int32_t v19;
    uint32_t local_18;
    uint32_t local_10;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a1 != 1) {
            v2 = a2->f0xc_f32;
            if (__builtin_expect(!!(!(v2 >= as_f32((uint32_t)a3))), 1)) {
                if (a1 >= 2) {
                    v3 = ((char *)((void *)a2)) + 12;
                    v4 = 1;
                    do {
                        v5 = ((char *)(v3)) + 24;
                        v6 = *(float_u *)v5;
                        if (!(v6 >= as_f32((uint32_t)a3))) goto continue_144c40704;
                        v7 = *(float_u *)v3;
                        if (as_f32((uint32_t)a3) > v7) {
                            v8 = v6 - v7;
                            v9 = ((char *)((void *)a2)) + v4 * 24;
                            v10 = *(uint32_u *)(((char *)(v9)) + 8);
                            v11 = (float)*(int32_u *)(((char *)((void *)a2)) + (v4 - 1) * 24 + 16);
                            local_10 = as_u32((float)*(int32_u *)(((char *)(v9)) + 16));
                            local_18 = as_u32(v11);
                            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(a3, as_u32((as_f32((uint32_t)a3) - v7) / v8), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            goto L_b12;
                        }
                    continue_144c40704:
                        v4 = v4 + 1;
                        v3 = v5;
                    } while ((uint32_t)a1 != v4);
                }
                v13 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v10 = *(uint32_u *)(((char *)(v13)) + 8);
                v14 = (float)(int32_t)a2->f0x10_32;
                local_10 = as_u32((float)*(int32_u *)(((char *)(v13)) + 16));
                local_18 = as_u32(v14);
                v12 = 0x3f800000;
                v15 = 0;
                v16 = 0x3f800000;
                goto L_b14;
            }
            v10 = a2->f0x8_32;
            v17 = (float)(int32_t)a2->f0x10_32;
            local_10 = as_u32(v17);
            local_18 = as_u32(v17);
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(a3, as_u32((as_f32((uint32_t)a3) - v2) / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        L_b12:
            v16 = 0x3f800000;
        } else {
            v18 = (float)(int32_t)a2->f0x10_32;
            v10 = a2->f0x8_32;
            local_10 = as_u32(v18);
            local_18 = as_u32(v18);
            v12 = 0;
            v16 = 0x3f800000;
        }
        v15 = 0;
    L_b14:
        v19 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(v10, v12, v15, v16, local_18, local_10)));
        *(uint32_u *)a4 = v19;
        v1 = 1;
    }
    return v1;
}

uint64_t sub_144c407f0(void *a1, void *a2)
{
    struct s_144c407f0_32 *v1;
    uint64_t v2, v19, v21;
    uint32_t v3, v5, v6, v8, v10, v11, v14, v16, v17, v18, v25;
    struct s_144c407f0_33 *v4;
    void *v7, *v12, *v15, *v22, *v23;
    uint128_t v9, v13;
    bool v20;
    struct s_144d9f880_0 *v24;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    v1 = (struct s_144c407f0_32 *)sub_1431535f0(*(uint32_u *)a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    if (v1->f0x18_8 == 1) {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_20, v1->f0x14_32);
        v3 = local_20 & 0xfffffff;
        sub_144da2320(((uint64_t)(v3 != 0xfffffff ? v3 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_1c);
        if ((uint8_t)sub_144da2360(local_1c) != 0) {
            v1->f0x18_8 = 0;
            v1->f0x8_64 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1->f0x14_32);
        }
    }
    v4 = (struct s_144c407f0_33 *)v1->f0x8_64;
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    v5 = v4->f0x8_32;
    if (v5 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    v6 = *(uint32_u *)a2;
    v7 = (void *)v4->f0x10_64;
    v8 = v5 - 1;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v6 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v6) goto continue_144c40900;
                v18 = (v11 << 4) | v17;
                v19 = (uint64_t)(v18 >> 4) * 272;
                v20 = v18 == -1;
                v21 = v20 ? 0 : ((v17 & 0xf) << 4) + ((uint64_t)v7 + v19) + 16;
                if (v20) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                    return v2;
                }
                v22 = (void *)(v21 + 8);
                v23 = *(ptr_u *)v22;
                v24 = (struct s_144d9f880_0 *)VCALL(v23, 1)(v23, v19, v6, v15);
                if ((uint8_t)sub_144d9f880(v24, ((void *)(*(uint64_u *)&g_146de7940))) == 0) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                    return v2;
                }
                v2 = *(uint64_u *)v22;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                return v2;
            continue_144c40900:
                v25 = (v16 - 1) & v16;
                v16 = v25;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
            return v2;
        }
        v10 = v11 + 1;
    }
}
