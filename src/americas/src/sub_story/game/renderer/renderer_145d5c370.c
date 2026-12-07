#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c370.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145d5c370(void)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    v256_t v3, v5, v6, v8;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_148766bb0 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    *(uint64_u *)&g_148766ba8 = v2;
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
    *(uint8_t *)&g_148766bbf = 1;
    return;
}
