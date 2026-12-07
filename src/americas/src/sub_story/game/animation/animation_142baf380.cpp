#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baf380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145b14190.h"

struct class_14633ce60 *sub_142baf380(void)
{
    struct class_14633ce60 *v1;

    v1 = (struct class_14633ce60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_14633ce60 *)(v1))->ctor();
    }
    return v1;
}
