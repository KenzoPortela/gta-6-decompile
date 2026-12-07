#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440d3d0.h"
#include "americas/src/sub_story/game/animation/animation_1420e5b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b40b60.h"

struct class_14660f770 *sub_14440d3d0(void)
{
    struct class_14660f770 *v1;

    v1 = (struct class_14660f770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14660f770 *)(v1))->ctor();
    }
    return v1;
}
