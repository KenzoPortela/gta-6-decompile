#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c9e0.h"

struct class_1463e0760 *sub_1432e2960(void)
{
    struct class_1463e0760 *v1;

    v1 = (struct class_1463e0760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e0760 *)(v1))->ctor();
    }
    return v1;
}
