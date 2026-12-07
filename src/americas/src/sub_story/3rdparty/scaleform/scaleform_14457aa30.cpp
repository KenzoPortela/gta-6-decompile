#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457aa30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

uint64_t sub_14457aa30(struct s_14457aa30_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_40[28];

    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_40[8] = a1;
    *(ptr_u *)local_40 = (void *)&g_1466333e0;
    *(uint64_u *)&local_40[16] = *(uint64_u *)a2;
    *(uint32_u *)&local_40[24] = a3;
    sub_14457aaa0(((struct class_146630ff0 *)(a1)), ((struct class_1466333e0 *)(local_40)));
    *(ptr_u *)local_40 = (void *)&g_146632fc0;
    v1 = *(ptr_u *)&local_40[8];
    if (v1 == NULL) {
        v2 = (uint64_t)&g_146632fc0;
    } else {
        v2 = VCALL(v1, 2)(v1);
    }
    return v2;
}

void sub_14457aaa0(struct s_14457aaa0_0 *a1, struct class_1466333e0 *a2)
{
    struct s_14457aaa0_32 *v1;
    struct s_14457aaa0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_1466333e0 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14457aaa0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457aaa0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_1466333e0 *)sub_1445658d0(v3, 32, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_1466333e0_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_1466333e0_vtbl *)((void *)&g_1466333e0));
        v4->f0x10_64 = a2->f0x10_64;
        v4->f0x18_32 = a2->f0x18_32;
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
