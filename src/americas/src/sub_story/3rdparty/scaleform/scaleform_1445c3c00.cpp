#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3c00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_141d08450.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_14552d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed80.h"

uint64_t sub_1445c3c00(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146635a68 *)((struct class_146635a68 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

struct class_146635a68 *class_146635a68::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146635a68::dtor()
{
    struct s_1445c3c40_32 *v1;
    struct class_14663bde0 *v2;
    struct s_14503e5c0_0 *v3;
    struct s_1445c3c40_33 *v4, *v18;
    uint64_t v5, v19;
    void *v6, *v8, *v9;
    struct s_14503e5c0_0 *v7;
    uint32_t v10;
    struct class_14663bde0 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;
    struct s_140d07710_0 *v16;
    struct s_14503e5c0_0 *v17;
    struct class_14663bde0 *v20;

    this->vt = ((struct class_146635a68_vtbl *)((void *)&g_146635a68));
    this->f0x10_64 = (uint64_t)&g_146635a70;
    v1 = (struct s_1445c3c40_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct class_14663bde0 *)this->f0x20_64;
        v2->vt->vf8__purecall(v2);
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v3 = (struct s_14503e5c0_0 *)v1->f0x1c8_64;
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v3, 112);
    }
    v1->f0x1c8_64 = 0;
    v4 = (struct s_1445c3c40_33 *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = v4->f0x18_64;
        v4->f0x18_64 = v5 - 1;
        if (v5 == 1) {
            sub_1402bd1e0(v4);
        }
    }
    v6 = ((char *)((void *)v1)) + 128;
    v1->f0x0_64 = 0;
    sub_1456bed80(((struct s_140180f00_0 *)(v6)), 1);
    sub_14552d240(((struct class_146568df0 *)(v1->f0x1c8_64)));
    sub_1456bebf0(((struct s_140180f00_0 *)(v6)));
    v7 = (struct s_14503e5c0_0 *)v1->f0x70_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = (void *)(v1->f0x40_64 & 0xfffffffffffffffc);
    v9 = ((char *)(v8)) + 8;
    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
    if (v10 == 1) {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v8);
    }
    v12 = (struct s_14503e5c0_0 *)v1->f0x30_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    v13 = (struct s_14503e5c0_0 *)v1->f0x28_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_14503e5c0_0 *)v1->f0x20_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = (struct s_14503e5c0_0 *)v1->f0x18_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    v16 = (struct s_140d07710_0 *)v1->f0x10_64;
    if (v16 != NULL) {
        sub_140d07710(v16);
    }
    v17 = (struct s_14503e5c0_0 *)v1->f0x8_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    v18 = (struct s_1445c3c40_33 *)v1->f0x0_64;
    if (v18 != NULL) {
        v19 = v18->f0x18_64;
        v18->f0x18_64 = v19 - 1;
        if (v19 == 1) {
            sub_1402bd1e0(v18);
        }
    }
    v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v20->vt->vf12__purecall(v20, v1);
    v2 = (struct class_14663bde0 *)this->f0x20_64;
    v2->vt->vf8__purecall(v2);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
