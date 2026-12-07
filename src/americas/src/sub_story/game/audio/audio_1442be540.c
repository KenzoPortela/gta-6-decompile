#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be540.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1442be300.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1442be540(struct s_1442be540_0 *a1, struct s_144e6e530_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1442be300(&local_14, a1->f0x14_32, a1->f0x18_64, a2, a4);
    v1 = local_14;
    *(uint32_u *)a3 = v1;
    return v1 != 0;
}
