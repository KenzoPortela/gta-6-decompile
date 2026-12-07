#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc41e0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655df20 *class_14655df20::deleting_dtor(uint64_t a2)
{
    ((struct class_146547300 *)((struct class_146547300 *)this))->dtor(a2);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
