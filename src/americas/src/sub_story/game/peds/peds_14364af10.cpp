#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364af10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

struct class_14647d050 *sub_14364af10(void)
{
    struct class_14647d050 *v1;

    v1 = (struct class_14647d050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14647d050 *)(v1))->ctor();
    }
    return v1;
}
