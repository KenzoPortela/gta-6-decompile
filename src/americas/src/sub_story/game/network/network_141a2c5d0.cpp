#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_1412cc890.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/control/control_141a24ca0.h"
#include "americas/src/sub_story/game/peds/peds_141a2de00.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/task/ai_1434f5400.h"
#include "americas/src/sub_story/game/task/ai_1434f57e0.h"
#include "americas/src/sub_story/game/task/ai_1434f5a00.h"
#include "americas/src/sub_story/game/task/ai_1434f5c00.h"
#include "americas/src/sub_story/game/peds/peds_1434f5c40.h"
#include "americas/src/sub_story/game/task/ai_1434f6040.h"
#include "americas/src/sub_story/game/scene/scene_1434f6210.h"
#include "americas/src/sub_story/game/task/ai_1434f62a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14534a630.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145809080.h"
#include "americas/src/sub_story/game/frontend/frontend_1458091a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458091f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458093f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458097d0.h"

int32_t class_146416460::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141a2c5d0_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        v1 = (struct s_141a2c5d0_32 *)this->f0x10_64;
        if (a2 == 2) {
            if (a3 == 1) {
                return sub_141a2c6f0(this, v1);
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_141a2ce00(this, v1);
            return 0;
        }
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1458093f0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145809080(this, v1);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 != 1), 1)) {
                if (a3 != 2) {
                    return 0;
                }
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            sub_141a2ca40(this, v1);
            return 0;
        case 2:
            return 1;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1434f5a00(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_1434f57e0(this, v1);
        case 4:
            if (a3 == 1) {
                return sub_1434f5c00(v1);
            }
            break;
        case 5:
            if (a3 == 1) {
                sub_1434f5c40(this, v1);
                return 0;
            }
            break;
        case 6:
            if (a3 == 1) {
                sub_1434f5cb0(this, v1);
                return 0;
            }
            break;
        case 7:
            if (a3 == 1) {
                return sub_1434f5d20(this, v1->f0x9c_32);
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t sub_141a2c6f0(struct class_146416460 *a1, struct s_141a2c6f0_1 *a2)
{
    struct s_141a2c6f0_32 *v1;
    struct s_141a2c6f0_40 *v2;
    struct s_141a2c6f0_38 *v3;
    struct s_141a2c6f0_39 *v4;
    struct s_141a2c6f0_33 *v5;
    struct s_141a2c6f0_37 *v6;
    uint64_t v7, v19, v23;
    struct s_1458097d0_0 *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v25;
    struct s_1458097d0_2 *v10;
    uint32_t v20;
    struct s_141a2c6f0_34 *v21;
    struct s_141a2c6f0_35 *v22;
    struct s_141a2c6f0_36 *v24;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141a2c6f0_32 *)sub_141a2c9d0(a1);
    if (v1->f0x92_8 == 1) {
        v2 = (struct s_141a2c6f0_40 *)sub_144fa1860(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0xe40_8 & 2) != 0), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x24c_8 == 1), 0)) {
        v3 = (struct s_141a2c6f0_38 *)sub_144dd79f0(a2->f0x9c_32);
        if (v3 == NULL) {
            return 1;
        }
        v4 = (struct s_141a2c6f0_39 *)v3->f0x13b0_64;
        if (v4 == NULL) {
            return 1;
        }
        if ((v4->f0x2030_8 & 0x10) != 0) {
            return 0;
        }
        return 1;
    }
    v5 = (struct s_141a2c6f0_33 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v5 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v5->f0xd0_32 & 0x7ff) != 63), 0)) {
        if (a1->f0x242_8 != 0 || a1->f0x243_8 == 1) {
            v6 = (struct s_141a2c6f0_37 *)sub_144e371c0(a2->f0x9c_32);
            if (v6 != NULL) {
                v6->f0x62_8 = 1;
            }
            if ((int32_t)a1->f0x244_32 < 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return 0;
            }
            if (a1->f0xd4_f32 > a1->f0x248_f32) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            if (a1->f0x243_8 != 0) {
                return 0;
            }
            v7 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
            if (v7 == 0) {
                return 0;
            }
            sub_1409c7a00(((struct s_140030d60_0 *)(v7 + 5296)), 0.0);
            return 0;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 149))(v5)   != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 150))(v5)   == 0), 0)) {
            v8 = (struct s_1458097d0_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                a1->f0x24c_8 = 1;
                return 1;
            }
            v9 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            v10 = (struct s_1458097d0_2 *)v1->f0x70_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fadd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)));
                v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v10)) + 64)), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v10)) + 96)), 0, 0, 1, 2, 7);
                v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v10)) + 80)), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v14, v16, 0, 2, 4, 6), v_shuffle32x4(v14, v16, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
                v19 = (uint64_t)local_58;
            } else {
                v19 = (uint64_t)local_58;
                v10 = NULL;
            }
            *(uint128_t *)v19 = v9;
            sub_1458097d0(v8, ((void *)(v19)), v10);
            a1->f0x24c_8 = 1;
            return 1;
        }
    }
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        return 1;
    }
    v20 = a2->f0x9c_32;
    v21 = (struct s_141a2c6f0_34 *)sub_144fa1860(v20);
    if (v21 == NULL || (v21->f0xe45_8 & 4) == 0) {
        return 0;
    }
    v22 = (struct s_141a2c6f0_35 *)sub_144dd79f0(v20);
    if (v22 == NULL) {
        return 0;
    }
    v23 = ((uint64_t)(sub_144d9f7c0(v20)));
    if (v23 == 0) {
        return 0;
    }
    v24 = (struct s_141a2c6f0_36 *)v22->f0x11e8_64;
    v25 = v24->f0x28a0_64;
    local_48 = v24->f0x28a8_64;
    local_38 = v25;
    sub_145419180(((struct s_140030d60_0 *)(v23 + 5296)), &local_38, &local_48);
    return 0;
}

