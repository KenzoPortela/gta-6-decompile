#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d79530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411db610.h"
#include "americas/src/sub_story/game/audio/audio_141b27750.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f430.h"

struct class_146739d90 *class_146739d90::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146739d90::ctor_2()
{
    this->vt = ((struct class_146739d90_vtbl *)((void *)&g_146739d90));
    sub_14593f430(((char *)((void *)this)) + 168);
    sub_140ead380(((char *)((void *)this)) + 160);
    sub_140eaeda0(((struct class_146739880 *)(this))); return;
}
