#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a49260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f430.h"

struct class_14673a110 *class_14673a110::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = (void *)&g_14673a110;
    sub_14593f430((void *)this + 160);
    sub_140bd6970((void *)this + 152);
    sub_141a49260((void *)this + 144);
    sub_140ea94a0((void *)this + 136);
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
