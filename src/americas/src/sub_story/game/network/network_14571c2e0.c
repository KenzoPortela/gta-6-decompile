#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_140e74b60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_14571c2e0(struct s_14571c2e0_0 *a1, int32_t a2, void *a3)
{
    struct s_14571c2e0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    if (a2 > 1) {
        return 0;
    }
    v1 = (struct s_14571c2e0_32 *)a1->f0x8_64;
    if (sub_144f3a220(v1->f0x20_32) == 0) {
        if (sub_144f3a220(v1->f0xe0_32) != 0) {
            v2 = 1;
        } else if (sub_144f3a220(v1->f0x1a0_32) != 0) {
            v2 = 2;
        } else if (sub_144f3a220(v1->f0x260_32) != 0) {
            v2 = 3;
        } else if (sub_144f3a220(v1->f0x320_32) != 0) {
            v2 = 4;
        } else if (sub_144f3a220(v1->f0x3e0_32) != 0) {
            v2 = 5;
        } else if (sub_144f3a220(v1->f0x4a0_32) != 0) {
            v2 = 6;
        } else if (sub_144f3a220(v1->f0x560_32) != 0) {
            v2 = 7;
        } else if (sub_144f3a220(v1->f0x620_32) != 0) {
            v2 = 8;
        } else if (sub_144f3a220(v1->f0x6e0_32) != 0) {
            v2 = 9;
        } else if (sub_144f3a220(v1->f0x7a0_32) != 0) {
            v2 = 10;
        } else if (sub_144f3a220(v1->f0x860_32) != 0) {
            v2 = 11;
        } else if (sub_144f3a220(v1->f0x920_32) != 0) {
            v2 = 12;
        } else if (sub_144f3a220(v1->f0x9e0_32) != 0) {
            v2 = 13;
        } else if (sub_144f3a220(v1->f0xaa0_32) != 0) {
            v2 = 14;
        } else if (sub_144f3a220(v1->f0xb60_32) != 0) {
            v2 = 15;
        } else if (sub_144f3a220(v1->f0xc20_32) != 0) {
            v2 = 16;
        } else if (sub_144f3a220(v1->f0xce0_32) != 0) {
            v2 = 17;
        } else {
            if (sub_144f3a220(v1->f0xda0_32) == 0) {
                return 0;
            }
            v2 = 18;
        }
    } else {
        v2 = 0;
    }
    v3 = sub_140e74f70(v1, (uint32_t)v2);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    *(uint32_u *)(a3 + (v2 << 2)) = v2;
    return v4;
}
