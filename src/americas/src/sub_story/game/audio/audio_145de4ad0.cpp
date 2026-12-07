#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de4ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d327e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440d7ec0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145de4ad0(void)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&g_1499aa0d0 = 0;
        *(uint64_u *)&g_1499aa0c8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_1499aa0dc = 0;
        *(uint64_u *)&g_1499aa0d4 = 0;
    }
    *(uint32_u *)&g_1499aa150 = 0x3f7f069e;
    *(uint32_u *)&g_1499aa154 = 0x3f708fb2;
    *(uint32_u *)&g_1499aa0e0 = 0;
    *(uint32_u *)&g_1499aa0e4 = 0;
    ((struct class_1465a6a10 *)((struct class_1465a6a10 *)&g_1499aa160))->ctor();
    return atexit(sub_1440d7ec0);
}
