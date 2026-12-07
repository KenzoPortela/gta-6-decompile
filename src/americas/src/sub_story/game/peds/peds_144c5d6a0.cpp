#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c5d6a0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/peds/peds_144c5d430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467137d0 *class_1467137d0::deleting_dtor(uint32_t a2)
{
    ((struct class_146712d10 *)((struct class_146712d10 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
