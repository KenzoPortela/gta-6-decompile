#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a35140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/peds/peds_142fda0e0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144a32920.h"
#include "americas/src/sub_story/game/task/ai_144a41070.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466ca070::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a355e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a354f0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a357d0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a35640(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144a35b60(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a35970(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144a35f90(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a35cf0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142fda7f0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144a362e0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a365c0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a36430(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466ca070::vf28()
{
    uint64_t v1, v5;
    struct s_144a35290_34 *v2;
    struct s_144a35290_35 *v3;
    uint32_t v4;
    struct s_144a35290_36 *v6;
    struct s_144a35290_37 *v7;
    uint64_t local_40;
    uint8_t local_38[32];

    if (this->f0x100_64 != 0 || ((uint32_t)this->f0xd2_16 & 0x1f8) != 0) {
        v1 = this->f0x10_64 + 156;
        *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)v1))) + 98) = 1;
        v2 = (struct s_144a35290_34 *)sub_144f12500(*(uint32_u *)v1);
        if (v2 != NULL) {
            v2->f0x21b_8 = v2->f0x21b_8 | 2;
        }
        v3 = (struct s_144a35290_35 *)this->f0x100_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = ((uint64_t)(sub_144e371c0(v3->f0x9c_32)));
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_144a354e0;
            local_40 = v5;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            v6 = (struct s_144a35290_36 *)sub_144f01260(*(uint32_u *)(this->f0x100_64 + 156));
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v7 = (struct s_144a35290_37 *)sub_144f01260(*(uint32_u *)v1);
                if (v7 == NULL) {
                    v4 = 0;
                } else {
                    sub_140424490((uint16_t)v7->f0x10_32, (uint16_t)v6->f0x10_32, 0.5f);
                    v4 = 0;
                }
            }
        }
    } else {
        v4 = 1;
    }
    return v4;
}

uint64_t class_1466ca070::vf31()
{
    uint64_t v1, v2, v6;
    struct s_1412f1610_0 *v3;
    struct s_144a35390_34 *v4;
    uint32_t v5;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = this->f0x10_64 + 156;
    v2 = sub_144fa1860(*(uint32_u *)v1) + 3658;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xdf;
    v3 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)v1);
    if (v3 != NULL) {
        sub_1412f1610(v3, 0x4600402f);
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    v4 = (struct s_144a35390_34 *)this->f0x100_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = v4->f0x9c_32;
        v6 = sub_144fa1860(v5);
        v4 = (struct s_144a35390_34 *)sub_1450f21c0(v5);
        if (((v4 == NULL) | (v6 == 0)) == 0) {
            *(uint64_u *)local_48 = v6;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_144a354c0;
            *(ptr_u *)&local_48[8] = v4;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v4 = (struct s_144a35390_34 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    if (this->f0x138_32 != 0) {
        v4 = (struct s_144a35390_34 *)sub_140255b70();
    }
    return (uint64_t)v4;
}

int32_t class_1466ca070::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((a3 == NULL) | (a2 == 1)) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   == 0 && a3->f0x10_32 != 32) {
            v1 = 0;
        }
    }
    return v1;
}

struct s_144a354c0_16 *sub_144a354c0(struct s_144a354c0_0 *a1)
{
    uint64_t v1;
    struct s_144a354c0_16 *v2;

    v1 = a1->f0x0_64 + 3648;
    *(uint64_u *)v1 = *(uint64_u *)v1 & 0xfbffffffffffffff;
    v2 = (struct s_144a354c0_16 *)a1->f0x8_64;
    v2->f0x10_32 = v2->f0x10_32 & 0xfffffeff;
    return v2;
}

struct s_144a354e0_16 *sub_144a354e0(void *a1)
{
    struct s_144a354e0_16 *v1;

    *(uint8_t *)(*(uint64_u *)a1 + 98) = 1;
    v1 = ((struct s_144a354e0_16 *)(*(ptr_u *)a1));
    v1->f0x14_32 = v1->f0x14_32 | 4;
    return v1;
}

