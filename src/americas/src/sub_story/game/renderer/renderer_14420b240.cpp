#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b240.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b72c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465c28b0 *class_1465c28b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd4f0 *)((struct class_1465bd4f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
