#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_142220f50.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

uint64_t sub_1459a31d0(void *a1)
{
    sub_140004b40(&g_147446280);
    sub_1459a3210(*(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return sub_144d9dab0(&g_147446280);
}

void sub_1459a3210(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = ((uint64_t)a1 - *(uint64_u *)&g_1474462b0) / *(uint64_u *)&g_1474462c8;
        sub_144ea5b80(&g_1474462a0, a1);
        v2 = *(uint64_u *)&g_1474462e0 + ((uint64_t)(v1 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
    }
    return;
}
