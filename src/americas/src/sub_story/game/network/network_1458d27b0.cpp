#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458d27b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_141a8d550.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146727bf0 *class_146727bf0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146727bf0::ctor_2()
{
    struct s_1458d27e0_32 *v1;

    this->vt = ((struct class_146727bf0_vtbl *)((void *)&g_146727bf0));
    v1 = (struct s_1458d27e0_32 *)this->f0xf8_64;
    v1->f0x18_64 = 0;
    sub_14503e5c0(v1);
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_2(); return;
}
