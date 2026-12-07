#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9c7d0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/system/system_140f9c840.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146677800 *class_146677800::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_140f9c800(((struct class_14668b560 *)(this)));
    }
    return this;
}

void sub_140f9c800(struct class_14668b560 *a1)
{
    sub_144ea30b0(272, ((struct class_1466768c0 *)(a1))); return;
}

void class_146677800::ctor()
{
    this->vt = ((struct class_146677800_vtbl *)((void *)&g_146677800));
    sub_140f9c840(((struct class_14668baa0 *)(this)));
    ((struct class_14668baa0 *)((struct class_14668baa0 *)this))->ctor(); return;
}
