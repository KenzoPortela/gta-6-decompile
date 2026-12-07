#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"
#include "americas/src/sub_story/game/system/system_1451ee620.h"

uint64_t sub_1451ee600(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1471277d8, 1);
    if (v1 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451ee620)(0);
    }
    return   v1;
}
