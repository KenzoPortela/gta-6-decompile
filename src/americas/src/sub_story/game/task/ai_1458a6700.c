#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458a6700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb68a0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/system/system_1454f5410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1458a6700(void)
{
    sub_1458a6880(&g_14aa4bbf0);
    sub_1458a6880(&g_14aa4bde0);
    sub_1458a6880(&g_14aa4bfd0);
    sub_1458a6880(&g_14aa4c1c0);
    sub_1458a6880(&g_14aa4c3b0);
    sub_1458a6880(&g_14aa4c5a0);
    sub_1458a6880(&g_14aa4c790);
    sub_1458a6880(&g_14aa4c980);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14aa4cb70 = 0;
    }
    sub_141bb68a0(&g_14aa4cb80);
    sub_141bb68a0(&g_14aa4cbe0);
    sub_141bb68a0(&g_14aa4cc40);
    sub_141bb68a0(&g_14aa4cca0);
    sub_141bb68a0(&g_14aa4cd00);
    sub_141bb68a0(&g_14aa4cd60);
    sub_141bb68a0(&g_14aa4cdc0);
    sub_141bb68a0(&g_14aa4ce20);
    sub_141bb68a0(&g_14aa4ce80);
    sub_141bb68a0(&g_14aa4cee0);
    sub_141bb68a0(&g_14aa4cf40);
    sub_141bb68a0(&g_14aa4cfa0);
    sub_141bb68a0(&g_14aa4d000);
    sub_141bb68a0(&g_14aa4d060);
    sub_141bb68a0(&g_14aa4d0c0);
    sub_141bb68a0(&g_14aa4d120);
    *(uint32_u *)&g_14aa4d380 = 0;
    return;
}

struct s_1458a6880_0 *sub_1458a6880(struct s_1458a6880_0 *a1)
{
    sub_1458a6930(a1);
    a1->f0x40_32 = 0;
    a1->f0x44_16 = a1->f0x44_16 | 0x7ff;
    a1->f0x46_8 = (a1->f0x46_8 & 0xe0) | 0xf;
    sub_144f86dc0((void *)a1 + 72);
    sub_144f86dc0((void *)a1 + 128);
    sub_144f86dc0((void *)a1 + 184);
    sub_144f86dc0((void *)a1 + 240);
    sub_144f86dc0((void *)a1 + 296);
    sub_144f86dc0((void *)a1 + 352);
    sub_144f86dc0((void *)a1 + 408);
    a1->f0x1d0_32 = 0;
    a1->f0x1d4_64 = 0x3f80000000000000;
    a1->f0x1dc_64 = 0xffffffff00000000;
    a1->f0x1e4_16 = 0;
    return a1;
}

struct s_1458a6930_0 *sub_1458a6930(struct s_1458a6930_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0x3f800000;
    return a1;
}
