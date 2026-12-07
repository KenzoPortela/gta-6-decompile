#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421001d0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1421001d0(struct s_141662600_0 *a1, void *a2, uint64_t a3, struct s_14503e5b0_0 *a4, uint64_t a5)
{
    struct s_14503e5b0_0 *v1, *v6;
    struct class_14663bde0 *v2;
    struct class_146638d88 *v3;
    void *v4;
    struct s_14503e5b0_0 *v5;

    v1 = (struct s_14503e5b0_0 *)a5;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_146638d88 *)v2->vt->vf10__purecall(v2, 48, 0);
    v3->f0x8_32 = 1;
    v4 = ((char *)((void *)v3)) + 16;
    v3->vt = ((struct class_146638d88_vtbl *)((void *)&g_146638d88));
    sub_140ebb920(v4);
    v3->f0x18_64 = 0;
    v3->f0x28_64 = 0;
    sub_140ebba60(((struct s_140343780_0 *)(v4)), a2);
    v3->f0x20_64 = a3;
    if (a4 != NULL) {
        sub_14503e5b0(a4);
    }
    v5 = (struct s_14503e5b0_0 *)v3->f0x18_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v3->f0x18_64 = (uint64_t)a4;
    if (v1 != NULL) {
        sub_14503e5b0(v1);
    }
    v6 = (struct s_14503e5b0_0 *)v3->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v3->f0x28_64 = (uint64_t)v1;
    sub_141662600(a1, &g_146d32af0, ((struct class_146639ac0 *)(v3)));
    sub_14503e5c0(((struct class_146568df0 *)(v3))); return;
}

struct class_146638d88 *class_146638d88::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    void *v3, *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;

    this->vt = ((struct class_146638d88_vtbl *)((void *)&g_146638d88));
    v1 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, this);
    }
    return this;
}
