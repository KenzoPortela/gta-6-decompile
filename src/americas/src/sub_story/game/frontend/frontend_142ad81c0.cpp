#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad81c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a120.h"

struct class_146325480 *sub_142ad81c0(void)
{
    struct class_146325480 *v1;

    v1 = (struct class_146325480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146325480 *)(v1))->ctor();
    }
    return v1;
}
