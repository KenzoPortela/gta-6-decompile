#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b6e3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/control/control_141339580.h"
#include "americas/src/sub_story/game/control/control_1413395b0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/renderer/renderer_1418324e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419730e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/system/system_14210b430.h"
#include "americas/src/sub_story/game/system/system_14210b490.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_14469d550.h"
#include "americas/src/sub_story/game/physics/physics_14469d5e0.h"
#include "americas/src/sub_story/game/physics/physics_14469da20.h"
#include "americas/src/sub_story/game/physics/physics_14469e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/peds/peds_145870430.h"
#include "americas/src/sub_story/game/frontend/frontend_1458704a0.h"
#include "americas/src/sub_story/game/text/text_1458cde50.h"
#include "americas/src/sub_story/game/peds/peds_1459862c0.h"

int32_t class_146660a50::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141b6e3a0_32 *v2;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
        v1 = 0;
    } else {
        v2 = (struct s_141b6e3a0_32 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (__builtin_expect(!!(a2 == 2), 1)) {
                if (a3 == 1) {
                    sub_141b6e470(this, v2);
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_145870430(this, v2->f0x9c_32);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1458704a0(this, v2);
                return 0;
            }
            if (a2 != 1) {
                return 1;
            }
            if (a3 == 2) {
                sub_14469d6d0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14469d5e0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14469d550(this, v2);
            return 0;
        }
        if (__builtin_expect(!!(a3 == 1), 1)) {
            sub_141b6e4f0(this, v2);
            return 0;
        }
        if (__builtin_expect(!!(a3 == 0), 0)) {
            sub_141b6e9d0(this, v2->f0x9c_32);
            return 0;
        }
        if (a3 != 2) {
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141b6e470(struct class_146660a50 *a1, struct s_141b6e470_1 *a2)
{
    struct s_141b6e470_32 *v1;
    float v2;
    bool v3;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        sub_141b6eb70(a1, a2); return;
    }
    if (a1->f0x68_32 != 0) {
        v1 = (struct s_141b6e470_32 *)a1->f0x20_64;
        if (v1 != NULL && (v1->f0xc0_8 & 2) == 0) {
            sub_141b6eb70(a1, a2); return;
        }
    }
    if (a1->f0xb8_32 != 0 && a1->f0x70_64 != 0) {
        sub_141b6eb70(a1, a2); return;
    }
    v2 = a1->f0xd4_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_141b6e4f0(struct class_146660a50 *a1, struct s_141b6e4f0_1 *a2)
{
    struct s_141b6e4f0_32 *v1;
    int8_t v2;
    uint32_t v3, v6, v17, v19, v21, v22, v24, v26, v28, v29;
    uint8_t v4, v13;
    struct s_141b6e4f0_33 *v5;
    uint128_t v7, v8, v9, v10;
    bool v11;
    float v12, v14, v15;
    uint64_t v16, v23, v30;
    struct s_145224ba0_1 *v18;
    struct s_141b6e4f0_34 *v20;
    struct s_145224ba0_1 *v25;
    struct s_141b6e4f0_35 *v27;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[20];
    uint8_t local_228[164];
    uint8_t local_178[288];

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0), 1)) {
        if (a1->f0x68_32 == 0) {
            v1 = NULL;
        } else {
            v1 = (struct s_141b6e4f0_32 *)a1->f0x20_64;
        }
        v2 = a1->f0x33c_8;
        a1->f0x33c_8 = v2 & 0xfd;
        v3 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) != 0), 0)) {
            v4 = 0;
        } else {
            v5 = (struct s_141b6e4f0_33 *)sub_144eda700(v3);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = v5->f0x10c90_32;
                if (__builtin_expect(!!((uint8_t)sub_141339580(v6, 0) != 0), 0)) {
                    v4 = 1;
                } else {
                    v4 = (uint8_t)sub_1413395b0(v6, 0);
                }
            }
        }
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        local_268 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_268, &local_258);
        v8 = v_fsub32x4(v7, local_258);
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v4 == 0;
        if (v11) {
            v12 = *(float_u *)&g_149e40534;
            v13 = a1->f0x33d_8;
            v14 = v12 * v12;
            if ((v13 & 0x10) != 0) {
                a1->f0x33d_8 = v13 & 0xef;
            }
        } else {
            v15 = *(float_u *)&g_149e40538;
            v14 = v15 * v15;
        }
        if (v2 <= -1) {
            if ((uint8_t)sub_14210b430(a1) != 0 && !(v14 >= as_f32((uint32_t)v10)) && (a1->f0x33d_8 & 2) == 0) {
                if (v1 != NULL) {
                    VCALL(v1, 6)(v1, 1, 0, local_178);
                }
                v16 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                return;
            }
        }
        if (!(v14 >= as_f32((uint32_t)v10))) {
            if ((uint8_t)sub_14210b490(a1->f0x240_32, a1->f0x33d_8, a2) != 0) {
                if (v1 != NULL) {
                    VCALL(v1, 6)(v1, 1, 0, local_178);
                }
                v16 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                return;
            }
        } else if (!v11) {
            if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) != 201) {
                VCALL(v1, 6)(v1, 1, 0, local_178);
            }
            v17 = a1->f0x240_32;
            if ((uint8_t)sub_14501bbd0(v17, a1->f0x290_8) == 0) {
                v18 = NULL;
            } else {
                v19 = v17 & 0x1ffff;
                if (v19 != 0x1ffff) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                    if (v20 == NULL) {
                        v18 = NULL;
                    } else {
                        v21 = v20->f0x30_32;
                        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v19 << 2));
                        v18 = (struct s_145224ba0_1 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19 * v20->f0x8_32 + v20->f0x0_64 : 0);
                    }
                } else {
                    v18 = NULL;
                }
            }
            *(ptr_u *)local_248 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_228)));
            *(ptr_u *)local_248 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_248[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_228)));
            v23 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_228[112] = 0;
            *(uint64_u *)&local_228[136] = v23;
            *(uint64_u *)&local_228[120] = 0;
            *(uint32_u *)&local_228[160] = 0xbf800000;
            *(uint32_u *)&local_228[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_248)), 0);
            sub_141980e20(((struct class_1466e16d8 *)(local_248)), v18);
            sub_14087ac80(((struct class_1466e16d8 *)(local_248)), 0);
            ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_178))->ctor(((struct s_140003340_34 *)(local_248)), 0);
            sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_178)));
            return;
        }
        if ((a1->f0x33d_8 & 2) != 0) {
            sub_1418324e0(a1);
            return;
        }
        v24 = a1->f0x240_32;
        if ((uint8_t)sub_14501bbd0(v24, a1->f0x290_8) == 0) {
            v25 = NULL;
        } else {
            v26 = v24 & 0x1ffff;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                if (v27 == NULL) {
                    v25 = NULL;
                } else {
                    v28 = v27->f0x30_32;
                    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v26 << 2));
                    v25 = (struct s_145224ba0_1 *)((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v26 * v27->f0x8_32 + v27->f0x0_64 : 0);
                }
            } else {
                v25 = NULL;
            }
        }
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_1459862c0(a1, a2);
        } else if (v25 != NULL && (v1->f0xd0_32 & 0x7ff) == 46) {
            *(ptr_u *)local_248 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_228)));
            *(ptr_u *)local_248 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_248[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_228)));
            v30 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_228[112] = 0;
            *(uint64_u *)&local_228[136] = v30;
            *(uint64_u *)&local_228[120] = 0;
            *(uint32_u *)&local_228[160] = 0xbf800000;
            *(uint32_u *)&local_228[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_248)), 0);
            sub_141980e20(((struct class_1466e16d8 *)(local_248)), v25);
            sub_14087ac80(((struct class_1466e16d8 *)(local_248)), 0);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_248)), *(float_u *)&g_149e40530 * 0.017453292f);
            ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_178))->ctor(((struct s_140003340_34 *)(local_248)), 0xffffffff);
            sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_178)));
        }
        sub_1418324e0(a1);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        a1->f0x33c_8 = a1->f0x33c_8 | 2;
    }
    return;
}

