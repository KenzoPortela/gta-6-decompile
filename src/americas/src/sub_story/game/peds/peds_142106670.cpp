#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142106670.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

void class_146651560::sub_142106670()
{
    uint32_t v1;

    v1 = this->f0x658_32;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    this->f0x658_32 = v1 | 2;
    this->vt->vf169(this); return;
}
