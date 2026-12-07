#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8030.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113acf0.h"
#include "americas/src/sub_story/game/physics/physics_142001f20.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void class_146706dd0::vf42(uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1413754a0_1 *v4;
    uint64_t local_20;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = ((char *)((void *)this)) + 184;
    v3 = local_20 + 1080;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v2))) != 0) {
        sub_140993770(((struct class_1463b6720 *)(v2)));
        sub_140993800(v2);
    }
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 376)));
    v4 = (struct s_1413754a0_1 *)sub_140bbcd70(this);
    if (v4 != NULL) {
        this->sub_1413754a0(v4, __noarg);
    }
    sub_141375480(((struct class_14633ab10 *)(((char *)((void *)this)) + 248)));
    this->f0x194_8 = this->f0x194_8 & 0x80;
    return;
}

void sub_141375480(struct s_141375480_0 *a1)
{
    struct s_1400199d0_0 *v1;

    v1 = (struct s_1400199d0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1400199d0(v1, a1); return;
    }
    return;
}

void class_146706dd0::sub_1413754a0(struct s_140001440_32 *a2, uint64_t a3)
{
    struct s_141375790_0 *v1;
    struct s_1413754a0_32 *v2;
    struct s_1413754a0_33 *v3, *v8;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v23, v27;
    float v9;
    struct s_1413754a0_34 *v13;
    int32_t v14, v15, v32, v33;
    uint32_t v16, v19, v20, v22, v24, v25, v28, v29, v30, v31;
    uint64_t v17;
    struct s_1413754a0_35 *v18;
    void *v21, *v26, *v34;
    struct s_1400199d0_0 *v35;
    uint8_t local_88[44];

    v1 = (struct s_141375790_0 *)sub_144f664d0(a2->f0x9c_32);
    if (v1 != NULL) {
        this->f0x1c5_8 = (uint8_t)sub_141375790(v1);
        v2 = (struct s_1413754a0_32 *)sub_140bbcc00(((struct class_146707380 *)(this)), 0);
        if (v2 == NULL) {
            a3 = __clobbered_r8;
        } else {
            v3 = (struct s_1413754a0_33 *)this->f0x8_64;
            v4 = sub_140b38040(v3->f0x58_32, v3->f0x5c_32, 0.0f);
            v5 = VCALL(v2, 4)(v2, __noarg, 0.0);
            v6 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v7);
            v8 = (struct s_1413754a0_33 *)this->f0x8_64;
            v9 = as_f32((uint32_t)v6) - as_f32((uint32_t)v7);
            v10 = insert128(v6, as_u32(v9), 0, 32);
            v11 = sub_140b38040(v8->f0x58_32, v8->f0x5c_32, v9);
            v12 = v_shuffle32x4(v5, VCALL(v2, 4)(v2, __noarg, v10), 0, 4, 2, 3);
            *(uint64_u *)local_88 = v2->f0x40_64;
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = v_fmin_x86_32x4(v_fcmp_olt32x4(0, v12) & v_fdiv32x4(v_shuffle32x4(v4, v11, 0, 4, 2, 3), v12), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint32_u *)&local_88[40] = 0x7ea9dfc4;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
            v13 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
            v14 = *(uint32_u *)&local_88[8];
            v15 = v13->f0x1c_32 & 0x7fffffff;
            if (((v14 >= v15) | (v14 < *(int32_u *)&local_88[16])) == 0) {
                v16 = v14;
                a3 = (uint32_t)v15;
                for (;;) {
                    v17 = v13->f0x20_64;
                    if (v17 == 1) break;
                    if (v17 == 0xffffffffffffffe0 - (uint64_t)v13) break;
                    v18 = (struct s_1413754a0_35 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(((char *)((void *)v13)) + 32 + v17 + (uint64_t)(uint32_t)((int32_t)(v16 + *(uint32_u *)&local_88[12]) % (int32_t)a3) * 80)), 0x7ea9dfc4);
                    if (v18 != NULL && v18->f0x4_8 == 12) {
                        v19 = *(uint32_u *)&g_14ab73ba8;
                        if (v19 != 0) {
                            v20 = v18->f0x8_32;
                            v21 = *(ptr_u *)&g_14ab73bb0;
                            v22 = v19 - 1;
                            v23 = (uint8_t)v20 & 0x7f;
                            v24 = v20 >> 7;
                            for (;;) {
                                v25 = v24 & v22;
                                v26 = ((char *)(v21)) + (uint64_t)v25 * 80;
                                v27 = *(uint128_t *)v26;
                                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v28 != 0), 0)) {
                                    v29 = (uint16_t)v28;
                                    for (;;) {
                                        v30 = ctz32(v29);
                                        if (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 2) + 16) == v20) {
                                            if ((v30 | (v25 << 4)) == -1) goto break_b16;
                                            sub_141375a80(((struct s_1403c8030_0 *)(v1)), v20);
                                            goto break_b16;
                                        }
                                        v31 = (v29 - 1) & v29;
                                        if (v31 == 0) break;
                                        v29 = v31;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                                v24 = v25 + 1;
                            }
                        }
                    }
                break_b16:
                    sub_14549f490(((struct s_14549f490_0 *)(local_88)));
                    v13 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                    v32 = *(uint32_u *)&local_88[8];
                    v33 = v13->f0x1c_32 & 0x7fffffff;
                    if (((v32 >= *(int32_u *)&local_88[16]) & (v32 < v33)) == 0) {
                        a3 = (uint32_t)v33;
                        break;
                    }
                    v16 = v32;
                    a3 = (uint32_t)v33;
                }
            } else {
                a3 = (uint32_t)v15;
            }
        }
    }
    if ((this->f0x194_8 & 0x20) != 0) {
        sub_1413758b0(this, a2, a3);
    }
    if (this->f0x108_64 != 0) {
        v34 = (void *)sub_144d9fa40(a2->f0x9c_32);
        if (v34 != NULL) {
            v35 = (struct s_1400199d0_0 *)sub_144f124c0(v34, 0);
            if (v35 != NULL) {
                sub_1400199d0(v35, ((struct class_14633ab10 *)(((char *)((void *)this)) + 248)));
            }
        }
    }
    return;
}

