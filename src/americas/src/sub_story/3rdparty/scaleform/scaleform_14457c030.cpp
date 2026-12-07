#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"

void sub_14457c030(struct s_14457c030_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    uint8_t local_80[64];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_80[8] = a1;
    VCALL(a2, 1)(a2);
    *(ptr_u *)&local_80[16] = a2;
    v4 = a8;
    *(uint128_u *)&local_80[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_80[40] = *(uint64_u *)a4;
    *(ptr_u *)local_80 = (void *)&g_1466335c0;
    *(uint32_u *)&local_80[48] = v3;
    *(uint32_u *)&local_80[52] = v2;
    *(uint32_u *)&local_80[56] = v1;
    *(uint32_u *)&local_80[60] = v4;
    sub_14457c110(((struct class_146630ff0 *)(a1)), ((struct class_1466335c0 *)(local_80)));
    *(ptr_u *)local_80 = (void *)&g_1466330e0;
    v5 = *(ptr_u *)&local_80[16];
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    *(ptr_u *)local_80 = (void *)&g_146632fc0;
    v6 = *(ptr_u *)&local_80[8];
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    return;
}

void sub_14457c110(struct s_14457c110_0 *a1, struct class_1466335c0 *a2)
{
    struct s_14457c110_32 *v1;
    struct s_14457c110_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_1466335c0 *v4;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_14457c110_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457c110_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_1466335c0 *)sub_1445658d0(v3, 64, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_1466335c0_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_1466335c0_vtbl *)((void *)&g_1466330e0));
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
        v4->vt = ((struct class_1466335c0_vtbl *)((void *)&g_1466335c0));
        *(uint128_u *)(((char *)((void *)v4)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
