#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f110.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f210.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_1418eff80.h"

void sub_145b8f110(void)
{
    *(uint64_u *)&g_14aa4d578 = 0;
    *(uint32_u *)&g_14aa4d580 = 0;
    *(uint64_u *)&g_14aa4d588 = 0;
    *(uint32_u *)&g_14aa4d590 = 0;
    *(ptr_u *)&g_14aa4d570 = (void *)&g_1466e5830;
    *(uint32_u *)&g_14aa4d598 = 0;
    *(uint16_u *)&g_14aa4d59c = *(uint16_u *)&g_14aa4d59c | 0x7ff;
    *(uint8_t *)&g_14aa4d59e = (*(uint8_t *)&g_14aa4d59e & 0xe0) | 0xf;
    *(uint32_u *)&g_14aa4d5a0 = 0x1ffff;
    *(uint64_u *)&g_14aa4d5a8 = 0;
    sub_1418eff80(&g_14aa4d5b0);
    *(uint64_u *)&g_14aa4d5f0 = 0;
    *(uint32_u *)&g_14aa4d5f7 = 0;
    *(uint16_u *)&g_14aa4d5fb = 1;
    *(uint64_u *)&g_14aa4d604 = 0xffffffff;
    *(uint128_t *)&g_14aa4d5e0 = 0;
    *(uint64_u *)&g_14aa4d5f0 = 0;
    return;
}
