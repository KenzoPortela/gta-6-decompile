#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdfb00.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142ab1710.h"

void sub_145cdfb00(void)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    int64_t v5, v6, v7;

    sub_140e12db0(g_147bd11b4, 0xa12633e3, 2.0f);
    sub_140e12db0(g_147bd11c4, 0x36f309b7, 8.0f);
    sub_140e12db0(&g_147bd11d4, 0x8afb4a67, 1.5f);
    sub_140e12db0(&g_147bd11e4, 0xfe2eaa7d, 3.0f);
    sub_140e12db0(&g_147bd11f4, 0x17e27bb7, 0.92f);
    sub_140e12db0(&g_147bd1204, 0xd10e1645, 10.0f);
    sub_140e12db0(&g_147bd1214, 0xdf50f0ec, 10.0f);
    sub_140e12db0(&g_147bd1224, 0x1a134087, 6.0f);
    v1 = f32_to_i32_trunc(*(float_u *)(g_147bd11b4 + ((uint64_t)*(uint8_t *)&g_147bd11c0 << 2)));
    v2 = *(uint64_u *)&g_14ab7ef38;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = f32_to_i32_trunc(*(float_u *)(g_147bd11c4 + ((uint64_t)*(uint8_t *)&g_147bd11d0 << 2))) - v1;
    *(uint64_u *)&g_14ab7ef38 = v3;
    v5 = (uint32_t)v3 & 0x7fffffff;
    v6 = (int32_t)(v4 + 1);
    v7 = v5 / v6;
    if ((int32_t)v7 != v7) __trap("de");
    *(uint32_u *)&g_147bd11b0 = (uint32_t)(v5 % v6) + v1;
    return;
}
