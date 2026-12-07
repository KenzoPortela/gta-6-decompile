#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c080.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/camera/camera_14203e8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b8b0 *class_14647b8b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465fcb70 *)((struct class_1465fcb70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
