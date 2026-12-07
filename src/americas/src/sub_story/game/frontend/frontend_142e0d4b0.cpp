#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0d4b0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef5f0.h"

struct class_146384d20 *sub_142e0d4b0(void)
{
    struct class_146384d20 *v1;

    v1 = (struct class_146384d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146384d20 *)(v1))->ctor();
    }
    return v1;
}
