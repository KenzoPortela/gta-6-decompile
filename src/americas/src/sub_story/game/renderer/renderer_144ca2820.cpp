#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca2820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0910.h"

struct class_146719e60 *sub_144ca2820(void)
{
    struct class_146719e60 *v1;

    v1 = (struct class_146719e60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146719e60 *)(v1))->ctor();
    }
    return v1;
}
