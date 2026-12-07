#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b38d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9eae0.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t sub_1445b38d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1466379a0 *)((struct class_1466379a0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

struct class_1466379a0 *class_1466379a0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_1466379a0::dtor()
{
    struct s_1445b3910_32 *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;
    struct s_1445b3910_33 *v4;
    uint32_t v5, v9;
    struct class_14663bde0 *v6;
    void *v7, *v8;
    struct class_14663bde0 *v10;
    struct class_146631240 *v11;
    struct class_146632c30 *v12;
    struct s_140d07710_0 *v13;

    this->vt = ((struct class_1466379a0_vtbl *)((void *)&g_1466379a0));
    this->f0x18_64 = (uint64_t)&g_146637d60;
    sub_1445b3a00(this);
    sub_141a9ec80(((struct class_146632c30 *)(this->f0xe0_64)));
    v1 = (struct s_1445b3910_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1->f0x28_64);
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1->f0x10_64);
        v4 = (struct s_1445b3910_33 *)v1->f0x8_64;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v4, __noarg);
        }
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 288)))->dtor();
    v7 = (void *)(this->f0x100_64 & 0xfffffffffffffffc);
    v8 = ((char *)(v7)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v7);
    }
    v11 = (struct class_146631240 *)this->f0xf0_64;
    if (v11 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
    }
    v12 = (struct class_146632c30 *)this->f0xe0_64;
    if (v12 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v12)));
    }
    v13 = (struct s_140d07710_0 *)this->f0xd8_64;
    if (v13 != NULL) {
        sub_140d07710(v13);
    }
    ((struct class_146636050 *)((struct class_146636050 *)this))->dtor(); return;
}

void sub_1445b3a00(struct s_1445b3a00_0 *a1)
{
    void *v1, *v8, *v9;
    struct s_1445b3a00_32 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_14503e5c0_0 *v7;
    uint32_t v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;

    v1 = (void *)a1->f0x110_64;
    if (v1 == NULL) {
        a1->f0x110_64 = 0;
        return;
    }
    v2 = ((struct s_140007210_32 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = 16;
        v5 = 0;
        do {
            v6 = *(uint64_u *)v1 + v4;
            if (*(uint64_u *)v6 == -2) goto continue_b9;
            v7 = ((struct class_146568df0 *)(*(ptr_u *)(v6 + 24)));
            if (v7 != NULL) {
                sub_14503e5c0(v7);
            }
            v8 = (void *)(*(uint64_u *)(v6 + 16) & 0xfffffffffffffffc);
            v9 = ((char *)(v8)) + 8;
            v10 = atomic_add32((uint64_t)v9, 0xffffffff);
            if (v10 == 1) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11->vt->vf12__purecall(v11, v8);
            }
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        continue_b9:
            v5 = v5 + 1;
            v4 = v4 + 32;
        } while (v5 <= v3);
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, *(uint64_u *)v1);
        *(uint64_u *)v1 = 0;
    }
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13->vt->vf12__purecall(v13, v1);
    a1->f0x110_64 = 0;
    return;
}
