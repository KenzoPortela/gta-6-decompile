#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14363d1d0.h"
#include "americas/src/sub_story/game/camera/camera_14363d160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_146484290 *class_146484290::deleting_dtor(uint32_t a2)
{
    ((struct class_14647eca0 *)((struct class_14647eca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
