#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb8d00.h"
#include "americas/src/sub_story/game/task/ai_1453b7e70.h"

uint64_t sub_14211dab0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e56d88;
    if (v1 != 0) {
        return sub_1453b7e70(v1);
    }
    return 0;
}
