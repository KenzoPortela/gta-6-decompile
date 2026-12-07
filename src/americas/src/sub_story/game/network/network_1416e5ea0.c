#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e5ea0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

int32_t sub_1416e5ea0(uint32_t a1, uint32_t a2)
{
    uint64_t r8;
    struct s_1416e5ea0_32 *v1;
    uint32_t v2;
    struct s_14075e170_0 *v3;
    uint64_t v4, v6, v7;
    struct s_1416e5ea0_33 *v5;

    if ((uint16_t)a2 != 1) {
        return a2;
    }
    v1 = (struct s_1416e5ea0_32 *)sub_144e23c00(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x48_32;
        if ((uint8_t)sub_144e23d10(v2) == 0) {
            r8 = __clobbered_r8;
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)(sub_1452efd90(v2) + 80);
            r8 = __clobbered_r8;
        }
    } else {
        v3 = NULL;
    }
    v4 = sub_144e238f0(a1);
    v5 = (struct s_1416e5ea0_33 *)sub_144e23bb0(a1);
    if (v5 != NULL) {
        v6 = (r8 & 0xffffffffffffff00) | (v5->f0x10_8 & 1);
    } else {
        v6 = 0;
    }
    v7 = sub_1416e5f20(v3, (uint8_t)v4, v6);
    return (uint16_t)v7 != 3 ? (uint32_t)v7 : 5;
}

uint64_t sub_1416e5f20(struct s_14075e170_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14075e020)(1, a1);
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return (rax & 0xffffffffffff0000) | 1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14075e020)((uint32_t)a3 << 1, 0);
}
