#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aea680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/frontend/frontend_144a095b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144a099f0.h"
#include "americas/src/sub_story/game/scene/scene_144a09d30.h"
#include "americas/src/sub_story/game/frontend/frontend_144a0a2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144a0a590.h"
#include "americas/src/sub_story/game/frontend/frontend_144a0a600.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466adfa0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_145aea680_32 *v1;

    v1 = (struct s_145aea680_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0xfa_8 != 1) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return sub_145aea7e0(this, v1);
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_145aeaa00(this, v1);
            return 0;
        }
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_145aea8d0(this, v1);
                return 0;
            }
            if ((a3 & 0xfffffffd) == 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            return 0;
        case 1:
            return 1;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144a099f0(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a095b0(this, ((struct s_144a095b0_1 *)(v1)));
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144a0a590(v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144a0a2d0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a09d30(this, ((struct s_144a09d30_1 *)(v1)));
            return 0;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144a0a8c0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144a0a600(this, v1);
        case 5:
            if (a3 == 1) {
                sub_144a0a9f0(v1);
                return 1;
            }
            break;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a0aaa0(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

int32_t sub_145aea7e0(struct class_1466adfa0 *a1, struct s_145aea7e0_1 *a2)
{
    uint64_t v1;
    struct s_1454ba180_0 *v2;

    if (__builtin_expect(!!((uint8_t)sub_145aea870(a1, a2) != 0), 0)) {
        v1 = 6;
    } else if ((a1->f0x2e8_8 & 1) != 0) {
        v1 = 3;
    } else {
        v2 = (struct s_1454ba180_0 *)sub_14515d910(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((uint8_t)sub_1454ba180(v2) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            }
        }
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 510) == 0) {
            return 0;
        }
        if (a1->f0x2e0_8 != 1) {
            return 1;
        }
        v1 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    return 0;
}

int8_t sub_145aea870(struct class_1466adfa0 *a1, struct s_145aea870_1 *a2)
{
    struct s_145aea870_32 *v1;
    struct s_144ec3c60_0 *v2;
    struct s_145aea870_33 *v3;
    uint128_t local_28;

    v1 = (struct s_145aea870_32 *)sub_144f855e0(a2->f0x9c_32);
    if (v1 != NULL && v1->f0x1e0_8 == 31) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        v2 = (struct s_144ec3c60_0 *)sub_140f3a890(&local_28);
        if (v2 != NULL) {
            v3 = (struct s_145aea870_33 *)sub_144ec3c60(v2, a2);
            if (v3 != NULL) {
                return v3->f0x28_8;
            }
        }
    }
    return 0;
}

void sub_145aea8d0(struct class_1466adfa0 *a1, struct s_145aea8d0_1 *a2)
{
    uint32_t v1, v3, v7, v10;
    struct s_145aea8d0_33 *v2;
    struct s_145aea8d0_35 *v4;
    uint64_t v5, v8;
    struct s_145aea8d0_36 *v6;
    struct s_145aea8d0_37 *v9;
    uint64_t local_20;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145aea8d0_33 *)sub_144e24670(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v2->f0xe88_32 = 512;
        v4 = (struct s_145aea8d0_35 *)a2->f0x20_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x60_64;
        }
        local_20 = v5;
        v6 = (struct s_145aea8d0_36 *)sub_14144db20(&local_20);
        v7 = a2->f0x9c_32;
        if (v6->f0x11c_8 != 1) {
            v3 = v7;
        } else {
            v8 = ((uint64_t)(sub_145057780(v7)));
            if (v8 == 0) {
                v3 = v7;
            } else {
                sub_145aea9f0(((struct s_140004850_16 *)(v8 + 320)), 0.0f);
                v3 = a2->f0x9c_32;
            }
        }
    }
    v9 = (struct s_145aea8d0_37 *)sub_145299740(v3);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v10 & 1) == 0), 0)) {
            v9->f0x10_32 = v10 | 1;
            if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 0);
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_145aea9f0(struct s_145aea9f0_0 *a1, float a2)
{
    a1->f0x5c_32 = as_u32(a2);
    return;
}

void sub_145aeaa00(struct class_1466adfa0 *a1, struct s_145aeaa00_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v13;
    void *v5;
    struct s_145aeaa00_32 *v12;
    uint16_t v14;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[216];

    v1 = a1->f0x1d4_32;
    ((uint128_t (*)(FD_ANYARGS))sub_140a14430)(a2, a2, *(float_u *)&g_149feff60 * 0.2f,   &v2);
    v3 = (uint32_t)v2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    *(uint128_t *)(((char *)((void *)a1)) + 768) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = ((char *)((void *)a1)) + 608;
    v6 = v_fsub32x4(v4, *(uint128_u *)v5);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    ((struct class_146714218 *)((struct class_146714218 *)local_178))->ctor();
    *(uint32_u *)&local_178[212] = v1;
    sub_145aeaba0(a2, local_188);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_198);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_1a8);
    local_1b8 = *(uint128_t *)v5;
    sub_1452fe1a0(local_178, &local_1b8);
    *(uint32_u *)&local_178[92] = 0;
    v12 = (struct s_145aeaa00_32 *)sub_14130ca10();
    if (v12 != NULL) {
        ((struct class_1466ab240 *)((struct class_1466ab240 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0, 0.0);
    }
    v13 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    v12->f0x27c_f32 = as_f32((uint32_t)as_u128(atan2f(v13, v11))) + as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13)) & 0x40c90fdb));
    v14 = v12->f0x298_16;
    if (((uint8_t)v14 & 8) == 0) {
        v12->f0x298_16 = v14 | 8;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v12, 0);
    return;
}

void sub_145aeaba0(struct s_145aeaba0_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = *(uint32_u *)(a1->f0x20_64 + 68);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 80), local_28);
    return;
}
