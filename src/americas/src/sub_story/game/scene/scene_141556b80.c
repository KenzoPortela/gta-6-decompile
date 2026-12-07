#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141556b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141556be0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

uint64_t sub_141556b80(struct s_141556b80_0 *a1)
{
    struct s_141556b80_32 *v1;

    v1 = (struct s_141556b80_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v1 = (struct s_141556b80_32 *)sub_144dd30b0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_141556b80_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
            if (v1 != NULL) {
                return sub_141556be0(v1);
            }
        }
    }
    return (uint64_t)v1;
}
