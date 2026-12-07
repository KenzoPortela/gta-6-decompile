#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433daaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145946920.h"

struct class_1463fed20 *sub_1433daaa0(void)
{
    struct class_1463fed20 *v1;

    v1 = (struct class_1463fed20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463fed20 *)(v1))->ctor_2();
    }
    return v1;
}
