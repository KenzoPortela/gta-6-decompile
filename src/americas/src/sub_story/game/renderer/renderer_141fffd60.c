#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffd60.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"

uint64_t class_1463ce850__vf70(uint64_t a1, struct s_141fffd60_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4;
    uint8_t v5;

    v1 = *(uint32_u *)(sub_1453c6d40(a2->f0x88_64) + 156);
    v2 = sub_144d9fa40(v1);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3 + 1;
    v4 = 0xff000000;
    do {
        v5 = *(uint8_t *)(v2 + ((v4 >> 24) + v3) + 24);
        v4 = v4 + 16777216;
    } while (v5 == 30);
    return *(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)v5 << 3) + 160) + 160);
}
