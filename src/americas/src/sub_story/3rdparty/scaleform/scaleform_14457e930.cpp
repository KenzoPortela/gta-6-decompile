#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"

uint64_t sub_14457e930(struct s_14457e930_0 *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    int32_t v1, v3;
    uint64_t v2;
    void *v4;
    uint8_t local_48[30];

    v1 = a1->f0x44_32 - 1;
    if (__builtin_expect(!!(v1 < a2), 0)) {
        v2 = (uint32_t)v1;
    } else {
        v3 = a1->f0x48_32 - 1;
        if (v3 < a3) {
            v2 = (uint32_t)v3;
        } else {
            VCALL(a1, 1)(a1);
            *(ptr_u *)&local_48[8] = a1;
            *(ptr_u *)local_48 = (void *)&g_146633800;
            *(uint32_u *)&local_48[20] = a3;
            *(uint32_u *)&local_48[16] = a2;
            *(uint16_u *)&local_48[28] = 0;
            *(uint32_u *)&local_48[24] = a4;
            sub_14457e9c0(((struct class_146630ff0 *)(a1)), ((struct class_146633800 *)(local_48)));
            *(ptr_u *)local_48 = (void *)&g_146632fc0;
            v4 = *(ptr_u *)&local_48[8];
            if (v4 == NULL) {
                v2 = (uint64_t)&g_146632fc0;
            } else {
                v2 = VCALL(v4, 2)(v4);
            }
        }
    }
    return v2;
}

void sub_14457e9c0(struct s_14457e9c0_0 *a1, struct class_146633800 *a2)
{
    struct s_14457e9c0_32 *v1;
    struct s_14457e9c0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633800 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14457e9c0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457e9c0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633800 *)sub_1445658d0(v3, 32, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633800_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633800_vtbl *)((void *)&g_146633800));
        v4->f0x10_64 = a2->f0x10_64;
        v4->f0x18_32 = a2->f0x18_32;
        v4->f0x1c_16 = a2->f0x1c_16;
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

uint64_t class_146633800::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v6, *v8;
    uint32_t v5;
    uint8_t v7;
    uint8_t local_4c[4];
    uint8_t local_48[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_48 = v3;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = a3;
    *(uint32_u *)&local_48[24] = 0;
    *(uint128_u *)&local_48[32] = 0;
    VCALL(v3, 1)(v3, local_48);
    v4 = *(ptr_u *)local_48;
    VCALL(v4, 2)(v4, local_48, this->f0x14_32);
    v5 = this->f0x18_32;
    if (this->f0x1c_8 == 0) {
        v6 = *(ptr_u *)local_48;
        VCALL(v6, 5)(v6, local_4c, local_48, this->f0x10_32);
        v7 = *(uint8_t *)&local_4c[3];
    } else {
        v7 = v5 >> 24;
    }
    v8 = *(ptr_u *)local_48;
    return VCALL(v8, 3)(v8, local_48, this->f0x10_32, (v5 & 0xffffff) | ((uint32_t)v7 << 24));
}

uint64_t sub_14457eb40(struct s_14457eb40_0 *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    int32_t v1, v3;
    uint64_t v2;
    void *v4;
    uint8_t local_48[30];

    v1 = a1->f0x44_32 - 1;
    if (__builtin_expect(!!(v1 < a2), 0)) {
        v2 = (uint32_t)v1;
    } else {
        v3 = a1->f0x48_32 - 1;
        if (v3 < a3) {
            v2 = (uint32_t)v3;
        } else {
            VCALL(a1, 1)(a1);
            *(ptr_u *)&local_48[8] = a1;
            *(ptr_u *)local_48 = (void *)&g_146633800;
            *(uint32_u *)&local_48[20] = a3;
            *(uint32_u *)&local_48[16] = a2;
            *(uint16_u *)&local_48[28] = 1;
            *(uint32_u *)&local_48[24] = a4;
            sub_14457e9c0(a1, ((struct class_146633800 *)(local_48)));
            *(ptr_u *)local_48 = (void *)&g_146632fc0;
            v4 = *(ptr_u *)&local_48[8];
            if (v4 == NULL) {
                v2 = (uint64_t)&g_146632fc0;
            } else {
                v2 = VCALL(v4, 2)(v4);
            }
        }
    }
    return v2;
}
