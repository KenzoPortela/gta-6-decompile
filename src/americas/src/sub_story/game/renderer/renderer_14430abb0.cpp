#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430abb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141507290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b1f0.h"

struct class_1465c9110 *sub_14430abb0(void)
{
    struct class_1465c9110 *v1;

    v1 = (struct class_1465c9110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9110 *)(v1))->ctor();
    }
    return v1;
}
