#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae1c30.h"
#include "americas/src/sub_story/game/scene/scene_143f3c6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465608c0 *class_1465608c0__deleting_dtor(struct class_1465608c0 *a1, uint32_t a2)
{
    ((struct class_1465608c0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}
