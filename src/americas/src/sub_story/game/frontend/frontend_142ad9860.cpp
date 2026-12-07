#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb390.h"

struct class_146324c40 *sub_142ad9860(void)
{
    struct class_146324c40 *v1;

    v1 = (struct class_146324c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146324c40 *)(v1))->ctor();
    }
    return v1;
}
