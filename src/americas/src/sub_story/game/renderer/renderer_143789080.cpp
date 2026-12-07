#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143789080.h"
#include "americas/src/sub_story/game/frontend/frontend_140fca3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bdd0.h"

struct class_1465097a0 *sub_143789080(void)
{
    struct class_1465097a0 *v1;

    v1 = (struct class_1465097a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465097a0 *)(v1))->ctor();
    }
    return v1;
}
