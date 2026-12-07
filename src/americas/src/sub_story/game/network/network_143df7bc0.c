#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df7bc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_1419af0e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143df75f0.h"

uint64_t sub_143df7bc0(struct s_143df7bc0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_143df7920(a1->f0x8_64, a2);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    return sub_143df7c80(a1, (uint32_t)v1, __noarg, __noarg);
}

uint64_t sub_143df7bf0(void *a1)
{
    struct s_143df7bf0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_143df7bc0(v3 + 8, v1->f0x8_64);
}

uint64_t sub_143df7c80(struct s_143df7c80_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    struct s_143df7c80_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v10;
    v256_t v4, v8, v9, v11;
    void *v6;
    uint128_t v12, v13;

    v1 = (struct s_143df7c80_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32 - 1;
    if (__builtin_expect(!!(v2 > a2), 0)) {
        v3 = a2;
        v4 = concat256_128(ymm3h, a4);
        v5 = v2 - v3;
        v6 = (void *)v1 + (v3 << 3) + 48;
        v7 = (v5 + 3) & 0xfffffffffffffffc;
        v8 = zext256_64(v5 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        do {
            v11 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9), v_eq32x8(v4, v4));
            __unknown("unlifted vpmaskmovq mem=read",   v6,   v10,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
            __unknown("unlifted vpmaskmovq mem=rw",   v6,   v10,   trunc128_256(v11),   v13,   extract128_256(v11, 128),   v12);
            v10 = v10 + 4;
        } while (v7 != v10);
        v1 = (struct s_143df7c80_32 *)a1->f0x8_64;
    }
    return sub_143de0410(v1);
}

uint64_t sub_143df7d10(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143df7d10_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    return sub_143df7c80(v3 + 8, v1->f0x8_32, __noarg, a4);
}
