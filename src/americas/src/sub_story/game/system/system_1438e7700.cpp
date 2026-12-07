#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438e7700.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651cb70 *class_14651cb70::deleting_dtor(uint32_t a2)
{
    ((struct class_146622660 *)((struct class_146622660 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
