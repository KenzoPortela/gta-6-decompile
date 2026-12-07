#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458da210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146630f10 *class_146630f10::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146630f10::ctor_2()
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v5, *v7, *v10;
    struct s_140181f60_0 *v6, *v8, *v9;

    this->vt = ((struct class_146630f10_vtbl *)((void *)&g_146630f10));
    v1 = (struct s_140181f60_0 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 88;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x80_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x80_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
    }
    v5 = (void *)this->f0x70_64;
    VCALL(v5, 2)(v5, this->f0x78_64);
    v6 = (struct s_140181f60_0 *)this->f0x40_64;
    if (v6 != NULL) {
        v7 = ((char *)((void *)this)) + 24;
        sub_14503e5b0(v6);
        v8 = (struct s_140181f60_0 *)this->f0x40_64;
        sub_140181f60(v8, ((struct s_140181fb0_3 *)(v7)));
        sub_14503e5c0(v8);
        v9 = (struct s_140181f60_0 *)this->f0x40_64;
        if (v9 != NULL) {
            sub_14503e5c0(v9);
        }
    }
    v10 = (void *)this->f0x30_64;
    VCALL(v10, 2)(v10, this->f0x38_64); return;
}
