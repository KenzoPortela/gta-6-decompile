#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14197ff70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/streaming/streaming_14197ff20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146686de0::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146686de0_vtbl *)((void *)&g_146686de0));
    sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)this)) + 280)));
    v1 = this->f0x120_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_64 = 0;
    sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)this)) + 264)));
    v2 = this->f0x110_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x110_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}
