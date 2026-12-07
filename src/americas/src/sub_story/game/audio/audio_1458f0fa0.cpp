#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f0fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_1454dce20.h"

struct class_146661db0 *class_146661db0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_146661db0::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_146661db0_vtbl *)((void *)&g_146661db0));
    this->f0x10_64 = (uint64_t)&g_146661df0;
    v1 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    sub_1454dce20(((struct class_14655f2f0 *)(this->f0x18_64))); return;
}