int8_t class_1465a5750::vf149()
{
    return this->f0x602_8;
}

int8_t class_1465a5750::vf150()
{
    return this->f0x541_8 & 1;
}

void *sub_141a2c9d0(struct class_146416460 *a1)
{
    struct s_141a2c9d0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_141a2c9d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa03e5975)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_141a2ca40(struct class_146416460 *a1, struct s_141a2ca40_1 *a2)
{
    struct s_141a2ca40_32 *v1;
    int32_t v2, v11, v26;
    void *v3, *v9;
    uint128_t v4, v6, v7, v12, v16, v18, v19, v25;
    v256_t v5;
    struct s_141a2ca40_33 *v8;
    struct s_141a2ca40_34 *v10;
    float v13, v14, v15, v17, v20;
    struct s_141a2ca40_35 *v21;
    struct s_141a2ca40_36 *v22;
    struct s_141a2ca40_38 *v23;
    struct s_141a2ca40_39 *v24;
    struct s_141a2ca40_40 *v27;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[64];
    uint8_t local_a8[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141a2ca40_32 *)sub_141a2c9d0(a1);
    v2 = v1->f0x50_32;
    local_11c = v2;
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v3 = (void *)v1->f0x70_64;
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = *(v256_u *)(((char *)(v3)) + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)(v3)) + 80);
        *(v256_u *)local_e8 = v5;
        v6 = *(uint128_t *)(((char *)(v3)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        sub_1434f5400(((struct s_140005a50_0 *)(&local_118)), &local_11c, local_e8);
        v4 = local_11c;
    }
    v8 = (struct s_141a2ca40_33 *)sub_144d9f7c0(a2->f0x9c_32);
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_a8[24] = 2;
    sub_144e2d0f0(local_a8, v4);
    v9 = ((char *)((void *)a1)) + 592;
    sub_144fb8210(((struct s_140030e40_0 *)(local_a8)), local_e8, 1);
    sub_140881a00(((struct class_146400d50 *)(v9)), ((uint64_t)(local_e8)), 0x661752cd, v8);
    sub_144e2c700(v8, ((struct s_144e2c710_1 *)(local_a8)));
    sub_144e2dd40(v8, ((struct s_144e2c710_1 *)(local_a8)));
    sub_144e2ccb0(((struct s_1402f34d0_38 *)(v8)), 0);
    sub_14534a630(v8, v4);
    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v8)) + 5296)), 0.0);
    v10 = (struct s_141a2ca40_34 *)sub_144ecfea0(v8);
    v11 = v10->f0x10_32;
    local_108 = *(uint128_t *)v10;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v11, 1,   &v12);
    v13 = as_f32((uint32_t)v12) - v8->f0x1510_f32;
    v14 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v12, as_u32(v13 + -6.2831855f), 0, 32))) - as_f32((uint32_t)v4);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = insert128(v16, as_u32(v17), 0, 32);
    v19 = insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32);
    if (v8->f0x62f9_8 != 1) {
        v20 = 0.27f;
    } else if ((uint8_t)sub_145419890(a2->f0x9c_32, 0) == 0) {
        v21 = (struct s_141a2ca40_35 *)v8->f0x28d8_64;
        if (__builtin_expect(!!(v21 == NULL), 1)) {
            v20 = 0.27f;
        } else {
            v22 = (struct s_141a2ca40_36 *)sub_144da10f0(a2->f0x9c_32);
            if (v22 == NULL) {
                v20 = 0.27f;
            } else {
                v23 = ((struct s_141a2ca40_38 *)(*(ptr_u *)(v22->f0x668_64 + 32)));
                if (v23 == NULL || v23->f0x68_32 == 0) {
                    v20 = 0.27f;
                } else {
                    v24 = (struct s_141a2ca40_39 *)v23->f0x20_64;
                    if (v24 == NULL || (v24->f0xd0_32 & 0x7ff) != 269) {
                        v20 = 0.27f;
                    } else {
                        v20 = f32_max_x86(0.27f, v21->f0x50_f32);
                    }
                }
            }
        }
    } else {
        v20 = 0.786f;
    }
    v25 = v_select32x4(v19, 0x40490fdb, v18);
    if ((uint8_t)sub_145380a20(v8->f0x8_64, v8->f0x14_32) != 0) {
        v20 = f32_max_x86(0.6f, v20);
    }
    if ((uint8_t)sub_144dc0540(a2, 3000) != 0) {
        v20 = 1.0f;
    }
    if (v20 > f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25))) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    v26 = a2->f0x9c_32;
    v27 = (struct s_141a2ca40_40 *)sub_144fa1860(v26);
    if (v27 != NULL && (v27->f0xe48_8 & 0x40) != 0) {
        if (*(int8_t *)(sub_144fa1860(v26) + 3650) >= 0) {
            if (a1->f0xd4_f32 > 1.0f) {
                *(ptr_u *)local_e8 = local_f8;
                *(ptr_u *)&local_e8[8] = (void *)sub_1434f62a0;
                *(ptr_u *)local_f8 = a2;
                *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_f8[8] = v4;
                *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_141a2ce00(struct class_146416460 *a1, struct s_141a2ce00_1 *a2)
{
    uint32_t v1, v3, v4, v6, v13, v16, v23, v24, v28, v29, v31, v32, v35, v36, v39, v43;
    struct s_141a2ce00_34 *v2;
    struct s_141a2ce00_36 *v5;
    struct s_1458097d0_2 *v7, *v45;
    v256_t v8, v11;
    uint128_t v9, v10, v21, v26, v27, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_141a2ce00_37 *v12;
    uint8_t v14, v20, v22;
    struct s_141a2ce00_38 *v15;
    uint64_t v17, v19, v33, v37, v38, v41, v54;
    struct s_141a2ce00_39 *v18;
    struct s_141a2ce00_40 *v25;
    struct s_141a2ce00_42 *v30;
    struct s_141a2ce00_44 *v34;
    struct s_141a2ce00_41 *v40;
    bool v42;
    int32_t v44;
    uint8_t local_9f0[8];
    uint32_t local_9e4;
    uint8_t local_9e0[24];
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[172];
    uint128_t local_8e8;
    uint8_t local_8d8[48];
    uint128_t local_8a8;
    uint8_t local_898[25];
    uint8_t local_878[824];
    uint8_t local_3e0[898];

    v1 = a2->f0x9c_32;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(v1) + 1640)));
    v3 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v2->f0x10_32 << 3) + 32) + 208);
    if (__builtin_expect(!!((v3 & 0x7ff) != 267), 0)) {
        if (__builtin_expect(!!((int32_t)(v3 << 21) >> 21 == 268), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v4 = v1;
            } else {
                sub_1455db994();
                v4 = a2->f0x9c_32;
            }
            *(uint64_u *)&local_878[56] = 0;
            *(uint64_u *)local_878 = 0x1ffff00000000;
            *(uint8_t *)&local_878[8] = 0;
            *(uint32_u *)&local_878[12] = 0;
            *(uint8_t *)&local_878[48] = 0;
            *(uint32_u *)&local_878[64] = 0;
            *(v256_u *)&local_878[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[130] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[176] = 0x4cbebc2000000000;
            *(uint64_u *)&local_878[168] = 0;
            *(uint32_u *)&local_878[184] = 0;
            *(uint32_u *)&local_878[192] = 0xbf800000;
            sub_1434f6210(v4, local_878, ((struct class_1465f5630 *)(a1)));
        }
    } else {
        v5 = (struct s_141a2ce00_36 *)sub_141a2c9d0(a1);
        v6 = v5->f0x50_32;
        local_9e4 = v6;
        local_9b8 = *(uint128_t *)(((char *)((void *)v5)) + 64);
        v7 = (struct s_1458097d0_2 *)v5->f0x70_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = *(v256_u *)(((char *)((void *)v7)) + 64);
            *(v256_u *)&local_878[16] = *(v256_u *)(((char *)((void *)v7)) + 80);
            *(v256_u *)local_878 = v8;
            v9 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_878[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            sub_1434f5400(((struct s_140005a50_0 *)(&local_9b8)), &local_9e4, local_878);
            v6 = local_9e4;
        }
        *(uint32_u *)local_9e0 = 0x3f800000;
        *(uint64_u *)&local_9e0[8] = 0xbf800000;
        *(uint64_u *)&local_9e0[16] = 0x10ffffffff;
        *(uint32_u *)&local_9e0[4] = v6;
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3e0))->ctor();
        *(uint16_u *)&local_3e0[896] = 0;
        ((struct class_14666da28 *)((struct class_14666da28 *)local_878))->ctor();
        v11 = *(v256_t *)&g_1461618e0;
        *(uint64_u *)local_998 = 0xffffffff;
        *(v256_u *)&local_998[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_998[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_998[68] = v256(0, 0, 0, 0);
        *(v256_u *)&local_998[100] = v11;
        *(uint64_u *)&local_998[132] = 0xbf80000000000000;
        *(uint64_u *)&local_998[140] = 0;
        *(uint64_u *)&local_998[148] = 0xbf800000ff7fffff;
        *(uint32_u *)&local_998[156] = 0xbf800000;
        *(uint64_u *)&local_998[160] = 0;
        *(uint8_t *)&local_998[168] = 0;
        *(uint16_u *)&local_998[169] = 6272;
        *(uint8_t *)&local_998[171] = *(uint8_t *)&local_998[171] & 0xf0;
        v12 = (struct s_141a2ce00_37 *)a1->f0x10_64;
        if (v12 == NULL) {
            v13 = *(uint32_u *)156;
            *(uint64_u *)local_9f0 = 0;
            v14 = 1;
            v15 = NULL;
        } else {
            v16 = v12->f0x9c_32;
            v15 = (struct s_141a2ce00_38 *)sub_144dd79f0(v16);
            if (v15 == NULL) {
                v13 = v16;
                *(uint64_u *)local_9f0 = 0;
                v14 = 1;
                v15 = NULL;
            } else {
                v17 = sub_144dc06c0(v15->f0x1634_32);
                *(uint64_u *)local_9f0 = (v17 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v17 < 250);
                v13 = v16;
                v14 = 0;
            }
        }
        v18 = (struct s_141a2ce00_39 *)sub_144fa1860(v13);
        v19 = sub_144dc0540(v12, 3000);
        if (__builtin_expect(!!(v18 == NULL || (((uint8_t)v19 ^ 1) | ((v18->f0xe59_8 & 0x10) == 0)) != 0), 1)) {
            v20 = 0;
        } else {
            v20 = v5->f0x54_f32 > 0.5f;
        }
        if (*(uint8_t *)local_9f0 != 0) {
            v21 = local_9b8;
            *(uint32_u *)&local_9e0[8] = 0x40400000;
            *(uint64_u *)&local_998[116] = 0x4040000040400000;
            v22 = 0;
            v23 = 16;
        } else {
            v23 = (((uint32_t)v5->f0x90_8 ^ 1) << 5) + (uint64_t)(((uint32_t)v5->f0x91_8 << 12) | ((uint32_t)v5->f0x92_8 << 20)) + 0x2000010;
            *(uint32_u *)&local_9e0[20] = v23;
            if (v14 != 0) {
                v24 = 0xbe800000;
                v22 = 0;
            } else {
                v25 = (struct s_141a2ce00_40 *)v15->f0x13b0_64;
                if (v25 == NULL) {
                    v24 = 0xbe800000;
                    v22 = 0;
                } else if (((uint8_t)v25->f0x2030_32 & 2) != 0) {
                    v24 = 0;
                    v22 = 1;
                } else {
                    v24 = 0xbe800000;
                    v22 = 0;
                }
            }
            local_8a8 = u128(0x3f800000, 0x0);
            sub_141a2d9b0(a1, ((struct s_1400044d0_16 *)(local_8d8)), &local_8a8);
            v26 = local_8a8;
            v21 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), v_fadd32x4(v26, u128(0x3f800000, 0x0)), *(uint128_u *)local_8d8);
            if (((v22 | v20) & 1) == 0) {
                *(uint128_t *)local_898 = 0;
                *(uint64_u *)&local_898[16] = 0x3f00000000000000;
                *(uint8_t *)&local_898[24] = 2;
                local_8e8 = v26;
                sub_1452444e0(local_898, &local_8e8);
                sub_144e2dff0(((struct s_140030e40_0 *)(local_898)), ((struct s_140118050_0 *)(local_8d8)));
                v27 = *(uint128_t *)&local_8d8[32];
                *(v256_u *)(((char *)((void *)a1)) + 496) = *(v256_u *)local_8d8;
                *(uint128_t *)(((char *)((void *)a1)) + 528) = v27;
                *(uint128_t *)(((char *)((void *)a1)) + 544) = v21;
                if (__builtin_expect(!!(a1->f0x242_8 == 0), 0)) {
                    v28 = v23 | 0x14000;
                    *(uint32_u *)&local_9e0[20] = v28;
                    v23 = v28;
                } else {
                    v23 = v23 | 0x4000;
                }
            }
        }
        if ((uint8_t)sub_141a2d5d0(v12, ((struct s_1403ddab0_33 *)(local_3e0)), ((struct s_141a2d5d0_2 *)(local_998)), ((struct s_141a2db80_1 *)(local_878)), v23, *(uint8_t *)local_9f0 != 0 ? 0 : (v20 != 0 ? 0 : (v22 != 0 ? 0 : (uint64_t)a1 + 496)), 0xffffffff) != 0) {
            if ((*(uint8_t *)&local_3e0[896] & 2) == 0 && (*(uint32_u *)&local_3e0[880] & 2) == 0) {
                v29 = v12->f0x9c_32;
                v30 = (struct s_141a2ce00_42 *)sub_144fa1860(v29);
                if (__builtin_expect(!!(v30 == NULL || (v30->f0xe48_8 & 0x40) == 0), 1)) {
                    v31 = v29;
                } else {
                    v32 = *(uint32_u *)&local_878[808];
                    v33 = (uint64_t)v32 & 0x1ffff;
                    if (__builtin_expect(!!(v33 != 0x1ffff), 0)) {
                        v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                        if (v34 == NULL) {
                            local_9c8 = *(uint128_t *)&local_878[48];
                        } else {
                            v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                            if (((v35 >> 17) & 0x3ff) != v32 >> 22) {
                                local_9c8 = *(uint128_t *)&local_878[48];
                            } else {
                                v36 = v34->f0x30_32;
                                if ((v35 & v36) != v36) {
                                    local_9c8 = *(uint128_t *)&local_878[48];
                                } else if (v34->f0x0_64 == 0) {
                                    local_9c8 = *(uint128_t *)&local_878[48];
                                } else {
                                    v37 = *(uint64_u *)&local_878[816];
                                    *(uint128_t *)local_8d8 = *(uint128_t *)&local_878[96];
                                    sub_1417b1710(v32, v37, ((struct s_140005a50_0 *)(&local_9c8)), local_8d8);
                                }
                            }
                        }
                    } else {
                        local_9c8 = *(uint128_t *)&local_878[48];
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1434f5d50(((void *)(a1->f0x10_64)), &local_9c8) != 0), 1)) {
                        *(uint128_t *)(((char *)((void *)a1)) + 560) = local_9c8;
                        v38 = 5;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v38);
                        return;
                    }
                    v31 = v12->f0x9c_32;
                }
                *(uint32_u *)&local_9e0[20] = v23 | 0x40;
                if (a1->f0x240_8 != 0) {
                    v39 = 0x3fc00000;
                } else {
                    v39 = 0x3f800000;
                }
                *(uint32_u *)local_9e0 = v39;
                sub_1458091a0(v31, ((struct s_140001830_35 *)(local_9e0)), ((struct class_1465f5630 *)(a1)));
                return;
            }
        }
        v40 = (struct s_141a2ce00_41 *)sub_144dd79f0(v12->f0x9c_32);
        v41 = sub_144dc0540(v12, 3000);
        v42 = ((uint8_t)v41 & (uint8_t)(((*(uint16_u *)&local_3e0[896] | *(uint32_u *)&local_3e0[880]) & 2) >> 1)) != 0;
        if (v42) {
            v43 = 0x3e99999a;
        } else {
            v43 = 0x3f19999a;
        }
        a1->f0x248_32 = v43;
        if (__builtin_expect(!!(v42), 0)) {
            a1->f0x242_8 = 0;
            if (a1->f0x243_8 == 0) {
                a1->f0x243_8 = 1;
                return;
            }
        } else {
            if (v40 != NULL) {
                v40->f0x1630_32 = v40->f0x1630_32 + 1;
            }
            if (__builtin_expect(!!((uint8_t)sub_1458091f0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
                sub_1434f6040(a1);
                v38 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v38);
                return;
            }
            a1->f0x243_8 = 0;
            if (a1->f0x242_8 == 0) {
                a1->f0x242_8 = 1;
                return;
            }
        }
        v44 = a1->f0x244_32;
        a1->f0x244_32 = v44 + 1;
        if (v44 <= 1) {
            return;
        }
        if (v40 == NULL) {
            a1->f0x24c_8 = 1;
            return;
        }
        v45 = (struct s_1458097d0_2 *)v5->f0x70_64;
        if (v45 != NULL) {
            v46 = *(uint128_t *)(((char *)((void *)v45)) + 112);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_fadd32x4(v21, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v47, v47, 1, 3)), 0x4200000042000000, v_fneg32x4(v46)));
            v49 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)(((char *)((void *)v45)) + 64)), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)(((char *)((void *)v45)) + 96)), 0, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)(((char *)((void *)v45)) + 80)), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v49, v51, 0, 2, 4, 6), v_shuffle32x4(v49, v51, 1, 3, 5, 7));
            local_9a8 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
            v54 = (uint64_t)&local_9a8;
        } else {
            local_9a8 = v21;
            v54 = (uint64_t)&local_9a8;
            v45 = NULL;
        }
        sub_1458097d0(((struct s_1412cc9b0_2 *)(v40)), ((void *)(v54)), v45);
        a1->f0x24c_8 = 1;
    }
    return;
}