void sub_144a354f0(struct class_1466ca070 *a1)
{
    struct s_144a354f0_32 *v1;
    uint64_t v2;
    struct s_144a354f0_35 *v3;
    struct s_144a354f0_34 *v4;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_144a354f0_32 *)a1->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3658;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    sub_144a41130(v1, ((struct s_1400016d0_33 *)(a1->f0x100_64)), ((char *)((void *)a1)) + 316, ((char *)((void *)a1)) + 320, ((uint64_t)(((char *)((void *)a1)) + 472)), ((uint64_t)(((char *)((void *)a1)) + 476)));
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), a1->f0x13c_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    v3 = (struct s_144a354f0_35 *)sub_144fab120(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x12d_16 = 1;
    }
    v4 = (struct s_144a354f0_34 *)a1->f0x100_64;
    if ((uint8_t)sub_144ed9fc0(v4->f0x9c_32) != 0) {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)v4;
        *(ptr_u *)&local_30[8] = (void *)sub_144a412c0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_144a355e0(struct class_1466ca070 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(!(a1->f0xd4_f32 > 10.0f)), 0)) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(*(uint32_u *)(a1->f0x100_64 + 156), 6)   != 0) {
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14526ac00)(a1->f0x120_64, 6)   != 0) {
                v1 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        return;
    }
    v1 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a35640(struct class_1466ca070 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v4, *v7;
    uint16_t v3;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[760];
    uint64_t local_468;
    uint8_t local_460[20];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_144a36b60(*(uint32_u *)(a1->f0x100_64 + 156), local_818);
    v2 = ((char *)((void *)a1)) + 272;
    *(uint128_t *)v2 = *(uint128_t *)local_818;
    local_8b8 = *(uint128_t *)v2;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_8b8);
    *(uint32_u *)&local_818[756] = a1->f0x1d8_32;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_818)), 0xd8b4a4cd);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 328)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v3 = *(uint16_u *)&local_460[18];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_460[8];
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v7);
            }
            v6 = v6 + 8;
            *(uint64_u *)v7 = 0;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v10 = (struct s_1450cb0e0_0 *)local_468;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_468);
    }
    return;
}

void sub_144a357d0(struct class_1466ca070 *a1)
{
    struct s_144a357d0_33 *v1;
    struct s_1405bd470_0 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13;
    uint64_t v9;
    void *v10;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[144];

    v1 = (struct s_144a357d0_33 *)a1->f0x10_64;
    sub_144a36b60(*(uint32_u *)(a1->f0x100_64 + 156), &local_118);
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = a1->f0x1d8_f32;
    v4 = local_118;
    local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = (uint128_t)as_u32(v3 * v3);
    sub_144dc3790(&local_108, &local_e8);
    v6 = v_fsub32x4(local_e8, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if (a1->f0x1dc_8 != 1) {
            v9 = 3;
        } else {
            v9 = 2;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 328))) != 0) {
            if (a1->f0x1dc_8 != 1) {
                v9 = 3;
            } else {
                v9 = 2;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
        v10 = ((char *)((void *)a1)) + 272;
        v11 = v_fsub32x4(*(uint128_t *)v10, v4);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v10 = local_118;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            local_f8 = local_118;
            sub_1405bd470(v2, &local_f8, 0, ((struct class_1461bf888 *)(local_d8)));
        }
    }
    return;
}

