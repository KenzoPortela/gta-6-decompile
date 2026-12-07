#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432e0dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145946860.h"

struct class_1463e0e00 *sub_1432e0dd0(void)
{
    struct class_1463e0e00 *v1;

    v1 = (struct class_1463e0e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e0e00 *)(v1))->ctor();
    }
    return v1;
}
