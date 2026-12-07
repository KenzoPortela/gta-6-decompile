#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

void *sub_144f013e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f01400(a1);
    return (void *)(v1 != 0 ? v1 + 16 : v1);
}
