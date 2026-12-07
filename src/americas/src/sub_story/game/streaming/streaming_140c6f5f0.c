#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vfx/vfx_14525bae0.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525bb80.h"
#include "americas/src/sub_story/game/physics/physics_14525bbe0.h"
#include "americas/src/sub_story/game/physics/physics_14525bc80.h"
#include "americas/src/sub_story/game/physics/physics_14525bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c6f5f0(void)
{
    sub_140c6f600();
    return 1;
}

void sub_140c6f600(void)
{
    void *v1;
    uint64_t v2;

    sub_1450982b0();
    sub_145339110();
    sub_14525bae0();
    sub_1450cc3c0(1);
    sub_1450cc660();
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)&g_148d422b8 + 40), *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40));
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d422d8 + 40));
    sub_1450cc7d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc548 + 8) + 40));
    sub_14525bb30();
    sub_1450cd760();
    sub_14041cd30();
    sub_145098330();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_14525bd60(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cdf00(*(uint64_u *)v2);
    sub_1450ccb70();
    sub_1450ccd40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v2);
    sub_14525bb80(*(uint64_u *)&g_14a02cf00);
    sub_1450d05f0(2);
    sub_145098230();
    sub_145098200();
    sub_1450cfe60(1);
    sub_14525bbe0();
    sub_1401d9850();
    sub_14525bc80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14041cd20(*(uint64_u *)v2);
    sub_1450cd9c0(); return;
}
