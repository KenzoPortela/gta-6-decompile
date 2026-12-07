#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f3360.h"
#include "americas/src/sub_story/game/peds/peds_140806450.h"
#include "americas/src/sub_story/game/physics/physics_141c6e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ca7f0 *sub_1442f3360(void)
{
    struct class_1465ca7f0 *v1;

    v1 = (struct class_1465ca7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465ca7f0 *)(v1))->ctor();
    }
    return v1;
}
