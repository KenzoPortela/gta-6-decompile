#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bad0.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a7370.h"
#include "americas/src/sub_story/game/audio/audio_1419a7420.h"
#include "americas/src/sub_story/game/frontend/frontend_1419a7510.h"
#include "americas/src/sub_story/game/audio/audio_1419a78b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142062a60.h"
#include "americas/src/sub_story/game/scene/scene_1429717a0.h"
#include "americas/src/sub_story/game/task/ai_142cba0b0.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/task/ai_142d06c00.h"
#include "americas/src/sub_story/game/task/ai_1434eaa30.h"
#include "americas/src/sub_story/game/task/ai_1438b8540.h"
#include "americas/src/sub_story/game/task/ai_1438b85f0.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_1438bc4f0.h"
#include "americas/src/sub_story/game/task/ai_1438bc500.h"
#include "americas/src/sub_story/game/task/ai_1438bc520.h"
#include "americas/src/sub_story/game/peds/peds_1438bc5d0.h"
#include "americas/src/sub_story/game/task/ai_1438bc5e0.h"
#include "americas/src/sub_story/game/audio/audio_1443b7950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef990.h"
#include "americas/src/sub_story/game/task/ai_1457f3cb0.h"
#include "americas/src/sub_story/game/task/ai_1457f41c0.h"
#include "americas/src/sub_story/game/task/ai_1457f4270.h"
#include "americas/src/sub_story/game/task/ai_1457f4600.h"
#include "americas/src/sub_story/game/task/ai_1457f4780.h"

