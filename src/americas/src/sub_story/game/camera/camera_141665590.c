#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141665590.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/audio/audio_1412bd5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141665590(struct s_141665590_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    a1->f0x24_32 = 0;
    v1 = a1->f0x10c_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (int64_t)v1 * 320;
        *(uint32_u *)(g_14a030b94 + v2) = *(uint32_u *)(g_14a030bb0 + v2);
        sub_140cf2580((void *)&g_14a030ba8 + v2);
        *(uint32_u *)(g_14a030b98 + v2) = 0;
        a1->f0x10c_32 = 0xffffffff;
    }
    a1->f0x104_32 = 0;
    sub_141665670((void *)a1 + 48);
    a1->f0x12c_32 = 0;
    v3 = a1->f0x130_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x130_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x11c_32 = 0;
    v4 = a1->f0x120_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x120_64 = 0;
    a1->f0x118_32 = 0;
    sub_140e8d500(a1);
    a1->f0x100_32 = 0;
    return;
}

void sub_141665670(struct s_141665670_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    a1->f0x0_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 32) = 0x42c8000000000000;
    *(uint64_u *)((void *)a1 + 40) = 100;
    *(uint64_u *)((void *)a1 + 48) = 0x41200000bf800000;
    *(uint64_u *)((void *)a1 + 56) = 0x40a0000042c80000;
    a1->f0x40_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x80_8 = 0;
    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0x64_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_32 = 0;
    v4 = (void *)a1->f0x78_64;
    v5 = a1->f0x74_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 5;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
        v4 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x78_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x84_32 = 0xbf800000;
    a1->f0x88_8 = 1;
    a1->f0xac_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    *(uint128_u *)((void *)a1 + 137) = 0;
    *(uint128_u *)((void *)a1 + 148) = 0;
    a1->f0xc4_16 = 257;
    a1->f0xc6_8 = 0;
    return;
}
