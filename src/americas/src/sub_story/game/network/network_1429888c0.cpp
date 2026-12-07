#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429888c0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1465fbf80 *class_1465fbf80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465fbf80_vtbl *)((void *)&g_1465fbf80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)this + 184)))->dtor();
    ((struct class_146650250 *)((struct class_146650250 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
