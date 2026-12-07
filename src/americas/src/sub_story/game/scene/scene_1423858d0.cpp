#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423858d0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc960 *sub_1423858d0(void *a1, uint32_t a2)
{
    struct class_1461cc960 *v1;

    v1 = ((struct class_1461cc960 *)(((char *)(a1)) - 96));
    ((struct class_1461cc960 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}
