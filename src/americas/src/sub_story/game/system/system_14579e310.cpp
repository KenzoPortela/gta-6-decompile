#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14579e310.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/system/system_144603d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648310 *class_146648310::deleting_dtor(uint32_t a2)
{
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
