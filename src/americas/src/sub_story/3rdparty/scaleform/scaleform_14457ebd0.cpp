#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ebd0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

int32_t sub_14457ebd0(struct s_14457ebd0_0 *a1, struct s_14457ebd0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2, v5, v6, v7;
    int32_t v3, v4, v8, v9;
    uint32_t v10;
    void *v11;
    uint8_t local_79;
    uint8_t local_78[48];

    v1 = a1->f0x44_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    v5 = v_eq32x4(a4, a4);
    v6 = v_shuffle32x4(v2, v5, 0, 1, 6, 7);
    v7 = insert128(insert128((uint128_t)v1, (uint32_t)v3, 64, 32), (uint32_t)v4, 96, 32);
    if ((~v_shuffle32x4(v_sgt32x4(v6, v7) ^ v5, v_sgt32x4(v7, v6), 0, 1, 6, 7) & v5 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_79 = 0;
        v8 = (int32_t)v1 < v3 ? (uint32_t)v1 : (uint32_t)v3;
        v9 = (int32_t)(uint32_t)(v1 >> 32) < v4 ? (uint32_t)(v1 >> 32) : (uint32_t)v4;
        VCALL(a1, 1)(a1, (uint32_t)(v1 >> 32), 0.0, v5);
        *(ptr_u *)&local_78[8] = a1;
        *(ptr_u *)local_78 = (void *)&g_146633850;
        *(uint64_u *)&local_78[16] = v_smax32x4(v2, 0);
        *(uint32_u *)&local_78[24] = v8;
        *(uint32_u *)&local_78[28] = v9;
        *(uint64_u *)&local_78[32] = a3;
        *(ptr_u *)&local_78[40] = &local_79;
        sub_14457ecc0(((struct class_146630ff0 *)(a1)), ((struct class_146633850 *)(local_78)));
        v10 = (a3 & 0xffffffffffffff00) | local_79;
        *(ptr_u *)local_78 = (void *)&g_146632fc0;
        v11 = *(ptr_u *)&local_78[8];
        if (v11 != NULL) {
            VCALL(v11, 2)(v11);
        }
    } else {
        v10 = 0;
    }
    return v10;
}

void sub_14457ecc0(struct s_14457ecc0_0 *a1, struct class_146633850 *a2)
{
    struct s_14457ecc0_32 *v1;
    struct s_14457ecc0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633850 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14457ecc0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457ecc0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633850 *)sub_1445658d0(v3, 48, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633850_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633850_vtbl *)((void *)&g_146633850));
        *(uint128_u *)(((char *)((void *)v4)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
        *(uint128_u *)(((char *)((void *)v4)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
