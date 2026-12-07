#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144610ae0.h"
#include "americas/src/sub_story/game/task/ai_142104970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7c20.h"

struct class_146642c60 *sub_144610ae0(void)
{
    struct class_146642c60 *v1;

    v1 = (struct class_146642c60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642c60 *)(v1))->ctor();
    }
    return v1;
}
