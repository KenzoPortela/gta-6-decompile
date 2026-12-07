#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b2b0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

void sub_14457b2b0(struct s_14457b2d0_0 *a1, struct s_14457b2b0_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_14457b2d0(a1, a2, a3, a4);
    a2->f0x3_8 = 0;
    return;
}

void sub_14457b2d0(struct s_14457b2d0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_48[32];

    if (a1->f0x44_32 <= a3) {
        *(uint32_u *)a2 = 0;
        return;
    }
    if ((int32_t)(a4 | a3) >= 0 && a1->f0x48_32 > a4) {
        *(uint32_u *)a2 = 0;
        VCALL(a1, 1)(a1);
        *(ptr_u *)&local_48[8] = a1;
        *(ptr_u *)local_48 = (void *)&g_146633480;
        *(uint32_u *)&local_48[16] = a3;
        *(uint32_u *)&local_48[20] = a4;
        *(ptr_u *)&local_48[24] = a2;
        sub_14457b360(((struct class_146630ff0 *)(a1)), ((struct class_146633480 *)(local_48)));
        *(ptr_u *)local_48 = (void *)&g_146632fc0;
        v1 = *(ptr_u *)&local_48[8];
        if (v1 == NULL) {
            return;
        }
        VCALL(v1, 2)(v1);
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

void sub_14457b360(struct s_14457b360_0 *a1, struct class_146633480 *a2)
{
    struct s_14457b360_32 *v1;
    struct s_14457b360_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633480 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14457b360_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457b360_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633480 *)sub_1445658d0(v3, 32, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633480_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633480_vtbl *)((void *)&g_146633480));
        *(uint128_u *)(((char *)((void *)v4)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}
