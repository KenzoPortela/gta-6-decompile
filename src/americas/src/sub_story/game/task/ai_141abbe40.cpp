#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abbe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_1412640e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146632900 *class_146632900::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146632900::ctor_2()
{
    this->vt = ((struct class_146632900_vtbl *)((void *)&g_146632900));
    ((struct class_1466324c0 *)((struct class_1466324c0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_146632880 *)((struct class_146632880 *)this))->ctor(); return;
}

void class_1466324c0::dtor()
{
    void *v1, *v2, *v4, *v6, *v11, *v15;
    uint64_t v3, v12;
    struct s_14503e5c0_0 *v5;
    struct s_141abbea0_32 *v7;
    struct s_1402b8500_0 *v8;
    struct s_14503e5c0_0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    struct s_14503e5c0_0 *v16;

    this->vt = ((struct class_1466324c0_vtbl *)((void *)&g_1466324c0));
    sub_1412640e0(this);
    v1 = (void *)this->f0xe0_64;
    if ((void *)v1 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v1)));
    }
    v2 = (void *)this->f0x68_64;
    v3 = this->f0x70_64;
    if (v3 != 0) {
        v4 = ((char *)(v2)) + (v3 << 6) - 16;
        do {
            v5 = ((struct class_146568df0 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v6 = *(ptr_u *)(((char *)(v4)) - 8);
            if ((void *)v6 != &g_146d328f8) {
                sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v6)));
            }
            v7 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(v4)) - 16)));
            if (v7 != NULL) {
                VCALL(&v7->f0x10_64, 2)(((char *)((void *)v7)) + 16);
            }
            v8 = ((struct s_140184940_32 *)(*(ptr_u *)(((char *)(v4)) - 24)));
            if (v8 != NULL) {
                sub_1402b8500(v8);
            }
            v9 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v4)) - 32)));
            if (v9 != NULL) {
                sub_14503e5c0(v9);
            }
            v4 = ((char *)(v4)) - 64;
            v3 = v3 - 1;
        } while (v3 != 0);
        v2 = (void *)this->f0x68_64;
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, v2);
    v11 = (void *)this->f0x48_64;
    v12 = this->f0x50_64;
    if (v12 == 0) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, v11);
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, this->f0x28_64); return;
    }
    v15 = ((char *)(v11)) + v12 * 48 - 40;
    do {
        v16 = ((struct class_146568df0 *)(*(ptr_u *)v15));
        if (v16 != NULL) {
            sub_14503e5c0(v16);
        }
        v15 = ((char *)(v15)) - 48;
        v12 = v12 - 1;
    } while (v12 != 0);
    v11 = (void *)this->f0x48_64;
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13->vt->vf12__purecall(v13, v11);
    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v14->vt->vf12__purecall(v14, this->f0x28_64); return;
}
