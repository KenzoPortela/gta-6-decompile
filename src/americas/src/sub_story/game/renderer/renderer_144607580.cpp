#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144607580.h"
#include "americas/src/sub_story/game/network/network_142103270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2eb90.h"

struct class_146644ea0 *sub_144607580(void)
{
    struct class_146644ea0 *v1;

    v1 = (struct class_146644ea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644ea0 *)(v1))->ctor();
    }
    return v1;
}
