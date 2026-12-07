#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7a50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/renderer/renderer_142010090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1463e47f0 *class_1463e47f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1463e47f0::dtor()
{
    uint32_t v1;

    this->vt = ((struct class_1463e47f0_vtbl *)((void *)&g_1463e47f0));
    v1 = this->f0x30_32;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144e89be0(v1);
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
