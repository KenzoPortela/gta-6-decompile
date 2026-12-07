#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14180f4e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146636ef0 *class_146636ef0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636ef0::ctor_2()
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v6, v9, v12;
    struct s_14503e5c0_0 *v5;
    struct class_14663bde0 *v7;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v11;

    this->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x28_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + 8)));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
                v4 = this->f0x28_32;
            }
            v6 = v3 + 1;
            v1 = ((char *)(v1)) + 16;
            v3 = v6;
        } while (v3 < v4);
    }
    if (__builtin_expect(!!(this->f0x2c_32 == 0), 1)) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, this->f0x20_64);
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v8 = ((char *)(v1)) + 32;
    v9 = 0;
    for (;;) {
        v10 = ((struct class_146568df0 *)(*(ptr_u *)v8));
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
        v11 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v8)) - 8)));
        if (v11 != NULL) {
            sub_14503e5c0(v11);
        }
        v12 = v9 + 1;
        v8 = ((char *)(v8)) + 40;
        if (v12 >= this->f0x2c_32) break;
        v9 = v12;
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, this->f0x20_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
