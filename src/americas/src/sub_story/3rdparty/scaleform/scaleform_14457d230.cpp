#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457d230.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

void sub_14457d230(struct s_14457d230_0 *a1, float a2, float a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11)
{
    uint32_t v1, v3, v6;
    uint8_t v2, v4, v5;
    void *v7;
    uint8_t local_118[41];
    uint8_t local_ec[132];

    v1 = a11;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_118[8] = a1;
    *(ptr_u *)local_118 = (void *)&g_1466336f0;
    *(float_u *)&local_118[16] = a2;
    *(float_u *)&local_118[20] = a3;
    *(uint32_u *)&local_118[24] = a4;
    *(uint32_u *)&local_118[28] = v6;
    *(uint8_t *)&local_118[32] = v5;
    *(uint8_t *)&local_118[33] = v4;
    *(uint32_u *)&local_118[36] = v3;
    *(uint8_t *)&local_118[40] = v2;
    *(uint32_u *)&local_ec[128] = v1 < 16 ? v1 : 16;
    if (v1 != 0) {
        memcpy(local_ec, ((void *)(a10)), (uint64_t)v1 << 2);
    }
    sub_14457d350(((struct class_146630ff0 *)(a1)), ((struct class_1466336f0 *)(local_118)));
    *(ptr_u *)local_118 = (void *)&g_146632fc0;
    v7 = *(ptr_u *)&local_118[8];
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    return;
}

void sub_14457d350(struct s_14457d350_0 *a1, struct class_1466336f0 *a2)
{
    struct s_14457d350_32 *v1;
    struct s_14457d350_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_1466336f0 *v4;
    void *v5;
    uint64_t v6, v8;
    uint32_t v7;

    v1 = (struct s_14457d350_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457d350_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_1466336f0 *)sub_1445658d0(v3, 176, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_1466336f0_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_1466336f0_vtbl *)((void *)&g_1466336f0));
        v4->f0x10_64 = a2->f0x10_64;
        v4->f0x18_64 = a2->f0x18_64;
        v4->f0x20_8 = a2->f0x20_8;
        v4->f0x21_8 = a2->f0x21_8;
        v4->f0x24_32 = a2->f0x24_32;
        v4->f0x28_8 = a2->f0x28_8;
        v7 = a2->f0xac_32;
        v4->f0xac_32 = v7;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            memcpy(((char *)((void *)v4)) + 44, ((char *)((void *)a2)) + 44, v8 < 128 ? v8 : 128);
        }
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
