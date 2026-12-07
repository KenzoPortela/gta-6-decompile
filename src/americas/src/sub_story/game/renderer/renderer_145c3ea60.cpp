#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/task/ai_141d2f280.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2f320.h"
#include "americas/src/sub_story/game/task/ai_141d2f3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2f460.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2f500.h"
#include "americas/src/sub_story/game/vfx/vfx_141d2f5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2f640.h"
#include "americas/src/sub_story/game/task/ai_141d311c0.h"
#include "americas/src/sub_story/game/task/ai_141d31660.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46ba0.h"
#include "americas/src/sub_story/game/peds/peds_141d47e40.h"
#include "americas/src/sub_story/game/network/network_141d62b60.h"
#include "americas/src/sub_story/game/task/ai_142647fc0.h"
#include "americas/src/sub_story/game/task/ai_1438a73b0.h"
#include "americas/src/sub_story/game/task/ai_1438a73c0.h"
#include "americas/src/sub_story/game/task/ai_1438a73d0.h"
#include "americas/src/sub_story/game/task/ai_1438a73e0.h"
#include "americas/src/sub_story/game/task/ai_1438a73f0.h"
#include "americas/src/sub_story/game/task/ai_1438a7400.h"
#include "americas/src/sub_story/game/task/ai_1438a7440.h"
#include "americas/src/sub_story/game/task/ai_1438a7450.h"
#include "americas/src/sub_story/game/task/ai_1438a74b0.h"
#include "americas/src/sub_story/game/task/ai_1438a74c0.h"
#include "americas/src/sub_story/game/task/ai_1438a74d0.h"
#include "americas/src/sub_story/game/task/ai_1438a74e0.h"
#include "americas/src/sub_story/game/task/ai_1438a74f0.h"
#include "americas/src/sub_story/game/task/ai_1438a7500.h"
#include "americas/src/sub_story/game/task/ai_1438b4760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ecd0.h"

int32_t sub_145c3ea60(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14908f868 = 40;
    atexit(sub_1438a73b0);
    *(uint64_u *)&g_14908fc40 = 127;
    *(uint64_u *)&g_14908fc38 = 0xffffffff00000000;
    *(uint32_u *)&g_14908fc48 = 0;
    *(uint32_u *)&g_14908fc54 = 1000;
    ((struct class_1465169d0 *)((struct class_1465169d0 *)&g_14908fc58))->ctor();
    atexit(sub_1438a73c0);
    ((struct class_146516e10 *)((struct class_146516e10 *)&g_14908fc88))->ctor();
    atexit(sub_1438a73d0);
    ((struct class_146517250 *)((struct class_146517250 *)&g_149e24ca8))->ctor();
    atexit(sub_1438a73e0);
    ((struct class_146517690 *)((struct class_146517690 *)&g_14908fcb0))->ctor();
    atexit(sub_1438a73f0);
    ((struct class_146517ef0 *)((struct class_146517ef0 *)&g_149e38c60))->ctor();
    atexit(sub_1438a7400);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14908fcd0 = 0;
        *(uint64_u *)&g_14908fcc8 = 0;
    }
    ((struct class_146518ba0 *)((struct class_146518ba0 *)&g_14908fcd8))->ctor();
    atexit(sub_1438a7440);
    ((struct class_146518fe0 *)((struct class_146518fe0 *)&g_14a951bc8))->ctor();
    atexit(sub_1438a7450);
    ((struct class_146519420 *)((struct class_146519420 *)&g_14a9503f0))->ctor();
    atexit(sub_1438a74b0);
    ((struct class_146519860 *)((struct class_146519860 *)&g_14908fd38))->ctor();
    atexit(sub_1438a74c0);
    ((struct class_146519ca0 *)((struct class_146519ca0 *)&g_14908fd58))->ctor();
    atexit(sub_1438a74d0);
    ((struct class_14651b160 *)((struct class_14651b160 *)&g_14908fd88))->ctor();
    atexit(sub_1438a74e0);
    ((struct class_14651b5a0 *)((struct class_14651b5a0 *)&g_14908fda0))->ctor();
    atexit(sub_1438a74f0);
    ((struct class_14651b9e0 *)((struct class_14651b9e0 *)&g_14908fdc0))->ctor();
    v1 = atexit(sub_1438a7500);
    *(uint128_u *)&g_14908fdd8 = 0;
    *(uint128_u *)&g_14908fdf0 = 0;
    *(uint128_u *)&g_14908fe08 = 0;
    *(uint128_u *)&g_14908fe20 = 0;
    *(uint128_u *)&g_14908fe38 = 0;
    *(uint128_u *)&g_14908fe50 = 0;
    *(uint128_u *)&g_14908fe68 = 0;
    *(uint128_u *)&g_14908fe80 = 0;
    *(uint128_u *)&g_14908fe98 = 0;
    *(uint128_u *)&g_14908feb0 = 0;
    *(uint128_u *)&g_14908fec8 = 0;
    *(uint128_u *)&g_14908fee0 = 0;
    *(uint128_u *)&g_14908fef8 = 0;
    *(uint128_u *)&g_14908ff10 = 0;
    *(uint128_u *)&g_14908ff28 = 0;
    *(uint128_u *)&g_14908ff40 = 0;
    *(uint32_u *)&g_14908ff58 = 1;
    return v1;
}
