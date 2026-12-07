#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ebb20.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"

uint64_t sub_1437ebb20(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140c373a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 3)(v1);
}
