#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b14480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640d570 *sub_145b14480(void)
{
    struct class_14640d570 *v1;

    v1 = (struct class_14640d570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_14640d570 *)(v1))->ctor();
    }
    return v1;
}
