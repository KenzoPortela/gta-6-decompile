#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee1a20.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdaf0.h"

void class_146559a90::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146559a90_vtbl *)((void *)&g_146559a90));
    sub_1454cdaf0(this);
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
