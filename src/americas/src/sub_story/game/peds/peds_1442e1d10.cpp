#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442e1d10.h"
#include "americas/src/sub_story/game/animation/animation_141d57100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cc720 *sub_1442e1d10(void)
{
    struct class_1465cc720 *v1;

    v1 = (struct class_1465cc720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1465cc720 *)(v1))->ctor();
    }
    return v1;
}
