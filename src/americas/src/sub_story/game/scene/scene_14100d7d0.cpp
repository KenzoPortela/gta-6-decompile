#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100d7d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/audio/audio_140be9e70.h"

void class_1461f66f0::dtor()
{
    void *v1;

    this->vt = ((struct class_1461f66f0_vtbl *)((void *)&g_1461f66f0));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x20_64 = 0;
    }
    this->f0x38_64 = 0;
    return;
}
