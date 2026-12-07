#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b9ff0.h"
#include "americas/src/sub_story/game/peds/peds_142002990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a25da0.h"

struct class_1463d7260 *sub_1431b9ff0(void)
{
    struct class_1463d7260 *v1;

    v1 = (struct class_1463d7260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d7260 *)(v1))->ctor();
    }
    return v1;
}
