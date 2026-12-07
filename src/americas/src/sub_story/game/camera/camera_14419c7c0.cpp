#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_14419c770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b0980 *class_1465b0980::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
