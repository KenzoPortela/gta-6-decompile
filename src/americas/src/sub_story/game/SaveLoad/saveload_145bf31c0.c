#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf31c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145bf31c0(void *a1)
{
    uint32_t v1, v3, v8, v9, v11;
    uint64_t v2, v4, v10;
    void *v5;
    struct s_145bf31c0_32 *v6, *v7;

    v1 = *(uint32_u *)&g_149a624b8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145bf3290();
        v2 = *(uint32_u *)&g_149a624b8;
    }
    v3 = *(uint32_u *)a1;
    v4 = v3 % (uint32_t)v2;
    v5 = *(ptr_u *)&g_149a624b0;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6;
        for (;;) {
            if (v3 == v7->f0x0_32) {
                return (void *)v7 + 8;
            }
            v7 = (struct s_145bf31c0_32 *)v7->f0x10_64;
            if (v7 == NULL) break;
        }
    }
    v8 = *(uint32_u *)&g_149a624c0 + 1;
    *(uint32_u *)&g_149a624c0 = v8;
    if (__builtin_expect(!!(v8 == (uint32_t)v2), 0)) {
        if (*(uint8_t *)&g_149a624c7 == 0) {
            v9 = v3;
        } else {
            v10 = sub_1400f6200(v2);
            sub_1441e0b30((uint32_t)v10);
            v11 = *(uint32_u *)a1;
            v5 = *(ptr_u *)&g_149a624b0;
            v4 = v11 % *(uint32_u *)&g_149a624b8;
            v9 = v11;
        }
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    } else {
        v9 = v3;
    }
    v7 = (struct s_145bf31c0_32 *)sub_144f97130(24);
    if (v7 != NULL) {
        v7->f0x0_32 = v9;
        v7->f0x8_64 = 0;
        v7->f0x10_64 = (uint64_t)v6;
    }
    *(ptr_u *)(v5 + (v4 << 3)) = v7;
    return (void *)v7 + 8;
}

void sub_145bf3290(void)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    v256_t v3, v5, v6, v8;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_149a624b8 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    *(uint64_u *)&g_149a624b0 = v2;
    if (v1 != 0) {
        v3 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v4 = ((uint64_t)(uint32_t)v1 + 3) & 0xfffffffffffffffc;
        v5 = zext256_64((uint64_t)(uint32_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6), v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=rw",   v2,   v7,   0,   trunc128_256(v8),   0,   extract128_256(v8, 128));
            v7 = v7 + 4;
        } while (v4 != v7);
    }
    *(uint8_t *)&g_149a624c7 = 1;
    return;
}
