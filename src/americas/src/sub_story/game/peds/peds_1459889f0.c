#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459889f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_140be4b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_1459889f0(void)
{
    sub_145988a10();
    sub_145988a60(); return;
}

void sub_145988a10(void)
{
    struct s_145988a10_32 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    sub_145988a40((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x64906135, 1)); return;
}

void sub_145988a40(uint64_t a1)
{
    sub_1417abae0(&g_147528c90, 96, a1, 8); return;
}

void sub_145988a60(void)
{
    struct s_145988a60_32 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    sub_145988a90((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb7bfff60, 1)); return;
}

void sub_145988a90(uint64_t a1)
{
    sub_1417abae0(&g_147528ca8, 96, a1, 8); return;
}