int32_t class_146519440::vf27(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if ((uint32_t)a2 > 27) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1419a5ee0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1419a6d20(this);
            return 0;
        case 1:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1457f4390(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_1457f4600(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 2) {
                sub_1457f3d80(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1457f4780(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1457f43f0(((struct s_140001440_32 *)(this->f0x10_64)));
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_1457f3dd0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457f3d90(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 1) {
                sub_1457f3cf0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457f4270(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1438b85f0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_1438b8540(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b8740(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_1438b8660(this);
        case 7:
            if ((uint32_t)a3 == 1) {
                sub_1457f3e50(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457f41c0(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 1) {
                sub_1419a70e0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457f3cb0(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1438b8980(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b87e0(this);
            return 0;
        case 10:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b8bc0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b8a20(this);
            return 0;
        case 11:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b8d00(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b8ca0(this);
            return 0;
        case 12:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b8e50(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b8d50(this);
            return 0;
        case 13:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b9130(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b8e80(this);
            return 0;
        case 14:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b9270(this, a2, a3, a4);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1438b91c0(this);
            return 0;
        case 15:
            if ((uint32_t)a3 == 1) {
                sub_1419a5f50(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1419a6bb0(this);
            return 0;
        case 16:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b9350(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b9320(this);
            return 0;
        case 17:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1438b9460(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b9390(this);
            return 0;
        case 18:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                return sub_1438b9670(this);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_1438b9500(this);
        case 19:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1438b9940(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_1438b9820(this);
            return 0;
        case 20:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_1438b9b60(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1438b9b10)(this, a2, (uint32_t)a3, g_146759270);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b9a20(this);
            return 0;
        case 21:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b9c90(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b9b70(this);
            return 0;
        case 22:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b9f00(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438b9da0(this);
            return 0;
        case 23:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_1438ba280(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438ba150(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_1438b9f90(this);
        case 24:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_1438ba360(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438ba2b0(this);
            return 0;
        case 25:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438b8e50(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438ba3b0(this);
            return 0;
        case 26:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438ba4b0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1438ba460(this);
            return 0;
        case 27:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1419a5ee0(struct class_146519440 *a1)
{
    void *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x373_8 != 1), 1)) {
        sub_1419a66d0(a1);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x220_64 == 0) {
        sub_1419a66d0(a1);
        sub_144ecf9b0(); return;
    }
    v1 = ((char *)((void *)a1)) + 448;
    if (a1->f0x208_64 == 0) {
        sub_142d02fd0(((struct s_142d02fd0_0 *)(sub_142cba0e0(((struct class_146402ad0 *)(v1))))));
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_142cba0e0(((struct class_146402ad0 *)(v1))))) + 1) != 1), 1)) {
        sub_144ecf9b0(); return;
    }
    sub_1419a66d0(a1);
    sub_144ecf9b0(); return;
}

void sub_1419a5f50(struct class_146519440 *a1)
{
    uint64_t v1;
    float v2, v5;
    struct s_1419a5f50_33 *v3;
    struct s_1419a5f50_34 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1419a6550(a1) != 0), 0)) {
        v1 = 20;
    } else if ((uint8_t)sub_1419a60a0(a1) != 0) {
        v1 = 19;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0), 0)) {
            sub_1457f4470(a1, 13);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1419a6060(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
            v1 = 24;
        } else {
            if ((a1->f0xca_8 & 1) != 0) {
                v1 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
            v2 = a1->f0xd4_f32;
            v3 = (struct s_1419a5f50_33 *)a1->f0x168_64;
            if (__builtin_expect(!!(v3 != NULL && v3->f0xc_f32 > v2), 1)) {
                sub_144ecf9b0(); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_1419a61e0(a1) == 0), 1)) {
                v4 = (struct s_1419a5f50_34 *)sub_145238e00(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (v4 == NULL || v4->f0x236_8 != 0) {
                    sub_144ecf9b0(); return;
                }
                v5 = a1->f0x2bc_f32;
                if (!(v5 > 0.0f) || !(v2 > v5)) {
                    sub_144ecf9b0(); return;
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int32_t sub_1419a6060(uint32_t a1)
{
    struct s_1419a6060_32 *v1;
    struct s_144fb8950_0 *v2;

    v1 = (struct s_1419a6060_32 *)sub_1450dbe50(a1);
    if (v1 != NULL && v1->f0x78_8 == 1) {
        v2 = (struct s_144fb8950_0 *)sub_144fab120(a1);
        if (v2 != NULL) {
            return sub_140905200(v2);
        }
    }
    return 0;
}

uint64_t sub_1419a60a0(struct class_146519440 *a1)
{
    struct s_1419a60a0_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint128_t local_28;

    v1 = (struct s_1419a60a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc0700(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1419a6120(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0;
    }
    v2 = a1->f0x338_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x210_64;
        if (v3 == NULL) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        local_28 = *(uint128_t *)(v2 + 64);
        v4 = VCALL(v3, 22)(v3, &local_28);
        return v4;
    }
    return 0;
}

int32_t sub_1419a6120(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1419a6150(((struct s_1419155c0_0 *)(((char *)(v1)) + 24)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t sub_1419a6150(struct s_1419a6150_0 *a1)
{
    struct s_1419a6150_32 *v1;
    struct s_1419a6150_33 *v2;
    struct s_1419a6150_34 *v3;
    uint32_t v4;
    struct s_1419a6150_35 *v5;
    struct s_14014da20_0 *v6;
    uint64_t v7;

    v1 = (struct s_1419a6150_32 *)a1->f0x150_64;
    v2 = (struct s_1419a6150_33 *)sub_144fc0920(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_1419a6150_34 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e52860(v4) == 0) {
        return 0;
    }
    v5 = (struct s_1419a6150_35 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_14014da20_0 *)v5->f0x10e8_64;
        if (v6 != NULL) {
            v7 = ((uint64_t)(sub_14501bb00(v6, 0, 0)));
            v1 = (struct s_1419a6150_32 *)a1->f0x150_64;
            return v7 == (uint64_t)v1;
        }
    }
    v7 = 0;
    return v7 == (uint64_t)v1;
}

int32_t sub_1419a61e0(struct s_1419a61e0_0 *a1)
{
    uint64_t rsi;
    struct s_145238e00_0 *v1;
    struct s_1419a61e0_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7;
    void *v8;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_145238e00_0 *)a1->f0x10_64;
    v2 = (struct s_1419a61e0_32 *)sub_145238e00(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL || v2->f0x250_8 != 1) {
        return v3;
    }
    v4 = sub_1419a62b0(v1);
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 576);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v4) * as_f32((uint32_t)v4) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 1)) {
        return v3;
    }
    if (sub_1419a6320(((struct s_1401a0a40_32 *)(a1->f0x208_64)), ((char *)((void *)a1)) + 448) != 0) {
        return v3;
    }
    v8 = (void *)a1->f0x210_64;
    if (v8 != NULL) {
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, local_38);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8, local_38)   == 0) {
            return v3;
        }
    }
    return 0;
}

float sub_1419a62b0(struct s_145238e00_0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    uint8_t local_144[284];

    v1 = *(ptr_u *)(((char *)(sub_145238e00(a1))) + 832);
    memcpy(local_144, v1, 284);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_144, 29,   &v2);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 23,   &v3);
    return f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v3));
}

uint64_t sub_1419a6320(struct s_1419a6320_0 *a1, void *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1419a6320_32 *v4;
    struct s_1419a6320_33 *v5;
    float v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_1419a6320_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
        if (v4 == NULL) goto continue_b5;
        v5 = (struct s_1419a6320_33 *)v4->f0x40_64;
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x14_f32;
        if (0.0f > v6) goto continue_b5;
        v7 = (uint128_t)as_u32(v6 * v6);
        sub_142d03970(((void *)(v4->f0x0_64)), &local_68);
        sub_142d03970(((void *)(*(uint64_u *)a2)), &local_78);
        v8 = v_fsub32x4(local_78, local_68);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, 0.0)   != 0) {
            return (uint64_t)v5;
        }
        v3 = a1->f0x8_16;
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

int8_t sub_1419a6420(struct s_1419a6420_0 *a1)
{
    uint32_t v1, v5, v10;
    uint64_t v2;
    struct s_1419a6820_0 *v3;
    struct s_1419a6420_33 *v4;
    struct s_1419a6420_34 *v6;
    struct s_1419a6420_35 *v7;
    uint8_t v8;
    struct s_1419a6420_37 *v9;

    v1 = a1->f0x38c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v1) <= 499) {
            return 0;
        }
    }
    v2 = a1->f0x10_64 + 156;
    v3 = (struct s_1419a6820_0 *)sub_144fa1860(*(uint32_u *)v2);
    v4 = (struct s_1419a6420_33 *)sub_1419a6820(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1429717a0(v3) == 0 && (v4->f0x98_8 & 8) == 0) {
        if ((uint8_t)sub_141915580(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            return 0;
        }
    }
    v5 = *(uint32_u *)v2;
    v6 = (struct s_1419a6420_34 *)sub_144d9f7c0(v5);
    v7 = (struct s_1419a6420_35 *)sub_144fab120(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v8 = 0;
    } else if ((uint8_t)sub_144eada70(v6->f0x14_32, v6->f0x40_8, 4) != 0) {
        v8 = 1;
    } else {
        v8 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v6, 4, 4);
    }
    if (v7 != NULL) {
        if ((*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v7))))) + 52) & v8) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v7->f0x1e9_8) != 0) {
            return 0;
        }
    }
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02e2d0));
    v10 = (uint32_t)(((uint64_t)v4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    a1->f0x2f8_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    return 1;
}

int8_t sub_1419a6550(struct s_1419a6550_0 *a1)
{
    struct s_1419a6550_32 *v1;
    uint32_t v2;
    struct s_1419a6550_33 *v3;
    struct s_1419a6550_34 *v4;
    struct s_1419a6550_35 *v5;
    uint128_t v6, v7, v8, v10, v11;
    float v9;
    void *v12;
    uint64_t v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1419a6550_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_1419a6550_33 *)a1->f0x208_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1419a6550_34 *)v3->f0x5a0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1419a6550_35 *)sub_144fab120(v2);
    if ((uint8_t)sub_142d06c00(v5->f0x150_32, *(uint32_u *)(v5->f0x168_64 + 156)) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144f03110(v2) == 0), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_88);
        v6 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        local_68 = v6;
        sub_144dc3790(&local_68, &local_48);
        v7 = v_fsub32x4(local_88, local_48);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = *(float_u *)&g_14a950494;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = (uint128_t)as_u32(v9 * v9);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_1434ee140(v1, v4, a1->f0xd8_32) == 0) {
            return 0;
        }
        v6 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    }
    local_78 = v6;
    sub_144dc3790(&local_78, &local_98);
    v12 = (void *)a1->f0x210_64;
    if (v12 != NULL) {
        local_88 = local_98;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 22))(v12, &local_88)   == 0) {
            return 0;
        }
    }
    v13 = sub_144e23920(v4->f0x9c_32);
    return (uint8_t)v13 ^ 1;
}

