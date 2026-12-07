#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be6590.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_14124d730.h"
#include "americas/src/sub_story/game/script/script_141f95270.h"
#include "americas/src/sub_story/game/script/script_141f952f0.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145be6590(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7;
    struct s_145be6590_32 *v8;

    v1 = *(uint32_u *)&g_1476d51a8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145be6630();
        v2 = *(uint32_u *)&g_1476d51a8;
    }
    v3 = *(uint32_u *)&g_1476d51b0 + 1;
    *(uint32_u *)&g_1476d51b0 = v3;
    if (__builtin_expect(!!(v3 == (uint32_t)v2 && *(uint8_t *)&g_1476d51b7 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_141f952f0((uint32_t)v4);
        v2 = *(uint32_u *)&g_1476d51a8;
    }
    v5 = *(uint32_u *)a1;
    v6 = *(uint64_u *)&g_1476d51a0 + ((uint64_t)(v5 % (uint32_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145be6590_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v8->f0x8_64 = *(uint64_u *)a2;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

void sub_145be6630(void)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    v256_t v3, v5, v6, v8;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_1476d51a8 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    *(uint64_u *)&g_1476d51a0 = v2;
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
    *(uint8_t *)&g_1476d51b7 = 1;
    return;
}
