#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ee70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"

int32_t sub_14457ee70(struct s_14457ee70_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3, v4, v6;
    uint8_t v5;
    void *v7, *v8;
    uint32_t local_94;
    uint8_t local_90[80];

    v1 = a6;
    v2 = a5;
    local_94 = 0;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_90[8] = a1;
    VCALL(a2, 1)(a2);
    *(ptr_u *)&local_90[16] = a2;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    *(uint128_u *)&local_90[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_90[40] = *(uint64_u *)a4;
    *(ptr_u *)local_90 = (void *)&g_1466338a0;
    *(uint32_u *)&local_90[48] = v2;
    *(uint32_u *)&local_90[52] = v1;
    *(uint32_u *)&local_90[56] = v3;
    *(uint32_u *)&local_90[60] = v4;
    *(uint8_t *)&local_90[64] = v5;
    *(ptr_u *)&local_90[72] = &local_94;
    ((void (*)(FD_ANYARGS))sub_14457ef70)(a1, local_90, v3);
    v6 = local_94;
    *(ptr_u *)local_90 = (void *)&g_1466330e0;
    v7 = *(ptr_u *)&local_90[16];
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    *(ptr_u *)local_90 = (void *)&g_146632fc0;
    v8 = *(ptr_u *)&local_90[8];
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    return v6;
}

void sub_14457ef70(struct s_14457ef70_0 *a1, struct class_1466338a0 *a2)
{
    struct s_14457ef70_32 *v1;
    struct s_14457ef70_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_1466338a0 *v4;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_14457ef70_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457ef70_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_1466338a0 *)sub_1445658d0(v3, 80, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_1466338a0_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_1466338a0_vtbl *)((void *)&g_1466330e0));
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
        v4->vt = ((struct class_1466338a0_vtbl *)((void *)&g_1466338a0));
        *(v256_u *)(((char *)((void *)v4)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
