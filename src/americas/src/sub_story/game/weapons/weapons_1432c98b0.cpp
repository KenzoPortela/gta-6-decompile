#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c98b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/script/script_141b46b20.h"
#include "americas/src/sub_story/game/network/network_141cf8580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1463e4200 *class_1463e4200::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e4200_vtbl *)((void *)&g_1463e4200));
    sub_141cf8580(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
