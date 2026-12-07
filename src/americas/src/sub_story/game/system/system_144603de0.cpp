#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a368e0.h"

struct class_146645d50 *sub_144603de0(void)
{
    struct class_146645d50 *v1;

    v1 = (struct class_146645d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146645d50 *)(v1))->ctor_2();
    }
    return v1;
}
