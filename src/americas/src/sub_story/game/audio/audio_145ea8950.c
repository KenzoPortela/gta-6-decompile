#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea8950.h"

void *sub_145ea8950(void *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3, v5;

    v1 = *(uint8_t *)a1;
    if (__builtin_expect(!!(((uint32_t)(uint8_t)v1 & 0xf8) == 240), 0)) {
        v2 = 3;
        v3 = (((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f) << 6) | ((((uint32_t)*(uint8_t *)(a1 + 1) & 0x3f) << 12) | (((uint32_t)(uint8_t)v1 & 7) << 18));
        v4 = 4;
    } else if (((uint32_t)(uint8_t)v1 & 0xf0) == 224) {
        v2 = 2;
        v3 = (((uint32_t)*(uint8_t *)(a1 + 1) & 0x3f) << 6) | (uint16_t)((int32_t)v1 << 12);
        v4 = 3;
    } else {
        if (__builtin_expect(!!(((uint32_t)(uint8_t)v1 & 0xe0) != 192), 1)) {
            v4 = 1;
            v5 = v1;
            *(uint32_u *)a2 = v5;
            return a1 + v4;
        }
        v2 = 1;
        v3 = ((uint32_t)(uint8_t)v1 & 0x1f) << 6;
        v4 = 2;
    }
    v5 = ((uint32_t)*(uint8_t *)(a1 + v2) & 0x3f) | v3;
    *(uint32_u *)a2 = v5;
    return a1 + v4;
}
