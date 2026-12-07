#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a36920.h"

struct class_146719dd0 *sub_144ca2900(void)
{
    struct class_146719dd0 *v1;

    v1 = (struct class_146719dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146719dd0 *)(v1))->ctor();
    }
    return v1;
}
