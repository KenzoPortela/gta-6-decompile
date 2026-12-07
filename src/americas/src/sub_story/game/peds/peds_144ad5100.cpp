#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad5100.h"
#include "americas/src/sub_story/game/task/ai_1411e1020.h"
#include "americas/src/sub_story/game/task/ai_1411e1050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d12f8 *sub_144ad5100(void)
{
    struct class_1466d12f8 *v1;

    v1 = (struct class_1466d12f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466d12f8 *)(v1))->ctor();
    }
    return v1;
}
