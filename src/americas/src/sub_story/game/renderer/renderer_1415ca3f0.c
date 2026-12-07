#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

uint64_t sub_1415ca3f0(struct s_1415ca3f0_0 *a1)
{
    struct s_1415ca3f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1415ca3f0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL && (v1->f0xb79_8 & 8) != 0) {
            return sub_1450021b0(v1->f0x688_64);
        }
    }
    return 0;
}
