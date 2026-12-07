#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int32_t sub_14205f860(struct s_14205f860_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14205f860_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    for (;;) {
        v1 = a1->f0x30_8;
        if (v1 == 3) break;
        if (v1 != 2) {
            return 0;
        }
        a1 = (struct s_14205f860_0 *)sub_144eb3750(a1->f0x9c_32);
        if (a1 == NULL) {
            return 0;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14205f860_32 *)sub_144f03110(v2);
    if (v3 != NULL) {
        return sub_14296bbb0(v3->f0x50_32);
    }
    return sub_144e238f0(v2);
}