int8_t sub_141a2d5d0(struct s_141a2d5d0_0 *a1, struct s_141a2d5d0_1 *a2, struct s_141a2d5d0_2 *a3, struct s_141a2db80_1 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140bc1710_0 *v1;
    struct s_141a2d5d0_32 *v2;
    uint32_t v3, v4, v5, v6, v7;
    uint64_t v8, v9;
    uint8_t local_78[56];

    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a2d5d0_32 *)sub_140bc1710(v1);
    if (v2 != NULL) {
        v3 = a7;
        v4 = a5;
        v5 = *(uint32_u *)(sub_144e63d10(a1->f0x9c_32) + 564);
        a3->f0x4_32 = v4;
        v6 = v4 & 2;
        v7 = v4 & 1;
        sub_141a2e150(a1, a3, (v4 >> 11) & 1, v7, (uint8_t)((v5 & 0x40) >> 6), (uint8_t)(v6 >> 1));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            a3->f0xa9_8 = (a3->f0xa9_8 & 0x77) | 8;
        }
        v8 = a6;
        a3->f0x0_32 = v3;
        *(uint8_t *)local_78 = 1;
        *(uint64_u *)&local_78[48] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint16_u *)&local_78[40] = 0;
        *(uint8_t *)&local_78[1] = v7;
        *(uint64_u *)&local_78[8] = v8;
        *(ptr_u *)&local_78[16] = a3;
        sub_1415c3660(v2, ((struct s_1415c3660_1 *)(local_78)));
        v9 = sub_141a2d700(((struct s_141a2d710_0 *)(v2->f0x18_64)), a4, a2);
        return (a2->f0x380_16 != 0) & (uint8_t)v9;
    }
    return 0;
}

