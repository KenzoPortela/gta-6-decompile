#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82a0.h"

void class_146687200::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146687200_vtbl *)((void *)&g_146687200));
    sub_1453f82a0(this);
    this->f0xf4_32 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 160)))->dtor();
    sub_140486740(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 136)));
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}
