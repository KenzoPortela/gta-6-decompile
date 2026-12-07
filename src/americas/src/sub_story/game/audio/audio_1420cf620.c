#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cf620.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/system/system_14034bc70.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/system/system_1443c4800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1420cf620(void)
{
    struct s_1420cf620_32 *v1;
    uint64_t v2;
    struct s_1420cf620_33 *v3;

    v1 = (struct s_1420cf620_32 *)&g_149c3d840;
    v2 = 2048;
    do {
        v1->f0x8_64 = 127;
        v1->f0x0_64 = 0xffffffff00000000;
        v1->f0x10_32 = 0;
        v1->f0x1c_32 = 1000;
        v1 = (void *)v1 + 32;
        v2 = v2 - 32;
    } while (v2 != 0);
    *(uint64_u *)&g_149c3e048 = 127;
    *(uint64_u *)&g_149c3e040 = 0xffffffff00000000;
    *(uint64_u *)&g_149c3e0e0 = 0;
    *(uint32_u *)&g_149c3e050 = 0;
    *(uint32_u *)&g_149c3e05c = 1000;
    v3 = (struct s_1420cf620_33 *)sub_144f97130(56);
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v3;
    v3->f0x18_16 = 257;
    *(ptr_u *)&g_149c3e0d8 = v3;
    atexit(sub_1443c4800);
    *(uint64_u *)&g_149c3e0f0 = 127;
    *(uint64_u *)&g_149c3e0e8 = 0xffffffff00000000;
    *(uint32_u *)&g_149c3e0f8 = 0;
    *(uint32_u *)&g_149c3e104 = 1000;
    return 127;
}
