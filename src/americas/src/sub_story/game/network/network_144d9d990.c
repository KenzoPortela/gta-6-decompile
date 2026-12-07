#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d9d990.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14201f5b0.h"

uint64_t sub_144d9d990(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_144d9d9a0(a1 + 0x12780, a2, a3);
}

uint64_t sub_144d9d9a0(struct s_144d9d9a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6;

    v1 = a1->f0x90_64;
    v2 = *(uint64_u *)&g_1475df1b8;
    v3 = a1->f0x98_32;
    v4 = (~(uint64_t)(a3 - 1) & (v1 - (a2 + v2))) + v2;
    v5 = (uint32_t)v1 - (uint32_t)v4;
    v6 = v3 - v5;
    if (__builtin_expect(!!(v3 < v5), 0)) {
        return 0;
    }
    a1->f0x90_64 = v4;
    a1->f0x98_32 = v6;
    return v4;
}
