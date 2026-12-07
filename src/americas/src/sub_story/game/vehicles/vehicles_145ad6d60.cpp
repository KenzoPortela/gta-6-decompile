#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647ad20 *sub_145ad6d60(void)
{
    struct class_14647ad20 *v1;

    v1 = (struct class_14647ad20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647ad20 *)(v1))->ctor();
    }
    return v1;
}
