#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a625c0.h"
#include "americas/src/sub_story/game/camera/camera_144a61b70.h"

int32_t sub_144a625c0(struct s_144a625c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    uint64_t v5;

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x9c_32;
        if (v1 != 1) {
            v4 = 0;
        } else {
            v5 = sub_144a61b70(a1->f0x88_8, (a2 & 0xffffffffffffff00) | a1->f0xa8_8);
            a1 = (struct s_144a625c0_0 *)__clobbered_rcx;
            v4 = (uint8_t)v5 ^ 1;
        }
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | ((v3 != 1) & v4);
    }
    return v2;
}
