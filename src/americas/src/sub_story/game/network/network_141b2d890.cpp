#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2d890.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/peds/peds_1414bf530.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146632c50 *class_146632c50::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146632c50::dtor()
{
    struct s_141b2d8c0_32 *v1;
    uint32_t v2, v5;
    struct class_14663bde0 *v3;
    struct s_141b2d8c0_33 *v4;
    struct class_14663bde0 *v6;
    void *v7;
    uint64_t v8;
    struct s_140eb2c20_0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct s_14503e5c0_0 *v12;

    this->vt = ((struct class_146632c50_vtbl *)((void *)&g_146632c50));
    sub_140eb0e80(this);
    v1 = (struct s_141b2d8c0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            sub_140eaf320(v1);
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    v4 = (struct s_141b2d8c0_33 *)this->f0x30_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v4)));
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v4);
        }
    }
    v7 = (void *)this->f0x18_64;
    v8 = this->f0x20_64;
    if (v8 != 0) {
        do {
            v9 = ((struct s_140eb2c20_0 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v9 != NULL) {
                sub_140eb2c20(v9);
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v9);
            }
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)this->f0x18_64;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, v7);
    v12 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
