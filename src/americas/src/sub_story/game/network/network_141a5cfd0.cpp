#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5cfd0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/text/text_1418a1860.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146636410 *class_146636410::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636410::dtor()
{
    void *v1, *v5, *v6;
    uint64_t v2;
    struct s_140d07710_0 *v3;
    struct class_14663bde0 *v4;
    uint32_t v7;
    struct class_14663bde0 *v8;
    struct s_14503e5c0_0 *v9;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;
    struct s_14503e5c0_0 *v16;
    struct s_14503e5c0_0 *v17;
    struct s_14503e5c0_0 *v18;
    struct class_146638538 *v19;

    this->vt = ((struct class_146636410_vtbl *)((void *)&g_146636410));
    v1 = (void *)this->f0x78_64;
    v2 = this->f0x80_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
            if (v3 != NULL) {
                sub_140d07710(v3);
            }
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x78_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(this->f0x68_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v5);
    }
    v9 = (struct s_14503e5c0_0 *)this->f0x60_64;
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    v10 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    v11 = (struct s_14503e5c0_0 *)this->f0x50_64;
    if (v11 != NULL) {
        sub_14503e5c0(v11);
    }
    v12 = (struct s_14503e5c0_0 *)this->f0x48_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    v13 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    v16 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v16 != NULL) {
        sub_14503e5c0(v16);
    }
    v17 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    v18 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v18 != NULL) {
        sub_14503e5c0(v18);
    }
    v19 = (struct class_146638538 *)this->f0x10_64;
    if (v19 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v19)));
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
