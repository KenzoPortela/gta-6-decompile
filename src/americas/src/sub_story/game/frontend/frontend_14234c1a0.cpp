#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *class_1461bd1c8::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bd0f0));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bd188;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bd198;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bd1a8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bd1b8;
    this->vt = ((struct class_1461bd1c8_vtbl *)((void *)&g_1461bd1c8));
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}
