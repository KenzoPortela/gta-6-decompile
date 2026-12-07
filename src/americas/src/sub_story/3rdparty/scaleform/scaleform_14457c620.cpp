#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c620.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

void sub_14457c620(struct s_14457c620_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_60[33];

    v1 = a6;
    v2 = a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_60[8] = a1;
    *(ptr_u *)local_60 = (void *)&g_146633630;
    *(uint32_u *)&local_60[16] = a2;
    *(uint32_u *)&local_60[20] = a3;
    *(uint32_u *)&local_60[24] = a4;
    *(uint32_u *)&local_60[28] = v2;
    *(uint8_t *)&local_60[32] = v1;
    sub_14457c6b0(((struct class_146630ff0 *)(a1)), ((struct class_146633630 *)(local_60)));
    *(ptr_u *)local_60 = (void *)&g_146632fc0;
    v3 = *(ptr_u *)&local_60[8];
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    return;
}

void sub_14457c6b0(struct s_14457c6b0_0 *a1, struct class_146633630 *a2)
{
    struct s_14457c6b0_32 *v1;
    struct s_14457c6b0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633630 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14457c6b0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457c6b0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633630 *)sub_1445658d0(v3, 40, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633630_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633630_vtbl *)((void *)&g_146633630));
        *(uint128_u *)(((char *)((void *)v4)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
        v4->f0x20_8 = a2->f0x20_8;
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
