#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae4150.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142ae4150(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        ((struct class_1463245e0 *)((struct class_1463245e0 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}
