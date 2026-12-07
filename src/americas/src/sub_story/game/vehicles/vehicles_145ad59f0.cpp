#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad59f0.h"
#include "americas/src/sub_story/game/animation/animation_141d2fa00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653d450 *sub_145ad59f0(void)
{
    struct class_14653d450 *v1;

    v1 = (struct class_14653d450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14653d450 *)(v1))->ctor();
    }
    return v1;
}
