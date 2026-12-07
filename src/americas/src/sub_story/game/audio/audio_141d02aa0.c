#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d02aa0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/script/script_1421c21d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f3c610.h"

void sub_141d02aa0(void)
{
    uint64_t v1;
    v256_t v2, v3, v4;
    uint32_t local_1c;

    memcpy(&g_147127ff0, &g_1461865e0, 480);
    sub_1421c21d0();
    *(uint32_u *)&g_1471281d0 = *(uint32_u *)&g_147127828;
    v1 = 0;
    do {
        sub_143f3c610(&local_1c, (uint32_t)v1);
        *(uint32_u *)(g_1471281d4 + (v1 << 2)) = local_1c;
        v1 = v1 + 1;
    } while (v1 != 330);
    v2 = *(v256_u *)&g_1499aa9e8;
    v3 = *(v256_u *)&g_1499aa9c8;
    v4 = *(v256_u *)&g_1461867c0;
    *(uint64_u *)&g_14764a8e0 = 8;
    *(v256_u *)&g_14712871c = v2;
    *(v256_u *)&g_1471286fc = v3;
    *(v256_u *)&g_14764a8c0 = v4;
    return;
}
