#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b180.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"

int32_t sub_14411b180(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2;

    if ((uint32_t)sub_140bd2f00(a1, a2) == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if (sub_140ea58b0(a1, a2, v1) == a3) break;
        v2 = v1 + 1;
        if (v2 >= (uint32_t)sub_140bd2f00(a1, a2)) {
            return 0xffffffff;
        }
        v1 = v2;
    }
    return v1;
}
