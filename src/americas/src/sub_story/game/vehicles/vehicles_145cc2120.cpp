#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14620c080 *sub_145cc2120(void)
{
    struct class_14620c080 *v1;

    v1 = (struct class_14620c080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_14620c080 *)(v1))->ctor();
    }
    return v1;
}
