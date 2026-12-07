#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_14181ba70.h"

uint64_t sub_14156d030(struct s_14156d030_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    a1->f0x220_32 = (a1->f0x220_32 & 0xffff7fff) | ((uint32_t)a2 << 15);
    v1 = a1->f0x238_32;
    v2 = a2 | (uint8_t)((v1 >> 8) & 1);
    if ((uint8_t)((v1 >> 9) & 1) != v2) {
        return sub_14181ba70(a1);
    }
    return v2;
}
