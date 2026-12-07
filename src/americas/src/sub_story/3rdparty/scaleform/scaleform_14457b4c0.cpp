#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b4c0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

void sub_14457b4c0(struct s_14457b4c0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm1;
    uint128_t v1, v2, v3, v4, v5;
    void *v6;
    uint8_t local_69;
    uint8_t local_68[48];

    v1 = *(uint128_t *)a3;
    v2 = v_eq32x4(xmm1, xmm1);
    v3 = v_shuffle64x2(v1, *(uint128_u *)(((char *)((void *)a1)) + 68), 0, 2);
    v4 = v_shuffle32x4(v2, v1, 0, 1, 6, 7);
    v5 = v_sgt32x4(v3, v4);
    if ((~v_shuffle32x4(v5, v_sgt32x4(v4, v3) ^ v2, 0, 1, 6, 7) & v2 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_69 = 0;
        VCALL(a1, 1)(a1, v2, v4, v5);
        *(ptr_u *)&local_68[8] = a1;
        *(ptr_u *)local_68 = (void *)&g_1466334d0;
        *(uint128_u *)&local_68[16] = v1;
        *(uint64_u *)&local_68[32] = a2;
        *(ptr_u *)&local_68[40] = &local_69;
        sub_14457b570(((struct class_146630ff0 *)(a1)), ((struct class_1466334d0 *)(local_68)));
        *(ptr_u *)local_68 = (void *)&g_146632fc0;
        v6 = *(ptr_u *)&local_68[8];
        if (v6 != NULL) {
            VCALL(v6, 2)(v6);
        }
    }
    return;
}

void sub_14457b570(struct s_14457b570_0 *a1, struct class_1466334d0 *a2)
{
    struct s_14457b570_32 *v1;
    struct s_14457b570_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_1466334d0 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14457b570_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457b570_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_1466334d0 *)sub_1445658d0(v3, 48, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_1466334d0_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_1466334d0_vtbl *)((void *)&g_1466334d0));
        *(uint128_u *)(((char *)((void *)v4)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
        *(uint128_u *)(((char *)((void *)v4)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
