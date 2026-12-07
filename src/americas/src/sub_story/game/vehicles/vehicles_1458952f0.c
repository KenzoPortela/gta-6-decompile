#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458952f0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145544750.h"

void sub_1458952f0(void *a1, struct s_145544750_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7, v8;
    void *v6;
    struct s_1458952f0_32 *v9;

    v1 = *(uint32_u *)&g_147c2f590;
    if (v1 == 0) {
        sub_1458953d0();
        v2 = *(uint32_u *)&g_147c2f590;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_147c2f598 + 1;
    *(uint32_u *)&g_147c2f598 = v3;
    if (v3 == v2 && *(uint8_t *)&g_147c2f59f != 0) {
        v4 = sub_1400f6200(v2);
        sub_142d0c8f0((uint32_t)v4);
        v2 = *(uint32_u *)&g_147c2f590;
    }
    v5 = *(uint32_u *)a1;
    v6 = *(ptr_u *)&g_147c2f588;
    v7 = (uint64_t)(v5 % v2) << 3;
    v8 = *(uint64_u *)(v6 + v7);
    v9 = (struct s_1458952f0_32 *)sub_144f97130(32);
    if (v9 != NULL) {
        v9->f0x0_32 = v5;
        v9->f0x8_64 = 0;
        v9->f0x10_32 = 0;
        sub_145544750((void *)v9 + 8, a2);
        v6 = *(ptr_u *)&g_147c2f588;
        v9->f0x18_64 = v8;
    }
    *(ptr_u *)(v6 + v7) = v9;
    return;
}

void sub_1458953d0(void)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    v256_t v3, v5, v6, v8;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_147c2f590 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    *(uint64_u *)&g_147c2f588 = v2;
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
    *(uint8_t *)&g_147c2f59f = 1;
    return;
}
