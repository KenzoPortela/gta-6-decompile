#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca8490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e40.h"

struct class_14671cc48 *sub_144ca8490(void)
{
    struct class_14671cc48 *v1;

    v1 = (struct class_14671cc48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671cc48 *)(v1))->ctor();
    }
    return v1;
}