void sub_144a35970(struct class_1466ca070 *a1)
{
    struct s_144a35970_34 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v12;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_44[12];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if (a1->f0x100_64 == 0) {
        return;
    }
    sub_144a41070(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            local_20 = 0;
            v12 = *(uint64_u *)&g_14a02dbe8;
            local_28 = v12;
            local_30 = *(uint64_u *)&g_14a02dbf0;
            local_38 = *(uint64_u *)&g_14a02dbf8;
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v11))->ctor_2(a1->f0x13c_32, a1->f0x140_32, 0x540bb62, 0x3e800000, 0x3f000000, ((uint64_t)(&local_38)), 0, ((uint64_t)(&local_30)), 0xbf800000, 0, ((uint64_t)(&local_28)), ((uint64_t)(&local_20)), 0, 0, 0, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v2 == 0) {
                *(uint64_u *)&local_44[4] = 0;
            }
            *(uint32_u *)local_44 = 1028;
            sub_144a36bc0(a1, ((struct s_14001b020_1 *)(local_44)));
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_144a35b60(struct class_1466ca070 *a1)
{
    struct s_144a35b60_33 *v1;
    uint128_t v2;
    struct class_1463cbb20 *v3;
    struct s_144a35b60_34 *v4;
    struct s_144a35b60_35 *v5;
    int32_t v6, v7;
    int64_t v8, v9;
    uint64_t v10, v11, v12;
    void *v13;
    uint8_t local_58[44];

    if (__builtin_expect(!!(a1->f0x100_64 != 0), 1)) {
        if (__builtin_expect(!!((uint16_t)(*(uint32_u *)(a1->f0x130_64 + 16) - 3) <= 1), 1)) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                return 2;
            }
            if (a1->f0x1dd_8 == 0) {
                sub_144a36760(a1);
            }
            v1 = (struct s_144a35b60_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x100_64 + 156));
            if (v1 != NULL) {
                v1->f0x222_8 = v1->f0x222_8 | 8;
            }
        }
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_141148da0)(a1->f0x130_64, 1,   &v2);
    v3 = (struct class_1463cbb20 *)a1->f0x130_64;
    v4 = (struct s_144a35b60_34 *)sub_141a4f2b0(v3->f0x780_64, v3->f0x7c8_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    *(uint64_u *)local_58 = v4->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint32_u *)&local_58[40] = 0x71b8f1b2;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
    v5 = ((struct s_14177a480_41 *)(*(ptr_u *)local_58));
    v6 = *(uint32_u *)&local_58[8];
    v7 = v5->f0x1c_32 & 0x7fffffff;
    if (((v6 >= *(int32_u *)&local_58[16]) & (v6 < v7)) == 0) {
        return 0;
    }
    v8 = (int32_t)(v6 + *(uint32_u *)&local_58[12]);
    v9 = v8 / (uint32_t)v7;
    if ((int32_t)v9 != v9) __trap("de");
    v10 = (uint32_t)(v8 % (uint32_t)v7);
    v11 = v5->f0x20_64;
    v12 = v11 != 1 ? v11 + (uint64_t)v5 + 32 : 0;
    if (v12 == 0) {
        return 0;
    }
    v13 = (void *)(v12 + v10 * 80);
    if (!(as_f32((uint32_t)v2) >= *(float_u *)(((char *)(v13)) + 72))) {
        return 0;
    }
    if (!(*(float_u *)(((char *)(v13)) + 76) >= as_f32((uint32_t)v2))) {
        return 0;
    }
    sub_144a36640(a1);
    return 0;
}

