#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a2e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

void sub_14457a2e0(struct s_14457a2e0_0 *a1)
{
    void *v1;
    uint8_t local_20[16];

    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_20[8] = a1;
    *(ptr_u *)local_20 = (void *)&g_146633340;
    sub_14457a330(((struct class_146630ff0 *)(a1)), ((struct class_146633340 *)(local_20)));
    *(ptr_u *)local_20 = (void *)&g_146632fc0;
    v1 = *(ptr_u *)&local_20[8];
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    return;
}

void sub_14457a330(struct s_14457a330_0 *a1, struct class_146633340 *a2)
{
    struct s_14457a330_32 *v1;
    struct s_14457a330_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633340 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14457a330_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457a330_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633340 *)sub_1445658d0(v3, 16, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633340_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633340_vtbl *)((void *)&g_146633340));
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
