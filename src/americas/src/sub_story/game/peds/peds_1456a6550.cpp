#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a6550.h"
#include "americas/src/sub_story/game/weapons/weapons_1400ea0c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146344f50 *class_146344f50::deleting_dtor(uint32_t a2)
{
    this->f0x50_64 = 256;
    this->vt = ((struct class_146344f50_vtbl *)((void *)&g_14651d140));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
