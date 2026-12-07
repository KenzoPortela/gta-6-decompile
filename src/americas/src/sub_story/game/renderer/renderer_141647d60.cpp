#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141647d60.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/system/system_140f9c7d0.h"
#include "americas/src/sub_story/game/system/system_140f9c840.h"
#include "americas/src/sub_story/game/audio/audio_14161dd40.h"

struct class_1466786c0 *class_1466786c0::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_140f9c800(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_1466786c0::ctor_2()
{
    this->vt = ((struct class_1466786c0_vtbl *)((void *)&g_1466786c0));
    sub_140f9c840(((struct class_14668baa0 *)(this)));
    ((struct class_14668baa0 *)((struct class_14668baa0 *)this))->ctor(); return;
}
