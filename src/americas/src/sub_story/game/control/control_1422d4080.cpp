#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d4080.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1465283f0 *class_1465283f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
