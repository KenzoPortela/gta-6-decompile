#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246e6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fc210 *class_1465fc210::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465fc210_vtbl *)((void *)&g_1465fc210));
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 272)));
    v2 = this->f0x118_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
