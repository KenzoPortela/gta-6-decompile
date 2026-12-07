#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143181280.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/animation/animation_1431810d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668c2b0 *class_14668c2b0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668c330 *)((struct class_14668c330 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