void sub_144a35cf0(struct class_1466ca070 *a1)
{
    void *v1, *v11, *v12;
    struct s_144a35cf0_34 *v2;
    uint64_t v3, v4, v5, v6, v7, v10, v13, v14;
    bool v8;
    uint32_t v9;
    uint8_t local_314[12];
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint32_t local_2d8;
    uint8_t local_2c8[672];

    if (a1->f0x100_64 == 0) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            local_2f0 = *(uint64_u *)&g_14a02dc00;
            v13 = *(uint64_u *)&g_14a02dbe8;
            local_2f8 = v13;
            v14 = *(uint64_u *)&g_14a02dbf0;
            local_300 = v14;
            local_308 = 0;
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v12))->ctor_2(a1->f0x13c_32, a1->f0x140_32, 0x540bb62, 0x3e800000, 0x3f000000, ((uint64_t)(&local_308)), 0, ((uint64_t)(&local_300)), 0xbf800000, 0, ((uint64_t)(&local_2f8)), ((uint64_t)(&local_2f0)), 0, 0, 0, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v3 == 0) {
                *(uint64_u *)&local_314[4] = 0;
            }
            *(uint32_u *)local_314 = 1156;
            sub_144a36bc0(a1, ((struct s_14001b020_1 *)(local_314)));
            *(uint32_u *)&local_2c8[632] = 0;
            local_2d8 = 0;
            *(uint128_t *)local_2c8 = 0;
            *(uint32_u *)&local_2c8[16] = 0xffffffff;
            *(uint64_u *)&local_2c8[24] = 0xbf800000;
            *(uint64_u *)&local_2c8[32] = 0x700000000;
            *(uint32_u *)&local_2c8[40] = 2;
            *(uint8_t *)&local_2c8[44] = 0;
            *(uint64_u *)&local_2c8[68] = 0;
            *(uint128_t *)&local_2c8[48] = 0;
            *(uint32_u *)&local_2c8[63] = 0;
            *(uint128_t *)&local_2c8[80] = 0;
            *(uint64_u *)&local_2c8[96] = 0xbf80000000000000;
            *(uint128_u *)&local_2c8[104] = 0;
            *(v256_u *)&local_2c8[640] = v256(0, 0, 0, 0);
            local_2e8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_2e8, local_2c8);
            *(uint32_u *)&local_2c8[20] = 0x41f00000;
            a1->f0x138_32 = (uint32_t)sub_14126dfa0(((struct s_1402b64e0_0 *)(&local_2d8)));
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int32_t sub_144a35f90(struct class_1466ca070 *a1)
{
    struct s_144a35f90_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31;
    uint64_t v30, v32;
    uint8_t local_138[64];
    uint8_t local_f8[79];

    v1 = (struct s_144a35f90_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_144a366a0(((void *)(a1->f0x10_64)), v1->f0x9c_32, local_138);
        v2 = *(uint128_t *)local_138;
        v3 = *(uint128_t *)&local_138[16];
        v4 = *(uint128_t *)&local_138[32];
        v5 = *(uint32_u *)&local_138[40];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)&local_138[48];
        v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v16 = v_fadd32x4(v15, v10);
        v17 = v_fsub32x4(v15, v10);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v21 = (uint32_t)v18;
        v22 = v_fmuladd32x4(v2, v2, v_fmuladd32x4(v3, v3, v_fmul32x4(v4, v4)));
        v23 = *(uint32_u *)local_138;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)&local_138[20];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v12);
        *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v6) & v_fcmp_olt32x4(v24, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v7));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = rsqrtps(v22);
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v22);
        *(uint128_t *)&local_f8[48] = 0;
        *(uint32_u *)&local_f8[64] = 0x1ffff;
        *(uint64_u *)&local_f8[68] = 0;
        *(uint16_u *)&local_f8[76] = 255;
        *(uint8_t *)&local_f8[78] = 0;
        sub_1453b2ce0(local_f8);
        sub_1403813a0(((struct s_14008e810_0 *)(a1->f0x130_64)), ((struct s_1403823f0_1 *)(local_f8)));
        if (__builtin_expect(!!(a1->f0x1dd_8 == 0 && (uint16_t)(*(uint32_u *)(a1->f0x130_64 + 16) - 3) <= 1), 1)) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                return 2;
            }
            sub_144a36760(a1);
            return 0;
        }
    }
    v32 = sub_140255b50(a1->f0x138_32);
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 1) == 0 || (uint32_t)v32 != 1) {
        return 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    return 0;
}

