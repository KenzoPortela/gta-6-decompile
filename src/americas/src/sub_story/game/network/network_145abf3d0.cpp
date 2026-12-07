#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf3d0.h"
#include "americas/src/sub_story/game/peds/peds_141d29a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146525a40 *sub_145abf3d0(void)
{
    struct class_146525a40 *v1;

    v1 = (struct class_146525a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146525a40 *)(v1))->ctor();
    }
    return v1;
}
