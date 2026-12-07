#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14363dbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145946b40.h"

struct class_14647eb10 *sub_14363dbc0(void)
{
    struct class_14647eb10 *v1;

    v1 = (struct class_14647eb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647eb10 *)(v1))->ctor();
    }
    return v1;
}
