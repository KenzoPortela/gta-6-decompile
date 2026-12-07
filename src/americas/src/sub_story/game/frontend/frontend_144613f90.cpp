#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144613f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142105250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599d260.h"

struct class_146642180 *sub_144613f90(void)
{
    struct class_146642180 *v1;

    v1 = (struct class_146642180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642180 *)(v1))->ctor();
    }
    return v1;
}
