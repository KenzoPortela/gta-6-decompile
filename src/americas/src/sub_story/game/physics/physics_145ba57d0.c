#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba57d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/system/system_1423cf7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_145ba57d0(void)
{
    uint64_t v1;
    uint32_t local_14;
    uint64_t local_10;

    v1 = sub_144fb5bf0("xbsx", 0xffffffff);
    local_10 = v1;
    local_14 = 0x2fbe482d;
    sub_145ba5810(&local_14, &local_10);
    sub_144fb0750(v1); return;
}

void sub_145ba5810(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v7, v8, v10;
    void *v6;
    struct s_145ba5810_32 *v9;

    v1 = *(uint32_u *)&g_147528598;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145ba58c0();
        v2 = *(uint32_u *)&g_147528598;
    }
    v3 = *(uint32_u *)&g_1475285a0 + 1;
    *(uint32_u *)&g_1475285a0 = v3;
    if (__builtin_expect(!!(v3 == (uint32_t)v2 && *(uint8_t *)&g_1475285a7 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_1423cf7a0((uint32_t)v4);
        v2 = *(uint32_u *)&g_147528598;
    }
    v5 = *(uint32_u *)a1;
    v6 = *(ptr_u *)&g_147528590;
    v7 = (uint64_t)(v5 % (uint32_t)v2) << 3;
    v8 = *(uint64_u *)(v6 + v7);
    v9 = (struct s_145ba5810_32 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x0_32 = v5;
        v10 = sub_144fb5bf0(*(uint64_u *)a2, 0xffffffff);
        v6 = *(ptr_u *)&g_147528590;
        v9->f0x8_64 = v10;
        v9->f0x10_64 = v8;
    }
    *(ptr_u *)(v6 + v7) = v9;
    return;
}

void sub_145ba58c0(void)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    v256_t v3, v5, v6, v8;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_147528598 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    *(uint64_u *)&g_147528590 = v2;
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
    *(uint8_t *)&g_1475285a7 = 1;
    return;
}
