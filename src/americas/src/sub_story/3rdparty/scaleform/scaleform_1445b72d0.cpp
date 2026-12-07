#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b72d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445afeb0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

uint64_t sub_1445b72d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146634ce0 *)((struct class_146634ce0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

struct class_146634ce0 *class_146634ce0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146634ce0::dtor()
{
    void *v1, *v3, *v8, *v10, *v15, *v17, *v22, *v24;
    uint64_t v2, v7, v9, v14, v16, v21, v23, v28;
    struct s_145189ef0_0 *v4;
    struct class_14663bde0 *v5;
    struct s_1445b7310_32 *v6;
    struct s_145189ef0_0 *v11;
    struct class_14663bde0 *v12;
    struct s_1445b7310_33 *v13;
    struct s_145189ef0_0 *v18;
    struct class_14663bde0 *v19;
    struct s_1445b7310_34 *v20;
    struct s_145189ef0_0 *v25;
    struct class_14663bde0 *v26;
    struct s_1445b7310_35 *v27;

    this->vt = ((struct class_146634ce0_vtbl *)((void *)&g_146634ce0));
    this->f0x18_64 = (uint64_t)&g_1466350a0;
    v1 = (void *)this->f0x148_64;
    v2 = this->f0x150_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 4) - 16;
        do {
            v4 = ((struct class_14663d2d0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_145189ef0(v4);
            }
            v3 = ((char *)(v3)) - 16;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x148_64;
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, v1);
    v6 = (struct s_1445b7310_32 *)this->f0x140_64;
    if (v6 != NULL) {
        v7 = v6->f0x18_64;
        v6->f0x18_64 = v7 - 1;
        if (v7 == 1) {
            sub_1402bd1e0(v6);
        }
    }
    v8 = (void *)this->f0x128_64;
    v9 = this->f0x130_64;
    if (v9 != 0) {
        v10 = ((char *)(v8)) + (v9 << 4) - 16;
        do {
            v11 = ((struct class_14663d2d0 *)(*(ptr_u *)v10));
            if (v11 != NULL) {
                sub_145189ef0(v11);
            }
            v10 = ((char *)(v10)) - 16;
            v9 = v9 - 1;
        } while (v9 != 0);
        v8 = (void *)this->f0x128_64;
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12->vt->vf12__purecall(v12, v8);
    v13 = (struct s_1445b7310_33 *)this->f0x120_64;
    if (v13 != NULL) {
        v14 = v13->f0x18_64;
        v13->f0x18_64 = v14 - 1;
        if (v14 == 1) {
            sub_1402bd1e0(v13);
        }
    }
    v15 = (void *)this->f0x108_64;
    v16 = this->f0x110_64;
    if (v16 != 0) {
        v17 = ((char *)(v15)) + (v16 << 4) - 16;
        do {
            v18 = ((struct class_14663d2d0 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_145189ef0(v18);
            }
            v17 = ((char *)(v17)) - 16;
            v16 = v16 - 1;
        } while (v16 != 0);
        v15 = (void *)this->f0x108_64;
    }
    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v19->vt->vf12__purecall(v19, v15);
    v20 = (struct s_1445b7310_34 *)this->f0x100_64;
    if (v20 != NULL) {
        v21 = v20->f0x18_64;
        v20->f0x18_64 = v21 - 1;
        if (v21 == 1) {
            sub_1402bd1e0(v20);
        }
    }
    v22 = (void *)this->f0xe8_64;
    v23 = this->f0xf0_64;
    if (v23 != 0) {
        v24 = ((char *)(v22)) + (v23 << 4) - 16;
        do {
            v25 = ((struct class_14663d2d0 *)(*(ptr_u *)v24));
            if (v25 != NULL) {
                sub_145189ef0(v25);
            }
            v24 = ((char *)(v24)) - 16;
            v23 = v23 - 1;
        } while (v23 != 0);
        v22 = (void *)this->f0xe8_64;
    }
    v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v26->vt->vf12__purecall(v26, v22);
    v27 = (struct s_1445b7310_35 *)this->f0xe0_64;
    if (v27 != NULL) {
        v28 = v27->f0x18_64;
        v27->f0x18_64 = v28 - 1;
        if (v28 == 1) {
            sub_1402bd1e0(v27);
        }
    }
    ((struct class_146636050 *)((struct class_146636050 *)this))->dtor(); return;
}
