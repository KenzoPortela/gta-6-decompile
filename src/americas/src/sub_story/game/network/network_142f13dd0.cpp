#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f13dd0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639b610 *sub_142f13dd0(struct class_14639b610 *a1, uint32_t a2)
{
    ((struct class_14639b610 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}
