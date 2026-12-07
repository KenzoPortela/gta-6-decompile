#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ef1d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void *sub_140ef1d90(struct s_140ef1d90_0 *a1, void *a2)
{
    struct s_140ef1d90_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        if (a1->f0x30_8 == 3) {
            v1 = (struct s_140ef1d90_32 *)sub_144f03110(a1->f0x9c_32);
            if (v1 != NULL) {
                v2 = sub_14296ade0(v1->f0x8_64);
                a1 = (struct s_140ef1d90_0 *)(v2 != 0 ? v2 : (uint64_t)a1);
            }
            return (void *)a1;
        }
    }
    return sub_140ef1de0(a1, a2);
}
