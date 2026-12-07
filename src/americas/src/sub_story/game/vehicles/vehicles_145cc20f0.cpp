#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc20f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad66c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14620c9a0 *sub_145cc20f0(void)
{
    struct class_14620c9a0 *v1;

    v1 = (struct class_14620c9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14620c9a0 *)(v1))->ctor();
    }
    return v1;
}
