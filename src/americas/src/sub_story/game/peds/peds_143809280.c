#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143809280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"

uint64_t sub_143809280(void *a1)
{
    uint64_t v1;
    struct s_143809280_33 *v2;
    uint32_t v3, v4;

    v1 = *(uint64_u *)a1 + 64;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144efcdd0(v3) == 0) {
        v4 = v3;
    } else {
        sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 37, 3, 1, 5);
        v4 = *(uint32_u *)(*(uint64_u *)v1 + 156);
    }
    return sub_1413dba20(v4, 1, 0);
}
