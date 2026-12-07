#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14579cf40.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/vfx/vfx_141af20b0.h"
#include "americas/src/sub_story/game/peds/peds_144326e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2d10 *class_1465d2d10::deleting_dtor(uint32_t a2)
{
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
