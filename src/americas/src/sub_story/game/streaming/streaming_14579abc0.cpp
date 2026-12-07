#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3630.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_1463d83c0 *class_1463d83c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d8330 *)((struct class_1463d8330 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
