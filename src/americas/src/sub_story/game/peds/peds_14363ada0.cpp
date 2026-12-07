#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363ada0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c0730.h"

struct class_14647fac0 *sub_14363ada0(void)
{
    struct class_14647fac0 *v1;

    v1 = (struct class_14647fac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        ((struct class_14647fac0 *)(v1))->ctor();
    }
    return v1;
}
