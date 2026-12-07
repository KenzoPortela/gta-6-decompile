#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be71f0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/script/script_1448792b0.h"
#include "americas/src/sub_story/game/audio/audio_144c25b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_145be71f0(void)
{
    sub_145be7220();
    sub_140e12db0(&g_149f15e84, 0x66d23d08, 0.0); return;
}

void sub_145be7220(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_118[264];

    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v1);
    *(uint32_u *)&g_14ab56408 = v1;
    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v2);
    *(uint32_u *)&g_14ab5640c = v2;
    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v3);
    *(uint32_u *)&g_14ab56410 = v3;
    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 3);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v4);
    *(uint32_u *)&g_14ab56414 = v4;
    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 4);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v5);
    *(uint32_u *)&g_14ab56418 = v5;
    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 5);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v6);
    *(uint32_u *)&g_14ab5641c = v6;
    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 6);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v7);
    *(uint32_u *)&g_14ab56420 = v7;
    sub_144e4cc20(local_118, "AnimScene_MixQuery_%d", 7);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v8);
    *(uint32_u *)&g_14ab56424 = v8;
    return;
}
