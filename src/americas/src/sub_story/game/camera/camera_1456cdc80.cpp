#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cdc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14060ac10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_14641c040 *class_14641c040::deleting_dtor(uint32_t a2)
{
    ((struct class_14641cad0 *)((struct class_14641cad0 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_14641cad0::dtor_2()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14641cad0_vtbl *)((void *)&g_14641cad0));
    v1 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    return;
}
