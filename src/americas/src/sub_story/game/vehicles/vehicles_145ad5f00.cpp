#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad5f00.h"
#include "americas/src/sub_story/game/animation/animation_141d30ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653d620 *sub_145ad5f00(void)
{
    struct class_14653d620 *v1;

    v1 = (struct class_14653d620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14653d620 *)(v1))->ctor();
    }
    return v1;
}
