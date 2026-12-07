#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b490.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

uint64_t sub_14175b490(void *a1, uint32_t a2)
{
    return sub_14175b4a0(a1, a2);
}

uint64_t sub_14175b4a0(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_14175b4a0_32 *v2;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 == 255) {
        return 0;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ffb390(v2, 0, 0x1fbfb701) != 0) {
            if ((uint32_t)sub_144fb2690(v2, 0, 0x1fbfb701) > a2) {
                return sub_144eb0a10(v2->f0x20_32, v2->f0x28_64, 0x1fbfb701, a2);
            }
        }
    }
    return 0;
}
