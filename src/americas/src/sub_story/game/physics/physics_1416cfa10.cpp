#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa10.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b1f0 *sub_1416cfa10(void)
{
    struct class_14647b1f0 *v1;

    v1 = (struct class_14647b1f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        ((struct class_14647b1f0 *)(v1))->ctor();
    }
    return v1;
}
