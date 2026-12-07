#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296baf0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_14296baf0(uint64_t a1)
{
    uint64_t v1, v2, v3;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_144eb3780(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            v3 = sub_1411f9eb0(v2 + 64, 1, 1, 0, 0);
            return v3;
        }
    }
    return 0;
}
