#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423451a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_142344dc0.h"
#include "americas/src/sub_story/game/control/control_142344e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *class_1461bb638::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb560));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bb5f8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bb608;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb618;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb628;
    this->vt = ((struct class_1461bb638_vtbl *)((void *)&g_1461bb638));
    this->f0x18_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x28_64)));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}
