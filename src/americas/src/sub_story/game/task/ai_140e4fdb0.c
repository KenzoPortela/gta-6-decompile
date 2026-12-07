#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"

uint128_t sub_140e4fdb0(void *a1)
{
    v256_t v1;

    v1 = *(v256_u *)&g_14ab5cdc0;
    *(v256_u *)a1 = v1;
    return trunc128_256(v1);
}