void sub_144a362e0(struct class_1466ca070 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    struct s_144a362e0_32 *v2;
    struct s_145224ba0_1 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12, *v13;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = sub_143a8eb10(a1->f0x138_32, &local_88, local_8c);
    a1->f0x138_32 = 0;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v3);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v12))->ctor(((struct s_1401013c0_1 *)(local_68)), -1.0f, 0xffffffff);
            v13 = ((char *)(v12)) + 1976;
            if (*(uint64_u *)v13 != 0x4000) {
                *(uint64_u *)v13 = 0x4000;
            }
            sub_140d16ee0(((struct class_146404bd0 *)(v12)), 8);
            if ((uint32_t)v1 == 0) {
                local_78 = local_88;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_78);
                sub_14342b880(((struct class_146404bd0 *)(v12)), ((struct s_1401013c0_1 *)(local_68)));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144a36430(struct class_1466ca070 *a1)
{
    struct s_144a36430_32 *v1;
    struct s_145224ba0_1 *v2;
    struct s_144a36430_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v14;
    bool v8;
    uint32_t v9;
    void *v11, *v12, *v13, *v15, *v17;
    struct s_144a36430_34 *v16;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = (struct s_144a36430_32 *)a1->f0x10_64;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    if (v2 == NULL) {
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, local_68);
        sub_145338810(((struct s_1401013c0_1 *)(local_58)), local_68);
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_58)), v2, 0);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v12))->ctor(((struct s_1401013c0_1 *)(local_58)), -1.0f, 0xffffffff);
            v13 = ((char *)(v12)) + 1976;
            v14 = *(uint64_u *)v13;
            if (!((v14 >> 35) & 1)) {
                *(uint64_u *)v13 = v14 | 0x800000000;
            }
            sub_140d16ee0(((struct class_146404bd0 *)(v12)), 8);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v15 = (void *)sub_144e591d0(v1->f0x9c_32);
            if (v15 != NULL) {
                sub_1403f1d70(v15, 1, 1000, 0);
            }
            v16 = (struct s_144a36430_34 *)a1->f0x100_64;
            if (v16 != NULL) {
                v17 = (void *)sub_144e591d0(v16->f0x9c_32);
                if (v17 != NULL) {
                    sub_1403f1d70(v17, 1, 100, 0);
                }
            }
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144a365c0(struct class_1466ca070 *a1)
{
    struct s_144a365c0_32 *v1;
    struct s_144a365c0_33 *v2;
    struct s_144a365c0_35 *v3;
    float v4;
    bool v5;

    v1 = (struct s_144a365c0_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_144a365c0_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x222_8 = v2->f0x222_8 | 8;
        }
        v3 = (struct s_144a365c0_35 *)sub_144dd1230(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            v4 = v3->f0x44_f32;
            v5 = f32_unordered(v4, 1.0f);
            if (!f32_lessgreater(v4, 1.0f) && !v5) {
                sub_144a36640(a1);
            }
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_144a36640(struct class_1466ca070 *a1)
{
    struct s_144a36640_32 *v1;

    v1 = (struct s_144a36640_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_142653bb0(v1);
        if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x100_64))->vf62() != 0) {
            sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(*(uint32_u *)(a1->f0x100_64 + 156)))), 1); return;
        }
    }
    return;
}

