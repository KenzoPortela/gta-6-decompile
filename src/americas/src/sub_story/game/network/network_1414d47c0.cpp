#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d47c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d47f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a0f90 *sub_1414d47c0(void)
{
    struct class_1461a0f90 *v1;

    v1 = (struct class_1461a0f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 8);
    if (v1 != NULL) {
        ((struct class_1461a0f90 *)(v1))->ctor();
    }
    return v1;
}
