#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142348da0.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586f380.h"

struct class_1461b4740 *sub_142348da0(void *a1, uint32_t a2)
{
    struct class_1461b4740 *v1;

    v1 = ((struct class_1461b4740 *)(((char *)(a1)) - 16));
    ((struct class_1461b4740 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}