void sub_1419a66d0(struct class_146519440 *a1)
{
    struct s_1419a66d0_32 *v1, *v2;
    float v3;
    uint64_t v4;
    uint64_t local_38;
    uint8_t local_30[32];

    if (__builtin_expect(!!((uint8_t)sub_141914fc0(a1, 0) != 0), 0)) {
        v1 = (struct s_1419a66d0_32 *)a1->f0x170_64;
        if (v1 == NULL || (uint64_t)v1 == a1->f0x168_64) {
            sub_141915410(a1);
            v1 = (struct s_1419a66d0_32 *)a1->f0x170_64;
        }
        if ((((uint64_t)v1 == (uint64_t)a1 + 376) & (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0)) == 1) {
            if ((uint8_t)sub_142062a60(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                a1->f0x170_64 = 0;
                return;
            }
        }
        a1->f0x168_64 = (uint64_t)v1;
        a1->f0x170_64 = 0;
        sub_1419118a0(((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)), v1);
        a1->f0x2bc_32 = 0;
        a1->f0x238_32 = a1->f0xd8_32;
        v2 = (struct s_1419a66d0_32 *)a1->f0x168_64;
        v3 = v2->f0x8_f32;
        if (v3 > 0.0f) {
            a1->f0x2bc_32 = (uint32_t)sub_14503ff50(v2->f0xc_32, v3);
            v2 = (struct s_1419a66d0_32 *)a1->f0x168_64;
        }
        v4 = sub_1438bc500(v2->f0x30_32);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4); return;
    }
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    local_38 = (uint64_t)a1;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1438bc4f0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void *sub_1419a6820(struct s_1419a6820_0 *a1)
{
    void *v1, *v13, *v15;
    uint8_t v2;
    uint64_t v3, v14;
    uint32_t v4, v6, v7, v8, v10, v11, v12, v16, v18;
    struct s_1419a6820_35 *v5;
    struct s_1419a6820_36 *v9;
    struct s_1419a6820_37 *v17;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_88[65];
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1400f9050(((struct s_1400f9050_0 *)(local_88)), ((struct s_1400016d0_33 *)(v1)));
    if (*(uint32_u *)local_88 != 0 || *(uint32_u *)&local_88[4] != 0 || *(uint64_u *)&local_88[16] != 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&local_88[8] == 0;
    }
    if (__builtin_expect(!!(v2 != 0 && *(uint32_u *)&local_88[24] == 0 && *(uint32_u *)&local_88[28] == 0 && *(uint64_u *)&local_88[32] == 0 && *(uint32_u *)&local_88[40] == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_88[48])) & 7) == 0) {
            if (*(uint8_t *)&local_88[64] == 0) {
                return NULL;
            }
        }
    }
    v3 = sub_144dc06c0(a1->f0x10d8_32);
    v4 = a1->f0x10d4_32;
    if (__builtin_expect(!!((uint32_t)v3 < *(uint32_u *)&g_147bb9714), 0)) {
        if (v4 == 0x1ffff) {
            return NULL;
        }
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02e2d0));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff) {
            return NULL;
        }
        v8 = v5->f0x30_32;
        if ((v7 & v8) != v8) {
            return NULL;
        }
        return (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
    }
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02e2d0));
        v10 = v4 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v4 ^ v11) <= 0x1ffff) {
            v12 = v9->f0x30_32;
            if ((v11 & v12) == v12) {
                v13 = (void *)v9->f0x0_64;
                if (v13 != NULL) {
                    v14 = v10 * v9->f0x8_32;
                    local_38 = *(uint128_t *)(((char *)(v1)) + 112);
                    sub_144dc3790(&local_38, &local_98);
                    v15 = ((char *)(v13)) + v14;
                    if ((uint8_t)sub_145246b30(((struct s_1403d42b0_32 *)(*(uint64_u *)(((char *)(v15)) + 8))), ((struct class_1466dfc30 *)(*(uint64_u *)(((char *)(v15)) + 16))), &local_98) != 0) {
                        return v15;
                    }
                }
            }
        }
    }
    a1->f0x10d4_32 = 0x1ffff;
    a1->f0x10d8_32 = *(uint32_u *)&g_14abbef40;
    local_98 = 0;
    local_9c = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        local_9c = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1419a6ab0(((struct s_1400016d0_33 *)(v1)), &local_98, &local_9c) == 0), 0)) {
        return NULL;
    }
    v15 = (void *)local_98;
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        v16 = 0x1ffff;
    } else {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02e2d0));
        v18 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    a1->f0x10d4_32 = v16;
    return v15;
}