void sub_141b6e9d0(struct class_146660a50 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_141b6e9d0_32 *v3;
    void *v6;
    uint64_t v7;
    uint8_t local_238[20];
    uint8_t local_218[164];
    uint8_t local_168[336];

    if ((uint8_t)sub_144da28f0(a2) != 0) {
        return;
    }
    v1 = a1->f0x240_32;
    if ((uint8_t)sub_14501bbd0(v1, a1->f0x290_8) != 0) {
        v2 = v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
                v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v2 * v3->f0x8_32 + v3->f0x0_64 : 0);
                if (v6 != NULL && (a1->f0x33d_8 & 2) == 0) {
                    *(ptr_u *)local_238 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_218)));
                    *(ptr_u *)local_238 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_238[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_218)));
                    v7 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_218[112] = 0;
                    *(uint64_u *)&local_218[136] = v7;
                    *(uint64_u *)&local_218[120] = 0;
                    *(uint32_u *)&local_218[160] = 0xbf800000;
                    *(uint32_u *)&local_218[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_238)), 0);
                    sub_141980e20(((struct class_1466e16d8 *)(local_238)), ((struct s_1400016d0_33 *)(v6)));
                    sub_14087ac80(((struct class_1466e16d8 *)(local_238)), 0);
                    sub_14125bcc0(((struct class_1466e16d8 *)(local_238)), *(float_u *)&g_149e40530 * 0.017453292f);
                    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_168))->ctor(((struct s_140003340_34 *)(local_238)), 0xffffffff);
                    sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_168)));
                    return;
                }
            }
        }
    }
    ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_168))->ctor(*(uint32_u *)&g_14a9504ec, 0);
    sub_1457c8910(((struct class_1465f5630 *)(a1)), ((struct s_140fc4060_1 *)(local_168)));
    return;
}