struct s_144a36b90_16 *sub_144a366a0(void *a1, uint32_t a2, void *a3)
{
    struct s_144a36b90_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144a36b90_16 *)sub_144a36b60(a2, &local_28);
    local_48 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = local_28;
    v3 = v_shuffle32x4(v_fsub32x4(v2, local_38), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
    *(uint128_t *)a3 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)(((char *)(a3)) + 16) = v7;
    *(uint64_u *)(((char *)(a3)) + 32) = 0;
    *(uint64_u *)(((char *)(a3)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = v2;
    return v1;
}

void sub_144a36760(struct class_1466ca070 *a1)
{
    struct s_144a36760_32 *v1;
    uint32_t v2;
    struct s_144a36760_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint8_t local_138[107];
    uint8_t local_c8[64];

    if (a1->f0x100_64 != 0) {
        a1->f0x1dd_8 = 1;
        v1 = (struct s_144a36760_32 *)a1->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
            v2 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_138)), 0x541efb7d);
            v2 = *(uint8_t *)local_138 != 0 ? (int32_t)*(int16_u *)&local_138[4] : -1;
        }
        sub_144a36b30(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140066da0_32 *)(local_c8)));
        v3 = (struct s_144a36760_33 *)a1->f0x100_64;
        v4 = *(uint128_t *)&local_c8[16];
        v5 = *(uint128_t *)&local_c8[32];
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v7 = v3->f0x68_32;
        v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = *(uint128_t *)local_c8;
        v14 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v6), *(uint128_u *)&local_c8[48]);
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v17 = v_fmuladd32x4(v_fneg32x4(v9), v16, v_fmul32x4(v15, v8));
        v18 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v9, v10));
        v19 = v_fmuladd32x4(v_fneg32x4(v15), v10, v_fmul32x4(v11, v16));
        v20 = v_shuffle32x4(v_fmul32x4(v17, v5), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rcpps(v22);
        v24 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v18, v17, 0, 4, 1, 5);
        v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23) & v_fcmp_une32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
        v27 = v3->f0x58_32;
        v28 = v_fmul32x4(v26, v_shuffle32x4(v25, v24, 0, 4, 1, 5));
        v29 = v_fmul32x4(v26, v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v30 = v_fmul32x4(v26, v_shuffle32x4(v25, v24, 2, 6, 3, 7));
        v31 = v3->f0x40_32;
        v32 = v3->f0x44_32;
        v33 = v3->f0x48_32;
        v34 = v3->f0x50_32;
        v35 = v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v36 = v3->f0x54_32;
        v37 = v3->f0x60_32;
        v38 = v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        v39 = v3->f0x64_32;
        *(uint8_t *)&local_138[106] = 0;
        *(ptr_u *)local_138 = v1;
        *(uint64_u *)&local_138[8] = 0xffffffff00000000;
        *(uint128_t *)&local_138[64] = 0;
        v40 = (uint32_t)v14;
        v41 = v_fmuladd32x4(v29, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
        v42 = v_shuffle32x4(v41, v_shuffle32x4(v35, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        v43 = v_shuffle32x4(v_shuffle32x4(v35, v38, 4, 5, 2, 3), v41, 0, 5, 2, 3);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
        v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
        v46 = v_fadd32x4(v45, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
        v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = rsqrtps(v47);
        v49 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
        v50 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
        v51 = v_shuffle32x4(v_shuffle32x4(v38, v41, 4, 5, 2, 3), v35, 2, 0, 5, 4);
        v52 = (uint32_t)v35;
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = v_fadd32x4(v44, v51);
        v55 = v_fsub32x4(v51, v44);
        v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
        v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
        v59 = (uint32_t)v56;
        v60 = (uint32_t)v_fcmp_olt32x4(0, v46);
        *(uint64_u *)&local_138[80] = 0;
        *(uint64_u *)&local_138[88] = 0x3f80000000000000;
        *(uint16_u *)&local_138[104] = 0;
        *(uint32_u *)&local_138[20] = 0xffffffff;
        *(uint32_u *)&local_138[16] = v2;
        *(uint128_t *)&local_138[32] = v_fmuladd32x4(v29, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v28)));
        *(uint128_t *)&local_138[48] = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v50) & v_fcmp_olt32x4(v49, v50), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v49), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v47, 4, 1, 2, 3), v_shuffle32x4(v59, v59, 0, 0, 0, 0)))));
        *(uint64_u *)&local_138[96] = 1024;
        sub_1412854e0(((uint64_t)(v3)), local_138);
    }
    return;
}

