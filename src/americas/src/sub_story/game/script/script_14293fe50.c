#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293fe50.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14293fe50(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_149df76b4 = 0;
    v1 = *(uint64_u *)&g_149df76b8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149df76c0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149df76b0 = 64;
    *(uint64_u *)&g_149df76b8 = 0;
    *(uint32_u *)&g_149df75a4 = 0;
    v2 = *(uint64_u *)&g_149df75a8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149df75b0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149df75a0 = 64;
    *(uint64_u *)&g_149df75a8 = 0;
    *(uint32_u *)&g_149df7494 = 0;
    v3 = *(uint64_u *)&g_149df7498;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149df74a0)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149df7490 = 64;
    *(uint64_u *)&g_149df7498 = 0;
    *(ptr_u *)&g_149df73e0 = (void *)&g_1466c3510;
    *(uint64_u *)&g_149df745c = 16;
    sub_140dc6fb0(&g_149df7420);
    *(ptr_u *)&g_149df73e0 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_149df73ed != 1) {
        return (uint64_t)&g_146302d80;
    }
    return sub_140cf2580(&g_149df73e0);
}
