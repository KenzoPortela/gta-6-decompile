#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b948d0.h"
#include "americas/src/sub_story/game/peds/peds_142e81b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b94900.h"

struct class_146509b90 *sub_145b948d0(void)
{
    struct class_146509b90 *v1;

    v1 = (struct class_146509b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(640, 8);
    if (v1 != NULL) {
        ((struct class_146509b90 *)(v1))->ctor();
    }
    return v1;
}
