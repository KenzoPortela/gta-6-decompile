#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f29d80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c4db0.h"
#include "americas/src/sub_story/game/audio/audio_144e53440.h"

uint64_t sub_144f29d80(void *a1)
{
    struct s_144f29d80_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint8_t v5;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_20 = v3;
    if (__builtin_expect(!!(v2 <= v3), 0)) {
        v5 = v4 >= v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    return sub_144f29e10(v3 + 8, v1->f0x8_32, &local_18);
}

uint64_t sub_144f29e10(struct s_144f29e10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = sub_14006feb0(a1->f0x28_64, a2, &local_2c);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = local_2c;
        local_28 = *(uint128_t *)a3;
        v1 = sub_144e53440(a1->f0x20_64, a1->f0x38_64, v2, &local_28);
    }
    return v1;
}
