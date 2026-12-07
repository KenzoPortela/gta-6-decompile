#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e23e40.h"
#include "americas/src/sub_story/game/camera/camera_14002c890.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/camera/camera_14002c970.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/camera/camera_144e23f30.h"

int32_t sub_144e23e40(struct s_144e23e40_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7, v8;

    if (a1->f0x0_8 != 1) {
        return 0;
    }
    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x48_64;
        v3 = 0;
        do {
            if (__builtin_expect(!!(sub_14002c890(&g_14aad3da0, *(uint32_u *)(v2 + (v3 << 2))) == 0), 0)) {
                return 0;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v4 = a1->f0x84_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x88_64;
        v6 = 0;
        do {
            if ((uint8_t)sub_144e23f00(*(uint32_u *)(v5 + (v6 << 2))) != 0) {
                return 0;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    if (a1->f0xc0_8 != 1) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v7 = sub_14002c8b0();
    v8 = sub_14002c970();
    if (a1->f0xf5_8 == 1) {
        return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (uint8_t)v8 & a1->f0xf4_8);
    }
    return 0;
}

int32_t sub_144e23f00(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)sub_144e23f30(a1) ^ 1;
    }
    return v1;
}