void sub_144a36b30(uint32_t a1, struct s_140a8d6a0_2 *a2)
{
    sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(a1))) + 8), 0x541efb7d, a2); return;
}

struct s_144a36b90_16 *sub_144a36b60(uint32_t a1, void *a2)
{
    struct s_144a36b90_16 *v1;
    uint8_t local_58[64];

    v1 = (struct s_144a36b90_16 *)sub_144a36b90(a1, ((struct s_140066da0_32 *)(local_58)));
    *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    return v1;
}

struct s_144a36b90_16 *sub_144a36b90(uint32_t a1, struct s_140a8d6a0_2 *a2)
{
    struct s_144a36b90_16 *v1;

    v1 = (struct s_144a36b90_16 *)sub_144fa1050(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140007210_32 *)(sub_140a8d6a0(v1->f0x8_64, 0x6686685c, a2)));
}

void sub_144a36bc0(struct class_1466ca070 *a1, struct s_144a36bc0_1 *a2)
{
    struct s_144a36bc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v39;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cbb20 *v10, *v42;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41;
    uint8_t local_190[12];
    uint8_t local_180[24];
    uint8_t local_168[32];
    uint8_t local_148[64];
    uint8_t local_108[79];

    if (a1->f0x130_64 == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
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
                v10 = ((struct class_1463cbb20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1463cbb20 *)(v10))->ctor();
                a1->f0x130_64 = (uint64_t)v10;
                goto L_b9;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b9:
    sub_144a366a0(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x100_64 + 156), local_148);
    v11 = *(uint128_t *)local_148;
    v12 = *(uint128_t *)&local_148[16];
    v13 = *(uint128_t *)&local_148[32];
    v14 = *(uint32_u *)&local_148[40];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)&local_148[48];
    v17 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v13, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
    v21 = v_fadd32x4(v20, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
    v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v20), v21, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v11, 2, 0, 5, 4);
    v25 = v_fadd32x4(v24, v19);
    v26 = v_fsub32x4(v24, v19);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
    v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    v30 = (uint32_t)v27;
    v31 = v_fmuladd32x4(v11, v11, v_fmuladd32x4(v12, v12, v_fmul32x4(v13, v13)));
    v32 = *(uint32_u *)local_148;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = *(uint32_u *)&local_148[20];
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = (uint32_t)v_fcmp_olt32x4(0, v21);
    *(uint128_t *)local_108 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v22, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v15) & v_fcmp_olt32x4(v33, v15), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v22, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v22, 4, 1, 2, 3)))));
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v16));
    v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = rsqrtps(v31);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
    *(uint128_t *)&local_108[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v31);
    *(uint128_t *)&local_108[48] = 0;
    *(uint32_u *)&local_108[64] = 0x1ffff;
    *(uint64_u *)&local_108[68] = 0;
    *(uint16_u *)&local_108[76] = 255;
    *(uint8_t *)&local_108[78] = 0;
    sub_1453b2ce0(local_108);
    *(uint32_u *)&local_180[8] = 0;
    *(ptr_u *)local_180 = (void *)&g_1466dfd60;
    v41 = a1->f0x13c_64;
    *(uint64_u *)&local_180[16] = v_shuffle32x4(v41, v41, 1, 0, 6, 7);
    v42 = (struct class_1463cbb20 *)a1->f0x130_64;
    *(uint64_u *)local_190 = a2->f0x0_64;
    *(uint32_u *)&local_190[8] = a2->f0x8_32;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_168)), ((uint64_t)(local_180)), ((struct s_14001b020_1 *)(local_190)));
    sub_140c7cc80(((struct s_14008e810_0 *)(v42)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1403823f0_1 *)(local_108)), ((struct s_140c7cc90_3 *)(local_168)), 1);
    sub_140821290(((struct s_14008e810_0 *)(a1->f0x130_64)));
    sub_140c7d320(((struct s_14008e810_0 *)(a1->f0x130_64)), -1.0f);
    return;
}
