#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403df120.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8070.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146678340 *class_146678340::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_1403df150();
    }
    return this;
}

void class_14668b4c0::sub_1403df150()
{
    sub_144ea30b0(64, ((struct class_1466768c0 *)(this))); return;
}

void class_146678340::ctor()
{
    this->vt = ((struct class_146678340_vtbl *)((void *)&g_146678340));
    sub_1403a8070(((struct class_14668b4c0 *)(this)));
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}
