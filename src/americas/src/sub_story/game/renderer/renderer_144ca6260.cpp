#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6260.h"
#include "americas/src/sub_story/game/task/ai_143c47170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c170.h"

struct class_14671cf50 *sub_144ca6260(void)
{
    struct class_14671cf50 *v1;

    v1 = (struct class_14671cf50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671cf50 *)(v1))->ctor();
    }
    return v1;
}
