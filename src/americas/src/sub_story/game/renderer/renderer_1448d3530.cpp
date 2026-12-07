#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3530.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d34c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_14668d0a0 *sub_1448d3530(struct class_14668d0a0 *a1, uint32_t a2)
{
    ((struct class_14668d0a0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}