int32_t sub_141a2d700(struct s_141a2d710_0 *a1, struct s_141a2db80_1 *a2, struct s_141a2db80_2 *a3)
{
    if (a1 != NULL) {
        return sub_141a2d710(a1, a2, a3);
    }
    return 0;
}

int8_t sub_141a2d710(struct s_141a2d710_0 *a1, struct s_141a2db80_1 *a2, struct s_141a2db80_2 *a3)
{
    sub_141a2db80(((struct s_141a2db80_0 *)(a1)), a2, a3);
    return a1->f0x838_8 & 1;
}

struct class_14666da28 *class_14666da28::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14666da28_vtbl *)((void *)&g_14666da28));
    sub_14062fcb0(((struct s_140070840_0 *)(((char *)((void *)this)) + 48)));
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x2fc_32 = 0;
    this->f0x304_64 = 0;
    this->f0x30c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 429) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 477) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 509) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 541) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 573) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 637) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 669) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 701) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 733) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 788) = 0;
    this->f0x324_64 = 0x1ffffffffffff;
    this->f0x330_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    this->f0x360_64 = 0xffffffff00000000;
    this->f0x368_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    this->f0x3a0_64 = 0xffffffff00000000;
    this->f0x3a8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    this->f0x3e0_64 = 0xffffffff00000000;
    this->f0x3e8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0, 0, 0, 0);
    this->f0x420_64 = 0xffffffff00000000;
    this->f0x428_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    this->f0x460_64 = 0xffffffff00000000;
    this->f0x468_16 = 0xffff;
    this->f0x480_8 = this->f0x480_8 & 0xa0;
    this->f0x481_8 = (this->f0x481_8 & 3) | 0x20;
    this->f0x482_8 = this->f0x482_8 & 0xf8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x484_32 = 0;
    return this;
}

