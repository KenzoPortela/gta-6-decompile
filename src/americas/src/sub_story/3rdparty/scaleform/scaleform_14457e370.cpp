#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e370.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"

uint64_t sub_14457e370(struct s_14457e370_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint64_t v5;
    uint32_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[56];

    VCALL(a1, 5)(a1, local_70);
    v1 = *(uint32_u *)&local_70[4];
    VCALL(a1, 5)(a1, &local_78);
    v2 = local_78;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_68[8] = a1;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_68[16] = a1;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[32] = v2;
    *(uint32_u *)&local_68[36] = v1;
    *(uint32_u *)&local_68[40] = a2;
    *(uint32_u *)&local_68[44] = a3;
    *(ptr_u *)local_68 = (void *)&g_146633790;
    *(uint32_u *)&local_68[48] = a2;
    *(uint32_u *)&local_68[52] = a3;
    sub_14457e450(((struct class_146630ff0 *)(a1)), ((struct class_146633790 *)(local_68)));
    *(ptr_u *)local_68 = (void *)&g_1466330e0;
    v3 = *(ptr_u *)&local_68[16];
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    *(ptr_u *)local_68 = (void *)&g_146632fc0;
    v4 = *(ptr_u *)&local_68[8];
    if (v4 == NULL) {
        v5 = (uint64_t)&g_146632fc0;
    } else {
        v5 = VCALL(v4, 2)(v4);
    }
    return v5;
}

void sub_14457e450(struct s_14457e450_0 *a1, struct class_146633790 *a2)
{
    struct s_14457e450_32 *v1;
    struct s_14457e450_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633790 *v4;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_14457e450_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457e450_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633790 *)sub_1445658d0(v3, 56, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633790_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633790_vtbl *)((void *)&g_1466330e0));
        v7 = (void *)a2->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            VCALL(v7, 1)(v7);
            v8 = a2->f0x10_64;
        }
        v4->f0x10_64 = v8;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_64 = a2->f0x28_64;
        v4->vt = ((struct class_146633790_vtbl *)((void *)&g_146633790));
        v4->f0x30_64 = a2->f0x30_64;
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