int8_t sub_141375790(struct s_141375790_0 *a1)
{
    struct s_144d9e2f0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, ((void *)(a1->f0x158_64)), 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_144d9e2f0_0 *)sub_141375880(v1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((a1->f0x18_8 & 8) == 0), 0)) {
        return 1;
    }
    ((int8_t (*)(FD_ANYARGS))sub_144f97b70)(sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)), &local_9,   &v1);
    if (local_9 > 1) {
        return 1;
    }
    return 0;
}

void *sub_141375800(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_144d9e2f0_0 *v3;
    uint32_t v4;
    uint32_t local_3c;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 4;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_1400525e0_35 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            if (v3 != NULL) {
                sub_1403b5a30(v3, &local_3c);
                v4 = local_3c;
                if (v4 == *(uint32_u *)(g_1463d0460 + ((uint64_t)a3 << 2))) break;
                if (v4 == 0x45835226) break;
            }
            v2 = v2 + 16;
            if (__builtin_expect(!!(v1 == v2), 1)) {
                v3 = NULL;
                break;
            }
        }
    } else {
        v3 = NULL;
    }
    return (void *)v3;
}

int32_t sub_141375880(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x1cec7720))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

void sub_1413758b0(void *a1, struct s_1413758b0_1 *a2, uint64_t a3)
{
    uint128_t xmm2;
    struct s_1413758b0_32 *v1;
    struct s_141375920_0 *v2;
    void *v3;
    struct s_1413758b0_33 *v4;

    v1 = (struct s_1413758b0_32 *)sub_144f12500(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141375920_0 *)sub_144f124c0(((void *)(v1->f0x30_64)), 0);
        sub_141375920(v2, xmm2, (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 453));
    }
    v3 = ((char *)(a1)) + 404;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
    v4 = (struct s_1413758b0_33 *)sub_144f664d0(a2->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x18_8 = v4->f0x18_8 & 0xdf;
    }
    return;
}

