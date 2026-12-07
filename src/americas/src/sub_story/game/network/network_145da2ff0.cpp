#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da2ff0.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/network/network_141de72b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652e070 *sub_145da2ff0(void)
{
    struct class_14652e070 *v1;

    v1 = (struct class_14652e070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14652e070 *)(v1))->ctor();
    }
    return v1;
}
