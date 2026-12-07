#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b60340.h"
#include "americas/src/sub_story/game/audio/audio_1409efd90.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_141a3f570.h"
#include "americas/src/sub_story/game/peds/peds_14206d290.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

void sub_145b60340(void)
{
    *(uint8_t *)&g_14ab42de0 = 0;
    *(uint32_u *)&g_14ab42de8 = 0;
    *(uint64_u *)&g_14ab42df0 = sub_1419ecd00();
    *(uint32_u *)&g_14ab42df8 = 0;
    *(uint64_u *)&g_14ab42e00 = sub_1419ecd00();
    *(uint8_t *)&g_14ab42e39 = 0;
    *(uint64_u *)&g_14ab42e78 = 0;
    *(uint32_u *)&g_14ab42e80 = 0;
    *(uint64_u *)&g_14ab42e30 = 0;
    *(uint128_u *)&g_14ab42e20 = 0;
    *(v256_u *)&g_14ab42e40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab42e50 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab42e70 = 1;
    sub_145b603d0();
    *(uint32_u *)&g_14ab42e3c = 0x3e99999a;
    return;
}

void sub_145b603d0(void)
{
    *(uint8_t *)&g_149165b90 = 0;
    return;
}
