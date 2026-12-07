#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae4210.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463245e0 *sub_142ae4210(void)
{
    struct class_1463245e0 *v1;

    v1 = (struct class_1463245e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_1463245e0 *)(v1))->ctor();
    }
    return v1;
}
