#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e55840.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

int8_t sub_145e55840(void)
{
    uint64_t v1;
    v256_t v2, v3;

    sub_145271bd0(&g_149e2fb40, 0x41c47d17);
    sub_145271bd0(&g_149e2fb78, 0x7439f09e);
    sub_145271bd0(&g_149e2fbb0, 0xe116ba10);
    sub_145271bd0(&g_149e2fbe8, 0x75d3133d);
    sub_145271bd0(&g_149e2fc20, 0x2e6ae968);
    v1 = sub_140e12db0(&g_149e2fc58, 0x2a75b9aa, 10.0f);
    v2 = *(v256_t *)&g_14617da80;
    v3 = *(v256_t *)&g_14617daa0;
    *(uint64_u *)&g_149e2fcd0 = 0x4248000042480000;
    *(v256_t *)&g_149e2fc80 = v2;
    *(v256_t *)&g_149e2fca0 = v3;
    *(uint64_u *)&g_149e2fcc0 = 0x41f0000042480000;
    *(uint64_u *)((void *)&g_149e2fcc0 + 8) = 0x41f0000041f00000;
    return v1;
}
