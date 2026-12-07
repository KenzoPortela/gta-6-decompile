#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad6f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a0a0.h"

struct class_1463256a0 *sub_142ad6f90(void)
{
    struct class_1463256a0 *v1;

    v1 = (struct class_1463256a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463256a0 *)(v1))->ctor();
    }
    return v1;
}
