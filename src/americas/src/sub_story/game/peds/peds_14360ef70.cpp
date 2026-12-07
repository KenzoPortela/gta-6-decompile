#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360ef70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145996b60.h"

struct class_1464779d0 *sub_14360ef70(void)
{
    struct class_1464779d0 *v1;

    v1 = (struct class_1464779d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1464779d0 *)(v1))->ctor();
    }
    return v1;
}
