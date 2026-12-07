#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfef50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/network/network_141bff220.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1458e81e0.h"
#include "americas/src/sub_story/game/network/network_1458e8210.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"

int32_t class_1466b9ac0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141bfef50_32 *v1;
    struct s_141bfef50_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141bfef50_32 *)this->f0x10_64;
    v2 = (struct s_141bfef50_33 *)sub_14198efc0(this->f0x1f0_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 1;
    }
    v3 = sub_141bff0c0(v2);
    this->f0x250_8 = ((uint8_t)v3 << 1) | (this->f0x250_8 & 0xfd);
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1458e82a0(this, v1, v2);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_141bff120(this, v1, v2);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1458e8210(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1458e81e0(v1->f0x9c_32, v2->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1458e88f0(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458e84e0(this, v1, v2);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_1458e8560(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458e8350(this);
            return 0;
        case 4:
            if (a3 != 1) {
                return 0;
            }
            sub_1449dd4b0(this, v1, v2);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v4 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v4 = 0;
    }
    return v4;
}

int32_t sub_141bff0c0(struct s_141bff0c0_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = ((uint64_t)(sub_144eb3550(a1->f0x9c_32)));
    if (v1 == 0) {
        return sub_144fe3840(a1, 0);
    }
    v2 = (void *)(v1 + 128);
    v3 = sub_144dc3fa0(v2, 8);
    v4 = sub_144dd09e0(v2, 8);
    if (__builtin_expect(!!((uint32_t)v3 < 2000), 0)) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return v4;
}

void sub_141bff120(struct class_1466b9ac0 *a1, void *a2, struct s_141bff220_1 *a3)
{
    uint64_t v1, v2, v4;
    struct s_141bff120_32 *v3;
    uint32_t local_c;

    a1->f0x250_8 = ((*(uint8_t *)(a1->f0x20_64 + 616) >> 4) & 1) | (a1->f0x250_8 & 0xfe);
    local_c = 0;
    ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 1, 0, 0, &local_c,   &v1);
    if ((uint8_t)v1 != 0) {
        v2 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    if (as_f32(local_c) > -0.5f) {
        v2 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    if (a1->f0x68_32 != 0) {
        v3 = (struct s_141bff120_32 *)a1->f0x20_64;
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 507) {
            v4 = (uint32_t)((int8_t)v3->f0x268_8 > -1) << 2;
            v3->f0x258_32 = *(uint32_u *)(g_1461834e0 + v4);
            v3->f0x260_f32 = *(float_u *)(g_1461834e8 + v4) + a1->f0x270_f32;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 507) == 0), 1)) {
        return;
    }
    v2 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    return;
}
