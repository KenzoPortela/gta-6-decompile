#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144770b90.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/peds/peds_144770840.h"
#include "americas/src/sub_story/game/audio/audio_144f84490.h"
#include "americas/src/sub_story/game/peds/peds_1455cfab0.h"
#include "americas/src/sub_story/game/peds/peds_1455cfae0.h"

uint64_t sub_144770b90(void *a1)
{
    struct s_144770b90_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_144770b90_32 *)sub_1455cfab0(a1);
    v2 = v1->f0x4_16;
    v3 = *(uint32_u *)&g_149e476f4;
    v4 = v2 - v3;
    if (v2 >= v3) {
        return sub_144f84490(v4 * 40 + *(uint64_u *)&g_149e47710, a1, v1);
    }
    return sub_1455cfae0((v2 << 3) + *(uint64_u *)&g_149e47708, a1);
}
