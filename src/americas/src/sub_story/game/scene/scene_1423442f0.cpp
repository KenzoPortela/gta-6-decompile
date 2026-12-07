#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423442f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/system/system_1416f6fd0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/scene/scene_142344250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *class_1461bb730::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb650));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bb6f0;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bb700;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb710;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb720;
    this->vt = ((struct class_1461bb730_vtbl *)((void *)&g_1461bb730));
    this->f0x20_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x30_64)));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}
