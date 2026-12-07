#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"

void class_1463fbe50::dtor()
{
    this->vt = ((struct class_1463fbe50_vtbl *)((void *)&g_1463fbe50));
    if ((this->f0xc6_8 & 2) == 0) {
        sub_140f96fc0(this);
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}
