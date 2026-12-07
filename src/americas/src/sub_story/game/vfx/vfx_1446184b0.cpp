#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1446184b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14425e120.h"
#include "americas/src/sub_story/game/vfx/vfx_1446184f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466412c0 *sub_1446184b0(void)
{
    struct class_1466412c0 *v1;

    v1 = (struct class_1466412c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1466412c0 *)(v1))->ctor();
    }
    return v1;
}
