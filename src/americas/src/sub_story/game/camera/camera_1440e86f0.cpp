#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e86f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143853b70.h"
#include "americas/src/sub_story/game/camera/camera_1440e8a50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1465a6570::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1440e88d0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1440e8990(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1440e8920(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1440e89f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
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

int32_t class_1465a6570::vf28()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_143851ab0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_1440e8810(this);
    sub_144ecf9b0();
    return 0;
}

uint64_t sub_1440e87d0(struct s_1440e87d0_0 *a1)
{
    struct s_1440e87d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1440e87d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
        if (v2 != 0) {
            *(v256_u *)(v2 + 2960) = v256(0, 0, 0, 0);
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf31();
}

void sub_1440e8810(struct class_1465a6570 *a1)
{
    struct s_1440e8810_32 *v1, *v4;
    struct s_143853b70_1 *v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1440e8810_32 *)a1->f0x10_64;
    v2 = (struct s_143853b70_1 *)sub_1440e8890(v1->f0x9c_32);
    if (v2 != NULL) {
        *(uint64_u *)local_28 = 0x3f00000000000000;
        *(uint64_u *)&local_28[8] = 0;
        sub_143853b70(v1, v2, ((struct s_140341340_1 *)(local_28)));
        v3 = *(uint64_u *)local_28;
        v4 = (struct s_1440e8810_32 *)a1->f0x10_64;
        local_48 = *(uint64_u *)&local_28[8];
        local_38 = v3;
        sub_140aef9d0(v4, &local_38, &local_48);
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_28)));
    }
    return;
}

void *sub_1440e8890(uint32_t a1)
{
    struct s_1440e8890_32 *v1;
    struct s_1440e8890_33 *v2;

    v1 = (struct s_1440e8890_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_1440e8890_33 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            return v2->f0xfa_8 == 8 ? (void *)v2 : NULL;
        }
    }
    return NULL;
}

void sub_1440e88d0(struct class_1465a6570 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (sub_1440e8890(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = 3;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1440e8a50(a1) + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_1440e8920(struct class_1465a6570 *a1)
{
    struct s_140aefa20_0 *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_20[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)local_20 = 0x3f00000000000000;
    v1 = (struct s_140aefa20_0 *)a1->f0x10_64;
    local_48 = 0;
    local_38 = 0x3f00000000000000;
    sub_140aef9d0(v1, &local_38, &local_48);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_20)));
    sub_144ecf9b0();
    return;
}

void sub_1440e8990(struct class_1465a6570 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (sub_1440e8890(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    if ((uint8_t)sub_1440e8a50(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_1440e89f0(struct class_1465a6570 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (sub_1440e8890(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    if ((uint8_t)sub_1440e8a50(a1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}
