#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b3250.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_141558bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141558d00.h"
#include "americas/src/sub_story/game/renderer/renderer_141776ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777040.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_14662e9f0 *class_14662e9f0::vf0(uint32_t a2)
{
    struct s_1458b3250_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f790));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_14662e9f0::ctor()
{
    this->vt = ((struct class_14662e9f0_vtbl *)((void *)&g_14662e9f0));
    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor(); return;
}
