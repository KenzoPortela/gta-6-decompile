#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14593b7d0.h"

struct class_14634fd50 *sub_142ccc5a0(void)
{
    struct class_14634fd50 *v1;

    v1 = (struct class_14634fd50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14634fd50 *)(v1))->ctor();
    }
    return v1;
}
