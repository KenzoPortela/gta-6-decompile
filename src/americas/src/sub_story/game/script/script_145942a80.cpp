#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145942a80.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145942ab0.h"

struct class_146324210 *sub_145942a80(void)
{
    struct class_146324210 *v1;

    v1 = (struct class_146324210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146324210 *)(v1))->ctor();
    }
    return v1;
}
