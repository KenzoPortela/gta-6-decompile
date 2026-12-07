#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ca40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14457ca40(struct s_14457ca40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14457ca40_32 *v1;
    struct class_14663bde0 *v2;
    void *v3, *v4, *v6, *v8, *v10, *v13, *v14;
    uint32_t v5, v7, v9;
    uint64_t v11, v15;
    struct class_14663bde0 *v12;
    uint8_t local_68[60];

    v1 = (struct s_14457ca40_32 *)a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_68[8] = a1;
    VCALL(a2, 1)(a2);
    *(ptr_u *)&local_68[16] = a2;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint128_u *)&local_68[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_68[40] = *(uint64_u *)a4;
    *(ptr_u *)local_68 = (void *)&g_146633680;
    *(uint32_u *)&local_68[56] = 0;
    v3 = (void *)v2->vt->vf10__purecall(v2, 4096, 0);
    *(ptr_u *)&local_68[48] = v3;
    memset(v3, 0, 4096);
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        *(uint32_u *)&local_68[56] = 1;
        memcpy(v3, v4, 1024);
        v5 = 1;
    }
    v6 = (void *)v1->f0x8_64;
    if (v6 != NULL) {
        v7 = v5 | 2;
        *(uint32_u *)&local_68[56] = v7;
        memcpy(((char *)(v3)) + 1024, v6, 1024);
        v5 = v7;
    }
    v8 = (void *)v1->f0x10_64;
    if (v8 != NULL) {
        v9 = v5 | 4;
        *(uint32_u *)&local_68[56] = v9;
        memcpy(((char *)(v3)) + 2048, v8, 1024);
        v5 = v9;
    }
    v10 = (void *)v1->f0x18_64;
    if (v10 != NULL) {
        *(uint32_u *)&local_68[56] = v5 | 8;
        memcpy(((char *)(v3)) + 3072, v10, 1024);
    }
    sub_14457cbe0(((struct class_146630ff0 *)(a1)), ((struct class_146633680 *)(local_68)));
    *(ptr_u *)local_68 = (void *)&g_146633680;
    v11 = *(uint64_u *)&local_68[48];
    if (v11 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v11);
    }
    *(uint64_u *)&local_68[48] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466330e0;
    v13 = *(ptr_u *)&local_68[16];
    if (v13 != NULL) {
        VCALL(v13, 2)(v13);
    }
    *(ptr_u *)local_68 = (void *)&g_146632fc0;
    v14 = *(ptr_u *)&local_68[8];
    if (v14 == NULL) {
        v15 = (uint64_t)&g_146632fc0;
    } else {
        v15 = VCALL(v14, 2)(v14);
    }
    return v15;
}

void sub_14457cbe0(struct s_14457cbe0_0 *a1, struct class_146633680 *a2)
{
    struct s_14457cbe0_32 *v1;
    struct s_14457cbe0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633680 *v4;
    void *v5, *v7, *v10;
    uint64_t v6, v8;
    struct class_14663bde0 *v9;

    v1 = (struct s_14457cbe0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457cbe0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633680 *)sub_1445658d0(v3, 64, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633680_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633680_vtbl *)((void *)&g_1466330e0));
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
        v4->vt = ((struct class_146633680_vtbl *)((void *)&g_146633680));
        v4->f0x38_32 = a2->f0x38_32;
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10 = (void *)v9->vt->vf10__purecall(v9, 4096, 0);
        v4->f0x30_64 = (uint64_t)v10;
        memcpy(v10, ((void *)(a2->f0x30_64)), 4096);
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_146633680 *class_146633680::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    void *v3, *v4;

    this->vt = ((struct class_146633680_vtbl *)((void *)&g_146633680));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    this->f0x30_64 = 0;
    this->vt = ((struct class_146633680_vtbl *)((void *)&g_1466330e0));
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    this->vt = ((struct class_146633680_vtbl *)((void *)&g_146632fc0));
    v4 = (void *)this->f0x8_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
