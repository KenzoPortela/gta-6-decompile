#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ef620.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/scene/scene_1405270e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void class_1461f5e00::dtor()
{
    uint32_t v1;

    this->vt = ((struct class_1461f5e00_vtbl *)((void *)&g_1461f5e00));
    v1 = this->f0x8c_32;
    if (v1 != -1) {
        sub_1405270e0(v1, this);
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 16))); return;
}
