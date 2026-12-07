#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142344a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/scene/scene_142344970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9ca0 *class_1461bd918::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bd840));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bd8d8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bd8e8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bd8f8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bd908;
    this->vt = ((struct class_1461bd918_vtbl *)((void *)&g_1461bd918));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}
