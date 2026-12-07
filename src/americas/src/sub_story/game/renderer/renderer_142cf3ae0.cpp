#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf3ae0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634d3a0 *class_14634d3a0::deleting_dtor(uint32_t a2)
{
    sub_140ca7900(((struct class_146354540 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