int32_t sub_1419a6ab0(struct s_1400f9050_1 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_a8[65];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_58);
    sub_1400f9050(((struct s_1400f9050_0 *)(local_a8)), a1);
    if (__builtin_expect(!!(*(uint32_u *)local_a8 != 0 || *(uint32_u *)&local_a8[4] != 0 || *(uint64_u *)&local_a8[16] != 0), 1)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_a8[8] == 0;
    }
    if (__builtin_expect(!!(v1 != 0 && *(uint32_u *)&local_a8[24] == 0 && *(uint32_u *)&local_a8[28] == 0 && *(uint64_u *)&local_a8[32] == 0 && *(uint32_u *)&local_a8[40] == 0), 0)) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_a8[48])) & 7) == 0 && *(uint8_t *)&local_a8[64] == 0), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = local_58;
    *(uint32_u *)&local_a8[44] = *(uint32_u *)a3;
    local_38 = v2;
    v3 = sub_144f93fb0(&local_38, ((struct s_1400f8c10_1 *)(local_a8)), a2);
    return v3;
}

void sub_1419a6bb0(struct class_146519440 *a1)
{
    struct s_1419a6bb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_1465379f0 *)((struct class_1465379f0 *)v10))->ctor(2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465379f0 *class_1465379f0::ctor(uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465379f0_vtbl *)((void *)&g_1465379f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = a2;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 296)))->ctor_5();
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 440)));
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_8 = a3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd5;
    if ((*(uint8_t *)&g_14a95502a & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x200000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x200000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_1419a6d20(struct class_146519440 *a1)
{
    struct s_1419a6d20_32 *v1, *v11;
    struct s_1406b8d70_0 *v2;
    uint8_t v3, v7, v9;
    uint64_t v4, v5, v10, v25, v26, v27, v28, v31;
    struct s_1419a6d20_34 *v6;
    void *v8, *v32, *v33;
    uint128_t v12, v13, v14, v15, v16, v18;
    struct s_142d039f0_0 *v17;
    int32_t v19, v20, v21, v30;
    v256_t v22;
    struct s_1419a6d20_35 *v23;
    struct s_1419a6d20_36 *v24;
    bool v29;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[9];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = (struct s_1419a6d20_32 *)a1->f0x10_64;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (!(v2 == NULL)) {
        v4 = ((uint64_t)(sub_1406b8d70(v2)));
        a1->f0x378_64 = v4;
        v3 = a1->f0x381_8 ^ 1;
    } else {
        a1->f0x381_8 = 1;
        v3 = 0;
    }
    *(ptr_u *)local_c8 = v1;
    *(ptr_u *)local_b8 = local_c8;
    *(ptr_u *)&local_b8[8] = (void *)sub_1438bc5d0;
    *(uint8_t *)&local_c8[8] = v3;
    *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
    v5 = sub_144e63d10(v1->f0x9c_32) + 2344;
    v6 = ((struct s_140088aa0_34 *)(*(ptr_u *)v5));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0xc_8;
        if (v7 == 4) {
            v8 = ((char *)((void *)a1)) + 768;
            sub_1457ef990(v8, v1);
            v9 = *(uint8_t *)(*(uint64_u *)v5 + 12);
        } else {
            v9 = v7;
        }
        if (v9 == 3) {
            a1->f0x373_8 = 1;
        }
    }
    if (a1->f0x373_8 == 1) {
        v10 = sub_144ef6280(v1->f0x9c_32);
        if (v10 != 0) {
            if ((*(uint8_t *)(v10 + 61) & 1) != 0 || (*(uint8_t *)(v10 + 201) & 1) != 0) {
                v11 = (struct s_1419a6d20_32 *)a1->f0x10_64;
                local_f8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                sub_144dc3790(&local_f8, local_e8);
                v12 = *(uint128_t *)(((char *)((void *)v11)) + 80);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                v17 = (struct s_142d039f0_0 *)sub_142cba0e0(((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)));
                ((void (*)(FD_ANYARGS))sub_1438bc520)(v11->f0x20_64,   &v18);
                v19 = *(uint32_u *)&g_14a9504a0;
                v20 = *(uint32_u *)&g_14a95049c;
                v21 = *(uint32_u *)&g_14a950498;
                local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
                sub_142d039a0(((struct s_142d039a0_0 *)(local_b8)), local_e8, &local_d8, v21, v20, v19, (uint32_t)v18);
                v22 = *(v256_u *)&local_b8[32];
                *(v256_u *)local_78 = *(v256_u *)local_b8;
                *(v256_u *)&local_78[32] = v22;
                sub_142d039f0(v17, ((struct s_142d039f0_1 *)(local_78)));
            }
        }
    }
    if (a1->f0x330_8 != 0) {
        a1->f0x330_8 = 0;
    }
    sub_1438bc5e0(a1);
    v23 = (struct s_1419a6d20_35 *)sub_14148f230(v1, 1);
    if (v23 != NULL) {
        v23->f0x2b0_8 = 1;
    }
    if ((uint8_t)sub_142062a60(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v25 = v24->f0x20_64;
    for (;;) {
        if ((uint32_t)v25 == 0x1fffe) break;
        v26 = (uint64_t)(uint32_t)v25 << 2;
        v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
        v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
        v29 = v25 == v28;
        if (v25 == v28) {
            v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v31 = v24->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
            v32 = (void *)v24->f0x0_64;
            if (v32 == NULL) break;
            v33 = ((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25;
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v33);
            }
            ((struct class_1465169f0 *)((struct class_1465169f0 *)v33))->ctor();
            *(uint8_t *)(((char *)(v33)) + 320) = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v33)), 0);
            return;
        }
        v25 = v29 ? v25 : v28;
    }
    __trap("bp");
}