void sub_141a2d9b0(struct class_146416460 *a1, struct s_141a2d9b0_1 *a2, void *a3)
{
    struct s_141a2d9b0_32 *v1;
    uint32_t v2, v12;
    void *v3, *v18;
    v256_t v4;
    uint128_t v5, v6, v7, v8, v9, v11, v14, v16, v17, v19;
    struct s_141a2d9b0_33 *v10;
    struct s_141a2d9b0_34 *v13;
    struct s_141a2d9b0_35 *v15;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_141a2d9b0_32 *)sub_141a2c9d0(a1);
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v2 = v1->f0x50_32;
    local_ac = v2;
    v3 = (void *)v1->f0x70_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = *(v256_u *)(((char *)(v3)) + 64);
        *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v3)) + 80);
        *(v256_u *)local_88 = v4;
        v5 = *(uint128_t *)(((char *)(v3)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        sub_1434f5400(((struct s_140005a50_0 *)(&local_a8)), &local_ac, local_88);
        v7 = local_ac;
    } else {
        v7 = v2;
    }
    v8 = cosf(v7);
    v9 = as_u128(sinf(v7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, -1, -1), v9, 0, 1, -1, 4);
    v10 = (struct s_141a2d9b0_33 *)a1->f0x10_64;
    if (a1->f0x242_8 != 1) {
        if (v10 == NULL) {
            ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v10,   &v11);
            v12 = v11;
        } else {
            v13 = (struct s_141a2d9b0_34 *)sub_144dd79f0(v10->f0x9c_32);
            if (v13 == NULL) {
                ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v10,   &v14);
                v12 = v14;
            } else {
                v15 = (struct s_141a2d9b0_35 *)v13->f0x13b0_64;
                if (v15 == NULL) {
                    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v10,   &v16);
                    v12 = v16;
                } else if ((uint8_t)sub_140e00190(v15->f0x2030_32) != 0) {
                    v12 = 0;
                } else {
                    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v10,   &v17);
                    v12 = v17;
                }
            }
        }
        local_a8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), local_a8);
        *(uint128_t *)a2 = local_a8;
        v18 = (void *)v1->f0x70_64;
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            v19 = v1->f0x54_32;
            *(uint128_t *)a2 = v_fmuladd32x4(*(uint128_t *)(((char *)(v18)) + 96), v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2);
        } else {
            a2->f0x8_f32 = a2->f0x8_f32 + v1->f0x54_f32;
        }
    } else {
        local_98 = *(uint128_t *)(((char *)((void *)v10)) + 112);
        sub_144dc3790(&local_98, a2);
    }
    return;
}

