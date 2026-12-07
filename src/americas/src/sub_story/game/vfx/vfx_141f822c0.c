#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f822c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82290.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

int32_t sub_141f822c0(uint16_t a1)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5, v7;

    v1 = (uint8_t)a1 & 0x1f;
    v2 = (uint32_t)a1 >> 5 << 2;
    v3 = *(uint64_u *)&g_1493f35f8 + v2;
    v4 = atomic_or32(v3, shl32(1, v1));
    sub_144e98dd0(&g_1493f35e8, a1, 2);
    v5 = rol32(0xfffffffe, v1);
    v6 = *(uint64_u *)&g_1493f35f8 + v2;
    v7 = atomic_and32(v6, v5);
    return v5;
}
