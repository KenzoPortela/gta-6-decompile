#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a598e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

uint64_t sub_145a598e0(struct s_145a598e0_0 *a1)
{
    return sub_145a598f0(a1->f0x8_32);
}

uint64_t sub_145a598f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = (a1 >> 2) & 3;
    v2 = ((uint64_t)(((uint8_t)a1 & 3) != 0) << 2) + 16;
    if (__builtin_expect(!!(v1 == 1 || v1 == 2), 0)) {
        v2 = (uint32_t)v2 + 4;
    }
    v3 = (a1 >> 4) & 3;
    if (__builtin_expect(!!(v3 == 1 || v3 == 2), 0)) {
        v2 = (uint32_t)v2 + 4;
    }
    v4 = (a1 >> 6) & 3;
    if (v4 == 1) {
        v2 = (uint32_t)v2 + 8;
    } else if (v4 == 2) {
        v2 = (uint32_t)v2 + 4;
    }
    v5 = (a1 >> 8) & 3;
    if (__builtin_expect(!!(v5 == 1), 1)) {
        v2 = (uint32_t)v2 + 8;
    } else if (v5 == 2) {
        return (uint32_t)v2 + 4;
    }
    return v2;
}
