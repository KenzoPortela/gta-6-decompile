#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144601c60.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145afb8a0.h"

struct class_146646db0 *sub_144601c60(void)
{
    struct class_146646db0 *v1;

    v1 = (struct class_146646db0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146646db0 *)(v1))->ctor();
    }
    return v1;
}
