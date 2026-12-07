#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

int32_t sub_143030b20(struct s_143030b20_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if (sub_144db7a10(v1) == 0) {
        return 0;
    }
    return sub_1419b4010(v1, 5, 0);
}
