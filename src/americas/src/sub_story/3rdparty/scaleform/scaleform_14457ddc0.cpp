#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ddc0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_14457ddc0(struct s_14457ddc0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    uint32_t local_8c;
    uint8_t local_88[72];

    v1 = a5;
    local_8c = 0;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_88[8] = a1;
    *(ptr_u *)local_88 = (void *)&g_146633740;
    VCALL(a2, 1)(a2);
    *(ptr_u *)&local_88[16] = a2;
    v2 = a6;
    v3 = a7;
    *(uint128_u *)&local_88[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_88[40] = *(uint64_u *)a4;
    *(uint32_u *)&local_88[48] = v1;
    *(uint32_u *)&local_88[52] = v2;
    *(uint32_u *)&local_88[56] = v3;
    *(ptr_u *)&local_88[64] = &local_8c;
    sub_14457dea0(((struct class_146630ff0 *)(a1)), ((struct class_146633740 *)(local_88)));
    v4 = local_8c;
    *(ptr_u *)local_88 = (void *)&g_146633740;
    v5 = *(ptr_u *)&local_88[16];
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    *(ptr_u *)local_88 = (void *)&g_146632fc0;
    v6 = *(ptr_u *)&local_88[8];
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    return v4;
}

void sub_14457dea0(struct s_14457dea0_0 *a1, struct class_146633740 *a2)
{
    struct s_14457dea0_32 *v1;
    struct s_14457dea0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633740 *v4;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_14457dea0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457dea0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633740 *)sub_1445658d0(v3, 72, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633740_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633740_vtbl *)((void *)&g_146633740));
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
        v4->f0x30_64 = a2->f0x30_64;
        v4->f0x38_32 = a2->f0x38_32;
        v4->f0x40_64 = a2->f0x40_64;
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_146633740 *class_146633740::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146633740_vtbl *)((void *)&g_146633740));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    this->vt = ((struct class_146633740_vtbl *)((void *)&g_146632fc0));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
