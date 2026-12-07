#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcad80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"

int8_t sub_141fcad80(void *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = *(uint8_t *)&g_149e40e88;
    v2 = *(uint8_t *)(a1 + v1 * 6 + 25);
    v3 = 1;
    if (v2 != 30) {
        a1 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 160);
        if (a1 != NULL) {
            a1 = (void *)(uint64_t)(uint32_t)sub_144edeb80(a1 + 56, 1);
            return (0 | (uint8_t)(uint64_t)a1) & 1;
        }
    }
    return (v3 | (uint8_t)(uint64_t)a1) & 1;
}
