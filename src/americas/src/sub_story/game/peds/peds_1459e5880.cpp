#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e5880.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14663f7a0 *class_14663f7a0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663f7a0::dtor()
{
    struct s_14503e5c0_0 *v1;
    struct s_140d07710_0 *v2;

    this->vt = ((struct class_14663f7a0_vtbl *)((void *)&g_14663f7a0));
    v1 = (struct s_14503e5c0_0 *)this->f0x180_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_140d07710_0 *)this->f0x178_64;
    if (v2 != NULL) {
        sub_140d07710(v2);
    }
    ((struct class_146749940 *)((struct class_146749940 *)this))->dtor(); return;
}

void class_146749940::dtor()
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    void *v13, *v14;
    uint32_t v15;
    struct class_14663bde0 *v16;

    this->vt = ((struct class_146749940_vtbl *)((void *)&g_146749940));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x148_64);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, this->f0x130_64);
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, this->f0x118_64);
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, this->f0x100_64);
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, this->f0xe8_64);
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, this->f0xd0_64);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, this->f0xa8_64);
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, this->f0x90_64);
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9->vt->vf12__purecall(v9, this->f0x78_64);
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, this->f0x60_64);
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, this->f0x48_64);
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12->vt->vf12__purecall(v12, this->f0x30_64);
    v13 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v14 = ((char *)(v13)) + 8;
    v15 = atomic_add32((uint64_t)v14, 0xffffffff);
    if (v15 == 1) {
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v16->vt->vf12__purecall(v16, v13);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
