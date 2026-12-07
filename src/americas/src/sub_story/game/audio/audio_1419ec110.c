#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ec110.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int32_t sub_1419ec110(uint32_t a1, uint32_t a2)
{
    struct s_1419ec110_32 *v1;
    uint64_t v2;

    v1 = (struct s_1419ec110_32 *)sub_144dd1230(a2);
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = a1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
