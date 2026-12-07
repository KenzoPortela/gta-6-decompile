#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445961f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1445961f0(struct s_1445961f0_0 *a1, struct s_1445961f0_1 *a2)
{
    struct s_1445961f0_32 *v1, *v2, *v3, *v11, *v12;
    uint32_t v4;
    uint64_t v5;
    void *v6, *v9, *v13;
    uint8_t v7, v8;
    struct class_146636ef0 *v10;
    struct class_146636f80 *v14;
    struct s_1445961f0_33 *v15;
    uint32_t local_48;

    v1 = (struct s_1445961f0_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = *(ptr_u *)(a1->f0x38_64 + 56);
    v10 = (struct class_146636ef0 *)VCALL(v9, 10)(v9, 80, 0);
    v10->f0x8_32 = 1;
    v10->f0x10_64 = 0;
    v10->f0x18_8 = 0;
    v10->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
    *(v256_u *)(((char *)((void *)v10)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v10)) + 48) = v256(0, 0, 0, 0);
    v11 = (struct s_1445961f0_32 *)a1->f0x418_64;
    v12 = v11 != NULL ? v11 : v2;
    ((struct class_146636ef0 *)(v10))->vf15(a1, a2->f0x0_32, v12->f0x50_32 - (v12->f0x54_32 + v12->f0x4c_32) + a2->f0x8_32 + a2->f0xc_32, 1);
    v13 = *(ptr_u *)(a1->f0x38_64 + 56);
    v14 = (struct class_146636f80 *)VCALL(v13, 10)(v13, 48, 0);
    ((struct class_146636f80 *)(v14))->ctor(((struct class_146636e50 *)(v10)));
    v14->vt->vf7(v14, &local_48, 0.0);
    if (a1->f0x3b8_32 == 0) {
        v15 = (struct s_1445961f0_33 *)a1->f0x38_64;
        local_48 = ((uint32_t)v8 << 8) | v7;
        sub_1407d4e40(((struct class_146636690 *)(v15)), &local_48, ((struct class_146568df0 *)(v14)));
    }
    sub_140d07710(((struct class_146568df0 *)(v14)));
    sub_14503e5c0(((struct class_146568df0 *)(v10)));
    return;
}
