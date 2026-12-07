#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ae50f0.h"
#include "americas/src/sub_story/game/script/script_1416aa4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d6b0.h"

struct class_146324000 *sub_142ae50f0(void)
{
    struct class_146324000 *v1;

    v1 = (struct class_146324000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146324000 *)(v1))->ctor();
    }
    return v1;
}
