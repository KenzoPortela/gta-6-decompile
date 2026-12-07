#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

int8_t sub_1453d3ca0(struct s_1453d3ca0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144f214a0(a1);
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)a2 = a1->f0x8_8;
    }
    return v1;
}
