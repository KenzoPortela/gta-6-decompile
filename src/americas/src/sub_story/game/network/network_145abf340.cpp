#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf340.h"
#include "americas/src/sub_story/game/peds/peds_141d29870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146524d80 *sub_145abf340(void)
{
    struct class_146524d80 *v1;

    v1 = (struct class_146524d80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146524d80 *)(v1))->ctor();
    }
    return v1;
}
