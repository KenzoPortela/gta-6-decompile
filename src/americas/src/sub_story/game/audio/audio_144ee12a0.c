#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"

void *sub_144ee12a0(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = *(uint64_u *)(a1 + (a2 << 3));
    if (v1 > -1) {
        return (void *)(uint64_t)v1;
    }
    v2 = (uint64_t)v1 & 0x7fffffffffffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_149c3e108 + ((uint32_t)*(uint16_u *)(v2 + 6) << 4);
        v4 = *(uint32_u *)(v3 + 12);
        v5 = *(uint8_t *)(v3 + 14);
        if ((uint8_t)(v5 < (uint8_t)v4 ? (uint32_t)v5 : v4) == 0) {
            return NULL;
        }
        v1 = *(uint64_u *)(*(uint64_u *)v3 + 40);
    }
    return (void *)(uint64_t)v1;
}
