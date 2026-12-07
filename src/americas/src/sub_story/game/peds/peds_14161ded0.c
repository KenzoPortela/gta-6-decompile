#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161ded0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

int32_t sub_14161ded0(uint32_t a1)
{
    struct s_14161ded0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_14161ded0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_14161df10(v1->f0x3f0_64);
        v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_14161df10(struct s_14161df10_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1452fecb0(a1->f0x48_32, 28);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