void sub_141a2db80(struct s_141a2db80_0 *a1, struct s_141a2db80_1 *a2, struct s_141a2db80_2 *a3)
{
    v256_t v1, v2, v7, v8, v9;
    void *v3, *v4, *v5, *v6, *v10, *v11, *v12, *v13, *v14, *v15;

    sub_141a2de00(((struct s_141a2de00_0 *)(a3)), ((struct s_141a2de00_0 *)(((char *)((void *)a1)) + 1184)));
    a3->f0x380_16 = a1->f0x820_16;
    v1 = *(v256_u *)(((char *)((void *)a1)) + 64);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 96);
    *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)a1)) + 112);
    *(v256_u *)(((char *)((void *)a2)) + 80) = v2;
    *(v256_u *)(((char *)((void *)a2)) + 48) = v1;
    v3 = ((char *)((void *)a2)) + 144;
    v4 = ((char *)((void *)a1)) + 160;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v3 = *(uint128_t *)v4;
    }
    v5 = ((char *)((void *)a2)) + 176;
    v6 = ((char *)((void *)a1)) + 192;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v5 = *(uint128_t *)v6;
    }
    v7 = *(v256_u *)(((char *)((void *)a1)) + 208);
    v8 = *(v256_u *)(((char *)((void *)a1)) + 240);
    v9 = *(v256_u *)(((char *)((void *)a1)) + 272);
    *(v256_u *)(((char *)((void *)a2)) + 272) = *(v256_u *)(((char *)((void *)a1)) + 288);
    *(v256_u *)(((char *)((void *)a2)) + 256) = v9;
    *(v256_u *)(((char *)((void *)a2)) + 224) = v8;
    *(v256_u *)(((char *)((void *)a2)) + 192) = v7;
    v10 = ((char *)((void *)a2)) + 320;
    v11 = ((char *)((void *)a1)) + 336;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v10, *(uint128_u *)v11)) & 7) != 0) {
        *(uint128_t *)v10 = *(uint128_t *)v11;
    }
    v12 = ((char *)((void *)a2)) + 352;
    v13 = ((char *)((void *)a1)) + 368;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, *(uint128_u *)v13)) & 7) != 0) {
        *(uint128_t *)v12 = *(uint128_t *)v13;
    }
    *(v256_u *)(((char *)((void *)a2)) + 368) = *(v256_u *)(((char *)((void *)a1)) + 384);
    v14 = ((char *)((void *)a2)) + 416;
    v15 = ((char *)((void *)a1)) + 432;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v14, *(uint128_u *)v15)) & 7) != 0) {
        *(uint128_t *)v14 = *(uint128_t *)v15;
    }
    a2->f0x1c4_32 = a1->f0x1d4_32;
    a2->f0x1e4_32 = a1->f0x1f4_32;
    a2->f0x204_32 = a1->f0x214_32;
    a2->f0x224_32 = a1->f0x234_32;
    a2->f0x244_32 = a1->f0x254_32;
    a2->f0x264_32 = a1->f0x274_32;
    a2->f0x284_32 = a1->f0x294_32;
    a2->f0x2a4_32 = a1->f0x2b4_32;
    a2->f0x2c4_32 = a1->f0x2d4_32;
    a2->f0x2e4_32 = a1->f0x2f4_32;
    memcpy(((char *)((void *)a2)) + 752, ((char *)((void *)a1)) + 768, 403);
    a2->f0x484_32 = a1->f0x494_32;
    return;
}
