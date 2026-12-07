#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0ddc0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146376fb0 *sub_145d0ddc0(void)
{
    struct class_146376fb0 *v1;

    v1 = (struct class_146376fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146376fb0 *)(v1))->ctor();
    }
    return v1;
}