void sub_141375920(struct s_141375920_0 *a1, uint128_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141375920_34 *v2;
    uint32_t local_2c;

    v1 = a1->f0x308_32;
    if ((int16_t)v1 < 0) {
        return;
    }
    if (((f32_lessgreater(as_f32((uint32_t)a2), 0.0f) | f32_unordered(as_f32((uint32_t)a2), 0.0f)) & (uint8_t)((v1 >> 14) & 1)) != 0) {
        return;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xcb073f10, a2);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x866549bc, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x8db015db, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x7af4ccbd, 1);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x4216f90e);
    v2 = (struct s_141375920_34 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x1d0_64 + 8) + 156));
    if (v2 != NULL) {
        sub_14113acf0(((void *)(v2->f0x30_64)));
    }
    if (__builtin_expect(!!((!(as_f32((uint32_t)a2) > 0.0f) | (uint8_t)a3) != 0 || (a1->f0x309_8 & 0x30) == 0), 0)) {
        sub_142001f20(a1);
    } else {
        sub_1431b0a30(((struct s_1400525e0_33 *)(a1)), &local_2c);
        sub_1431b0a70(a1, local_2c);
    }
    a1->f0x308_32 = (a1->f0x308_32 & 0xffff0fff) | 0x4000;
    return;
}

void sub_141375a80(struct s_141375a80_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v35;
    void *v2, *v7, *v19, *v29;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33;

    v1 = a1->f0x180_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x188_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_141375aef;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                v16 = v1;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 144;
                    v19 = ((char *)(v2)) + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (__builtin_expect(!!(v13 != v14), 1)) {
                        if (v22 == 0) break;
                        v23 = v16 + 0x1ffffff;
                        v24 = 0;
                        for (;;) {
                            v25 = (uint64_t)v19 + (v24 << 3) + 16;
                            v26 = (*(uint32_u *)v25 >> 7) & v23;
                            if ((v14 < v26 ? (uint32_t)v16 : 0) + (v14 - v26) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v27 = v22;
                                goto L_b21;
                            }
                        }
                        v28 = v15;
                        v29 = ((char *)(v2)) + (uint64_t)v14 * 144;
                        *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v19)) + v24);
                        *(uint64_u *)(((char *)(v29)) + (v28 << 3) + 16) = *(uint64_u *)v25;
                        v2 = (void *)a1->f0x188_64;
                        v19 = ((char *)(v2)) + v18;
                        v30 = *(uint128_t *)v19;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v22;
                        v24 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v24) {
                        v33 = (uint32_t)v24;
                        *(uint8_t *)(((char *)(v19)) + v33) = *(uint8_t *)(((char *)(v19)) + v32);
                        *(uint64_u *)(((char *)(v19)) + (v33 << 3) + 16) = *(uint64_u *)(((char *)(v19)) + ((uint64_t)v32 << 3) + 16);
                        v2 = (void *)a1->f0x188_64;
                        v14 = v17;
                        v15 = v32;
                    } else {
                        v14 = v17;
                        v15 = v24;
                    }
                L_b21:
                    if ((uint32_t)v27 != 16) break;
                    v34 = a1->f0x180_32;
                    v13 = (v13 + 1) & (v34 - 1);
                    v16 = v34;
                }
                *(uint8_t *)(((char *)(v2)) + (uint64_t)v14 * 144 + v15) = 128;
                a1->f0x184_32 = a1->f0x184_32 - 1;
                return;
            continue_141375aef:
                v35 = (v10 - 1) & v10;
                v10 = v35;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
