#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453224c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e04a0.h"
#include "americas/src/sub_story/game/task/ai_145322500.h"

int32_t sub_1453224c0(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_14[4];

    VCALL(a1, 2)(a1, local_14);
    v1 = sub_145322500(local_14, 4);
    v2 = sub_1405e04a0(a1, (uint32_t)v1);
    return v2;
}