void sub_141b6eb70(struct class_146660a50 *a1, struct s_141b6eb70_1 *a2)
{
    void *v1, *v7;
    uint32_t v2, v20, v25, v28;
    int8_t v3;
    struct s_141b6eb70_34 *v4;
    struct s_141b6eb70_35 *v5;
    uint8_t v6, v17, v18, v26, v27;
    uint128_t v8, v12, v13, v19, v21, v22, v23, v24;
    uint64_t v9, v11, v14, v29, v30;
    struct s_141b6eb70_36 *v10;
    struct s_141b6eb70_32 *v15;
    struct s_141b6eb70_33 *v16;
    uint8_t local_218[92];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[144];
    uint8_t local_d8[144];

    v1 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    sub_1418324e0(a1);
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) == 0), 1)) {
        if (v1 == NULL) {
            return;
        }
        v3 = a1->f0x33c_8;
        a1->f0x33c_8 = v3 & 0xfd;
        if (v3 > -1) {
            sub_1459862c0(a1, a2); return;
        }
        if ((uint8_t)sub_14210b430(a1) == 0) {
            sub_1459862c0(a1, a2); return;
        }
        v4 = (struct s_141b6eb70_34 *)a1->f0x20_64;
        if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            return;
        }
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            return;
        }
        if ((v4->f0xd0_32 & 0x7ff) != 238) {
            return;
        }
        v5 = (struct s_141b6eb70_35 *)sub_144dd79f0(a2->f0x9c_32);
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_218))->ctor(((struct class_1461bf888 *)(((char *)((void *)v4)) + 312)));
        if (v5 == NULL) {
            sub_1459862c0(a1, a2);
            return;
        }
        if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_218[64], *(uint32_u *)&local_218[88]) == 0) {
            sub_1459862c0(a1, a2);
            return;
        }
        ((struct class_146415300 *)((struct class_146415300 *)v4))->vf142(((struct s_140005a50_0 *)(&local_178)));
        v6 = 1;
        v7 = ((char *)((void *)a1)) + 768;
        v8 = v_fsub32x4(local_178, *(uint128_u *)v7);
        v9 = sub_1408d2170(a2, 1);
        v10 = (struct s_141b6eb70_36 *)v5->f0x11e8_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v6 = v10->f0x276b_8 ^ 1;
        }
        v11 = sub_1405bd380(a2);
        if (__builtin_expect(!!((a1->f0x33d_8 & 2) != 0), 0)) {
            sub_1419f18e0(v5, ((struct class_1461bf888 *)(local_218)));
            return;
        }
        v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v6 & (uint8_t)v11 & ((uint8_t)v9 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= 0.25f))) == 1) {
            if (__builtin_expect(!!((v4->f0xd0_32 & 0x1fc0000) != 0x1c0000), 0)) {
                if ((uint32_t)sub_144dc06c0(a1->f0x338_32) < 250) goto L_141b6ee82;
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor(((struct class_1461bf888 *)(local_218)));
            sub_14469e0b0(a1, v5, ((struct class_1461bf888 *)(local_d8)), 1);
            local_188 = *(uint128_t *)v7;
            ((struct class_146415300 *)((struct class_146415300 *)v4))->vf144(a2, &local_188);
            a1->f0x338_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x33c_8 = a1->f0x33c_8 | 2;
            return;
        }
    L_141b6ee82:
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_168))->ctor(((struct class_1461bf888 *)(local_218)));
        sub_14469e0b0(a1, v5, ((struct class_1461bf888 *)(local_168)), (uint8_t)v11);
        a1->f0x33c_8 = a1->f0x33c_8 | 2;
        return;
    }
    sub_140c29de0(local_218, v2);
    v14 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_218)));
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((struct s_140387d20_34 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            if (v15->f0x165_8 == 1) {
                v16 = (struct s_141b6eb70_33 *)sub_1450718b0(a2, 1);
                if (v16 == NULL || (a1->f0x33c_8 & 0x10) == 0) {
                    v17 = 0;
                    v18 = 0;
                    v19 = 0;
                } else {
                    sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, local_218, v16->f0x2b54_16, v16->f0x2b56_8);
                    v20 = *(uint32_u *)&g_14a9b3f50;
                    v21 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_218))))), v20);
                    sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, local_218, v16->f0x2b58_16, v16->f0x2b5a_8);
                    v22 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_218))))), v20);
                    v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v17 = as_f32((uint32_t)v21) != 0.0f;
                    v18 = as_f32((uint32_t)v22) != as_f32((uint32_t)v23);
                    v19 = v_shuffle32x4(v21, v23, 0, 4, 2, 3);
                }
                if (v17 == 0 && v18 == 0) goto L_b41;
                v24 = sub_14469da20(v19, v_shuffle32x4(v19, v19, 1, 1, 3, 3));
                goto L_b39;
            }
        }
    }
    v25 = a1->f0x240_32;
    v26 = a1->f0x290_8;
    v27 = v26;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v25, v26) == 0 || v1 == NULL || (a1->f0x33c_8 & 0x40) == 0), 0)) {
        v28 = v25;
    } else {
        sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 480)), ((struct s_140005a50_0 *)(local_218)));
        sub_1458cde50(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_218);
        v28 = a1->f0x240_32;
        v27 = a1->f0x290_8;
    }
    if ((uint8_t)sub_14501bbd0(v28, v27) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0), 1)) {
            sub_144639290();
            goto L_b41;
        }
        if ((a1->f0x33c_8 & 1) == 0) {
            v29 = ((uint64_t)(sub_144ecfea0(v1)));
            sub_144e2c700(v1, ((struct s_144e2c710_1 *)(v29)));
            goto L_b41;
        }
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v24);
    L_b39:
        *(uint128_t *)local_218 = 0;
        *(uint64_u *)&local_218[16] = 0x3f00000000000000;
        *(uint8_t *)&local_218[24] = 2;
        sub_144e2d0f0(local_218, v24);
        v30 = (uint64_t)local_218;
        sub_144e2c700(v1, ((struct s_144e2c710_1 *)(v30)));
    }
L_b41:
    if ((a1->f0x33c_8 & 1) == 0) {
        sub_14469dca0(a1, a2);
    } else {
        sub_14469dab0(a1, a2);
    }
    return;
}