float sub_1419a7010(float a1, float a2)
{
    return a1 - a2;
}

int8_t sub_1419a7020(struct class_146519440 *a1)
{
    struct s_1419a7020_32 *v1;
    struct s_1419a7020_33 *v2;
    uint64_t v3;

    v1 = (struct s_1419a7020_32 *)a1->f0x10_64;
    v2 = (struct s_1419a7020_33 *)sub_144fab120(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_141915580(v1) == 0) {
        v3 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x309_8);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1419156c0(((struct s_140001440_32 *)(v2->f0x168_64)), *(uint32_u *)&g_14a950444) == 0), 1)) {
        v3 = sub_1419a70a0(((struct s_14167be00_0 *)(((char *)((void *)a1)) + 768)));
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1419a70a0(struct s_1419a70a0_0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!(a1->f0x8_8 == 1), 0)) {
        v1 = sub_1443b7950();
        if (!(*(float_u *)&g_149c37860 > as_f32((uint32_t)v1) - a1->f0x10_f32)) {
            return !(*(float_u *)&g_149c3785c > a1->f0xc_f32);
        }
    }
    return 0;
}

void sub_1419a70e0(struct class_146519440 *a1)
{
    uint64_t v1, v2, v5, v6, v11, v12, v13;
    int32_t v3, v4, v8, v9, v10;
    struct s_1419a70e0_33 *v7;
    int32_t v14;
    uint128_t v15;
    float v16, v17;
    uint8_t local_138[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1419a6550(a1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1419a7300(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
            v1 = 1;
            sub_1438baea0(a1, v1);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1419a60a0(a1) != 0), 0)) {
            v1 = 19;
            sub_1438baea0(a1, v1);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1419a7420(a1) != 0), 0)) {
            sub_1457f4470(a1, 9);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0), 0)) {
            v1 = 13;
            sub_1438baea0(a1, v1);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1419a76e0(a1) != 0), 0)) {
            v1 = 18;
            sub_1438baea0(a1, v1);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1419a7510(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
            v1 = 22;
            sub_1438baea0(a1, v1);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1419a7370(a1) != 0), 0)) {
            v1 = 21;
            sub_1438baea0(a1, v1);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
            v2 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        v3 = a1->f0x68_32;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v5 = (int64_t)v3 + 1;
            v4 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v6;
                    v4 = v4 + 1;
                }
                v5 = v5 - 1;
            } while (v5 > 1);
        }
        v7 = ((struct s_1419a70e0_33 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
        if ((v7->f0xd0_32 & 0x7ff) != 125) {
            v8 = v4 - 1;
            for (;;) {
                v9 = v7->f0x68_32;
                if (v9 < 1) {
                    v10 = v8;
                } else {
                    v11 = (int64_t)v9 + 1;
                    do {
                        v12 = *(uint64_u *)(((char *)((void *)v7)) + (v11 << 3) + 16);
                        if (v12 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v8 << 3) + 32) = v12;
                            v8 = v8 + 1;
                        }
                        v11 = v11 - 1;
                    } while (v11 > 1);
                    v10 = v8;
                }
                v8 = v10 - 1;
                v7 = ((struct s_1419a70e0_33 *)(*(ptr_u *)(local_138 + ((int64_t)v10 << 3) + 24)));
                if ((v7->f0xd0_32 & 0x7ff) == 125) break;
            }
        }
        v13 = sub_1419a7330(((struct s_14006a130_0 *)(v7->f0x20_64)), v7->f0x68_32);
        v14 = a1->f0xd8_32;
        if ((uint8_t)v13 == 0) {
            a1->f0x238_32 = v14;
            sub_144ecf9b0(); return;
        }
        v15 = sub_1419a7010(v14, a1->f0x238_32);
        v16 = *(float_u *)(a1->f0x168_64 + 12);
        if (v16 > 0.0f && v16 > as_f32((uint32_t)v15)) {
            sub_144ecf9b0(); return;
        }
        v17 = a1->f0x2bc_f32;
        if (!(v17 > 0.0f) || !(as_f32((uint32_t)v15) > v17)) {
            sub_144ecf9b0(); return;
        }
        v1 = 1;
        sub_1438baea0(a1, v1);
        sub_144ecf9b0(); return;
    }
    v2 = 20;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

int32_t sub_1419a7300(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144fab120(a1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_141915650(((struct s_1419155c0_0 *)(v1 + 24)));
}

int8_t sub_1419a7330(struct s_1419a7330_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (((a1 == NULL) | (a2 == 0)) != 0) {
        return 0;
    }
    v1 = a1->f0xd0_32;
    return ((int32_t)(v1 << 7) > 201326591) & ((v1 & 0x7ff) == 114);
}
