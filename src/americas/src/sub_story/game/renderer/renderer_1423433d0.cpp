#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423433d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142343150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bcd90 *sub_1423433d0(void *a1, uint32_t a2)
{
    struct class_1461bcd90 *v1;

    v1 = ((struct class_1461bcd90 *)(((char *)(a1)) - 16));
    ((struct class_1461bcd90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    return v1;
}
