#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcad30.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"

int32_t sub_141fcad30(void *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v2 != 30) {
        v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 160);
        if (v3 != NULL) {
            v4 = sub_144edeb80(v3 + 56, 0);
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)v4) & 1);
        }
    }
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v2) & 1);
}
