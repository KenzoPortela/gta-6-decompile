#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14438ac50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_140092d10.h"
#include "americas/src/sub_story/game/audio/audio_140092d40.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2910.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd00.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/audio/audio_1420cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc150.h"
#include "americas/src/sub_story/game/audio/audio_1420cc1c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc230.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/audio/audio_144389430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a570.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078000.h"
#include "americas/src/sub_story/game/renderer/renderer_145078050.h"
#include "americas/src/sub_story/game/renderer/renderer_145078170.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

struct class_1465e67d0 *sub_14438ac50(struct s_145078050_0 *a1, void *a2)
{
    struct s_14438bd00_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)&g_149aafbe0));
    local_28 = *(uint128_t *)a2;
    v2 = (struct class_1465e67d0 *)sub_14438bd00(&local_28, v1);
    sub_145078050(a1, ((struct class_1465e68c0 *)(v2)));
    return v2;
}

uint64_t sub_14438ac90(struct s_14438ac90_0 *a1, uint32_t a2, void *a3)
{
    struct s_14438b260_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = (struct s_14438b260_1 *)sub_14438b9b0(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), 4, a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e67d0 *)sub_14438ba20(a2, &local_28);
            sub_145078000(((struct s_140063300_0 *)(a1)), 4, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438b260(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

uint64_t sub_14438ad30(struct s_14438ad30_0 *a1, uint32_t a2, void *a3)
{
    struct s_14438ad30_32 *v1, *v10;
    uint128_t v2;
    struct class_1465e67d0 *v3;
    struct class_1465e6f40 *v4, *v5, *v6;
    uint32_t v7, v8, v9, v11;
    uint128_t local_48;

    v1 = (struct s_14438ad30_32 *)sub_1401b7510(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a2);
    v2 = *(uint128_t *)a3;
    if (v1 == NULL) {
        v3 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e67d0 *)(v3))->ctor_2();
        v3->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
        v4 = (struct class_1465e6f40 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbb0)));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v4 = (struct class_1465e6f40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
            if (v4 == NULL) {
                v5 = (struct class_1465e6f40 *)v3->f0x28_64;
                v4 = NULL;
                goto L_b12;
            }
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v4))->ctor(0xffffffff);
        v4->vt = ((struct class_1465e6f40_vtbl *)((void *)&g_1465e6f40));
        v4->f0x30_32 = 2;
        v6 = (struct class_1465e6f40 *)v3->f0x28_64;
        if (v6 != v4) {
            v7 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v5 = (struct class_1465e6f40 *)v3->f0x28_64;
            if (v5 != NULL) {
            L_b12:
                v8 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    v5->vt->vf0_deleting_dtor(v5, 1);
                }
            }
            v3->f0x28_64 = (uint64_t)v4;
            v6 = v4;
        }
        v6->f0x30_32 = a2;
        local_48 = v2;
        sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v3)) + 48)), &local_48);
        sub_145078000(((struct s_140063300_0 *)(a1)), 7, v3);
    } else {
        v3 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e67d0 *)(v3))->ctor_2();
        v3->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
        if (v3->f0x28_64 != (uint64_t)v1) {
            v9 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v10 = (struct s_14438ad30_32 *)v3->f0x28_64;
            if (v10 != NULL) {
                v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v3->f0x28_64 = (uint64_t)v1;
        }
        local_48 = v2;
        sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v3)) + 48)), &local_48);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v3)));
    }
    return (uint64_t)v3;
}

uint64_t sub_14438af20(struct s_14438af20_0 *a1, uint32_t a2, void *a3)
{
    struct s_14438af20_32 *v1, *v10;
    uint128_t v2;
    struct class_1465e67d0 *v3;
    struct class_1465e7090 *v4, *v5, *v6;
    uint32_t v7, v8, v9, v11;
    uint128_t local_48;

    v1 = (struct s_14438af20_32 *)sub_1401b9d30(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a2);
    v2 = *(uint128_t *)a3;
    if (v1 == NULL) {
        v3 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e67d0 *)(v3))->ctor_2();
        v3->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
        v4 = (struct class_1465e7090 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbb0)));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v4 = (struct class_1465e7090 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
            if (v4 == NULL) {
                v5 = (struct class_1465e7090 *)v3->f0x28_64;
                v4 = NULL;
                goto L_b12;
            }
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v4))->ctor(0xffffffff);
        v4->vt = ((struct class_1465e7090_vtbl *)((void *)&g_1465e7090));
        v4->f0x30_32 = 2;
        v6 = (struct class_1465e7090 *)v3->f0x28_64;
        if (v6 != v4) {
            v7 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v5 = (struct class_1465e7090 *)v3->f0x28_64;
            if (v5 != NULL) {
            L_b12:
                v8 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    v5->vt->vf0_deleting_dtor(v5, 1);
                }
            }
            v3->f0x28_64 = (uint64_t)v4;
            v6 = v4;
        }
        v6->f0x30_32 = a2;
        local_48 = v2;
        sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v3)) + 48)), &local_48);
        sub_145078000(((struct s_140063300_0 *)(a1)), 7, v3);
    } else {
        v3 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e67d0 *)(v3))->ctor_2();
        v3->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
        if (v3->f0x28_64 != (uint64_t)v1) {
            v9 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v10 = (struct s_14438af20_32 *)v3->f0x28_64;
            if (v10 != NULL) {
                v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v3->f0x28_64 = (uint64_t)v1;
        }
        local_48 = v2;
        sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v3)) + 48)), &local_48);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v3)));
    }
    return (uint64_t)v3;
}

uint64_t sub_14438b110(void *a1, uint32_t a2, void *a3)
{
    struct s_1401b8680_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_1401b8680(v1, a2, &local_18);
}

uint64_t sub_14438b140(void *a1, uint32_t a2, void *a3)
{
    struct s_14438ac90_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_14438ac90(v1, a2, &local_18);
}

uint64_t sub_14438b170(void *a1, uint32_t a2, void *a3)
{
    struct s_1401b8a50_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_1401b8a50(v1, a2, &local_18);
}

uint64_t sub_14438b1a0(void *a1, uint32_t a2, void *a3)
{
    struct s_1401b9020_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_1401b9020(v1, a2, &local_18);
}

uint64_t sub_14438b1d0(void *a1, uint32_t a2, void *a3)
{
    struct s_1401bab90_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_1401bab90(v1, a2, &local_18);
}

uint64_t sub_14438b200(void *a1, uint32_t a2, void *a3)
{
    struct s_1401b90c0_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_1401b90c0(v1, a2, &local_18);
}

uint64_t sub_14438b230(void *a1, uint32_t a2, void *a3)
{
    struct s_1401b9160_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_1401b9160(v1, a2, &local_18);
}

struct class_1465e67d0 *sub_14438b260(void *a1, struct s_14438b260_1 *a2)
{
    struct class_1465e67d0 *v1;
    uint32_t v2, v4;
    struct s_14438b260_1 *v3;
    uint128_t local_28;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    if (v1->f0x28_64 != (uint64_t)a2) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_14438b260_1 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)a2;
    }
    local_28 = *(uint128_t *)a1;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_28);
    return v1;
}

struct class_1465e67d0 *sub_14438b300(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465e9d10 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465e9d10 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e9d10 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e9d10 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b9;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x50_32 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_64 = 0xffffffff00000000;
    v2->f0x110_32 = 10;
    v2->f0x114_8 = v2->f0x114_8 & 0xfe;
    v2->vt = ((struct class_1465e9d10_vtbl *)((void *)&g_1465e9d10));
    v2->f0x28_32 = 9;
    v4 = (struct class_1465e9d10 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e9d10 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
        L_b9:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x60_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

int8_t sub_14438b450(struct s_14438b450_0 *a1, struct s_14438b450_1 *a2)
{
    if (a1->f0x28_32 != a2->f0x28_32) {
        return 0;
    }
    return a1->f0x60_32 == a2->f0x60_32;
}

struct class_1465e67d0 *sub_14438b470(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465e9bd0 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465e9bd0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e9bd0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e9bd0 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b9;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x50_32 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_64 = 0xffffffff00000000;
    v2->f0x110_32 = 10;
    v2->f0x114_8 = v2->f0x114_8 & 0xfe;
    v2->vt = ((struct class_1465e9bd0_vtbl *)((void *)&g_1465e9bd0));
    v2->f0x28_32 = 8;
    v4 = (struct class_1465e9bd0 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e9bd0 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
        L_b9:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x60_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438b5c0(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465e9f90 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465e9f90 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e9f90 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e9f90 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b9;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x50_32 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_64 = 0xffffffff00000000;
    v2->f0x110_32 = 10;
    v2->f0x114_8 = v2->f0x114_8 & 0xfe;
    v2->vt = ((struct class_1465e9f90_vtbl *)((void *)&g_1465e9f90));
    v2->f0x28_32 = 5;
    v4 = (struct class_1465e9f90 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e9f90 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
        L_b9:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x60_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438b710(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465e9e50 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465e9e50 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e9e50 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e9e50 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b9;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x50_32 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_64 = 0xffffffff00000000;
    v2->f0x110_32 = 10;
    v2->f0x114_8 = v2->f0x114_8 & 0xfe;
    v2->vt = ((struct class_1465e9e50_vtbl *)((void *)&g_1465e9e50));
    v2->f0x28_32 = 6;
    v4 = (struct class_1465e9e50 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e9e50 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
        L_b9:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x60_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438b860(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465e9a90 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465e9a90 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e9a90 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e9a90 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b9;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x50_32 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_64 = 0xffffffff00000000;
    v2->f0x110_32 = 10;
    v2->f0x114_8 = v2->f0x114_8 & 0xfe;
    v2->vt = ((struct class_1465e9a90_vtbl *)((void *)&g_1465e9a90));
    v2->f0x28_32 = 7;
    v4 = (struct class_1465e9a90 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e9a90 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
        L_b9:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x60_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

void *sub_14438b9b0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_14438b9b0_32 *v4;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 15))(v4, 4, a3)   != 0) break;
            v3 = v3 + 8;
            if (v2 == v3) {
                return NULL;
            }
        }
        v5 = v4->f0x20_64;
        v1 = (void *)(v5 == 0 ? v5 : (uint64_t)v4);
    }
    return v1;
}

struct class_1465e67d0 *sub_14438ba20(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465e9950 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465e9950 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e9950 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e9950 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b4;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x50_32 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_64 = 0xffffffff00000000;
    v2->f0x110_32 = 10;
    v2->f0x114_8 = v2->f0x114_8 & 0xfe;
    v2->vt = ((struct class_1465e9950_vtbl *)((void *)&g_1465e9950));
    v2->f0x28_32 = 4;
    v4 = (struct class_1465e9950 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e9950 *)v1->f0x28_64;
        if (v3 != NULL) {
        L_b4:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x60_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

int32_t sub_14438bb70(void *a1, uint64_t a2)
{
    uint8_t local_18[16];

    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    sub_140092f40(((struct s_140092f40_0 *)(local_18)), a2, a1);
    return sub_14505bd10(*(uint32_u *)local_18, ((struct s_140005d90_0 *)(*(uint64_u *)&local_18[8])));
}

struct class_1465e67d0 *sub_14438bbb0(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465e9810 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465e9810 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e9810 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e9810 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b9;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x50_32 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_64 = 0xffffffff00000000;
    v2->f0x110_32 = 10;
    v2->f0x114_8 = v2->f0x114_8 & 0xfe;
    v2->vt = ((struct class_1465e9810_vtbl *)((void *)&g_1465e9810));
    v2->f0x28_32 = 10;
    v4 = (struct class_1465e9810 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e9810 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
        L_b9:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x60_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438bd00(void *a1, struct s_14438bd00_1 *a2)
{
    struct class_1465e67d0 *v1;
    uint32_t v2, v4;
    struct s_14438bd00_1 *v3;
    uint128_t local_28;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    if (v1->f0x28_64 != (uint64_t)a2) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_14438bd00_1 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)a2;
    }
    local_28 = *(uint128_t *)a1;
    sub_144384600(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_28);
    return v1;
}

struct class_1465e6120 *sub_14438bda0(struct s_145078050_0 *a1, void *a2)
{
    struct s_14438bf50_1 *v1;
    struct class_1465e6120 *v2;
    uint128_t local_28;

    v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)&g_149aafbe0));
    local_28 = *(uint128_t *)a2;
    v2 = (struct class_1465e6120 *)sub_14438bf50(&local_28, v1);
    sub_145078050(a1, ((struct class_1465e68c0 *)(v2)));
    return v2;
}

uint64_t sub_14438bde0(struct s_14438bde0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14438bf50_1 *v1;
    struct class_1465e6120 *v2;
    uint128_t local_28;

    v1 = (struct s_14438bf50_1 *)sub_1401b7510(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d10(sub_1401b9ce0(((struct s_14019cdd0_34 *)(a1->f0x0_64)), a1->f0x1c_32), a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e6120 *)sub_14438c110(a2, &local_28);
            sub_1401b7720(((struct s_140063300_0 *)(a1)), 7, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e6120 *)sub_14438bf50(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

uint64_t sub_14438be80(struct s_14438be80_0 *a1, uint32_t a2, void *a3)
{
    struct s_14438bf50_1 *v1;
    struct class_1465e6120 *v2;
    uint128_t local_28;

    v1 = (struct s_14438bf50_1 *)sub_1401b9d30(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d10(sub_1401b9ce0(((struct s_14019cdd0_34 *)(a1->f0x0_64)), a1->f0x1c_32), a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e6120 *)sub_14438bff0(a2, &local_28);
            sub_1401b7720(((struct s_140063300_0 *)(a1)), 7, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e6120 *)sub_14438bf50(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

uint64_t sub_14438bf20(void *a1, uint32_t a2, void *a3)
{
    struct s_1401b6ee0_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a3;
    return sub_1401b6ee0(v1, a2, &local_18);
}

struct class_1465e6120 *sub_14438bf50(void *a1, struct s_14438bf50_1 *a2)
{
    struct class_1465e6120 *v1;
    uint32_t v2, v4;
    struct s_14438bf50_1 *v3;
    uint128_t local_28;

    v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6120 *)(v1))->ctor();
    v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    if (v1->f0x28_64 != (uint64_t)a2) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_14438bf50_1 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)a2;
    }
    local_28 = *(uint128_t *)a1;
    sub_144e474c0(((char *)((void *)v1)) + 48, &local_28);
    return v1;
}

struct class_1465e6120 *sub_14438bff0(uint32_t a1, void *a2)
{
    struct class_1465e6120 *v1;
    struct class_1465e7090 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6120 *)(v1))->ctor();
    v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    v2 = (struct class_1465e7090 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbb0)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e7090 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e7090 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b4;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->vt = ((struct class_1465e7090_vtbl *)((void *)&g_1465e7090));
    v2->f0x30_32 = 2;
    v4 = (struct class_1465e7090 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e7090 *)v1->f0x28_64;
        if (v3 != NULL) {
        L_b4:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0_deleting_dtor(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x30_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e474c0(((char *)((void *)v1)) + 48, &local_38);
    return v1;
}

struct class_1465e6120 *sub_14438c110(uint32_t a1, void *a2)
{
    struct class_1465e6120 *v1;
    struct class_1465e6f40 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6120 *)(v1))->ctor();
    v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    v2 = (struct class_1465e6f40 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbb0)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e6f40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465e6f40 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b4;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->vt = ((struct class_1465e6f40_vtbl *)((void *)&g_1465e6f40));
    v2->f0x30_32 = 2;
    v4 = (struct class_1465e6f40 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465e6f40 *)v1->f0x28_64;
        if (v3 != NULL) {
        L_b4:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0_deleting_dtor(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    v4->f0x30_32 = a1;
    local_38 = *(uint128_t *)a2;
    sub_144e474c0(((char *)((void *)v1)) + 48, &local_38);
    return v1;
}

uint64_t sub_14438c230(struct s_14438c230_0 *a1, struct s_14438c230_1 *a2)
{
    uint32_t v1, v6;
    struct class_1465e67d0 *v2;
    uint64_t v3, v4, v5, v7, v8;
    uint64_t local_230;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = a2->f0x24_32;
    if (v1 > 34) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v2 = (struct class_1465e67d0 *)sub_14438ac50(((struct s_140063300_0 *)(a1)), &local_118);
        return (uint64_t)v2;
    case 1:
        local_128 = *(uint128_t *)a2;
        v2 = (struct class_1465e67d0 *)sub_1401b87f0(((struct s_1401b6250_0 *)(a1)), &local_128);
        return (uint64_t)v2;
    case 2: case 11: case 12: case 13:
        return 0;
    case 3:
        local_138 = *(uint128_t *)a2;
        v2 = (struct class_1465e67d0 *)((void * (*)(FD_ANYARGS))sub_1401b85e0)(a1, a2->f0x20_32, &local_138, 140);
        return (uint64_t)v2;
    case 4:
        local_178 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_178;
        v5 = 16;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 5:
        local_168 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_168;
        v5 = 15;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 6:
        local_158 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_158;
        v5 = 20;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 7:
        local_188 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_188;
        v5 = 17;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 8:
        local_198 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_198;
        v5 = 18;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 9:
        local_1a8 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_1a8;
        v5 = 19;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 10:
        local_148 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_148;
        v5 = 14;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
        local_228 = *(uint128_t *)a2;
        sub_1403df4b0(&local_230, a2->f0x20_32);
        v5 = v1;
        v3 = (uint64_t)&local_230;
        v4 = (uint64_t)&local_228;
        v2 = (struct class_1465e67d0 *)sub_14438c610(a1, v5, ((void *)(v3)), ((void *)(v4)));
        return (uint64_t)v2;
    case 28:
        v6 = a2->f0x20_32;
        *(ptr_u *)local_40 = &local_230;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(ptr_u *)&local_40[8] = (void *)sub_14438c680;
        local_230 = (uint64_t)a1;
        v7 = (uint64_t)local_1b8;
        v8 = (uint64_t)local_40;
        break;
    case 29:
        v6 = a2->f0x20_32;
        *(ptr_u *)local_80 = &local_230;
        *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_80[8] = (void *)sub_14438c720;
        local_230 = (uint64_t)a1;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        v7 = (uint64_t)local_1d8;
        v8 = (uint64_t)local_80;
        break;
    case 30:
        v6 = a2->f0x20_32;
        *(ptr_u *)local_a0 = &local_230;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a0[8] = (void *)sub_14438c770;
        local_230 = (uint64_t)a1;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        v7 = (uint64_t)local_1e8;
        v8 = (uint64_t)local_a0;
        break;
    case 31:
        *(ptr_u *)local_c0 = &local_230;
        v6 = a2->f0x20_32;
        *(ptr_u *)&local_c0[8] = (void *)sub_14438c7c0;
        *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
        local_230 = (uint64_t)a1;
        *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
        v7 = (uint64_t)local_1f8;
        v8 = (uint64_t)local_c0;
        break;
    case 32:
        v6 = a2->f0x20_32;
        *(ptr_u *)local_60 = &local_230;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[8] = (void *)sub_14438c6d0;
        local_230 = (uint64_t)a1;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v7 = (uint64_t)local_1c8;
        v8 = (uint64_t)local_60;
        break;
    case 33:
        v6 = a2->f0x20_32;
        *(ptr_u *)local_e0 = &local_230;
        *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_e0[8] = (void *)sub_14438c810;
        local_230 = (uint64_t)a1;
        *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
        v7 = (uint64_t)local_208;
        v8 = (uint64_t)local_e0;
        break;
    case 34:
        *(ptr_u *)local_100 = &local_230;
        v6 = a2->f0x20_32;
        *(ptr_u *)&local_100[8] = (void *)sub_14438c860;
        *(ptr_u *)&local_100[16] = (void *)sub_1401167b0;
        local_230 = (uint64_t)a1;
        *(ptr_u *)&local_100[24] = (void *)sub_140004380;
        v7 = (uint64_t)local_218;
        v8 = (uint64_t)local_100;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)v7 = *(uint128_t *)a2;
    v2 = (struct class_1465e67d0 *)sub_1401b8f80(((struct s_14019cdd0_34 *)(a1->f0x0_64)), v6, ((void *)(v7)), ((struct s_140007b80_0 *)(v8)));
    return (uint64_t)v2;
}

uint64_t sub_14438c610(struct s_14438c610_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_145078000_2 *v1;
    uint128_t local_38;

    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), a2, *(uint32_u *)a3) != 0) {
        local_38 = *(uint128_t *)a4;
        v1 = (struct s_145078000_2 *)sub_14438c8b0(a2, a3, &local_38);
        if (v1 != NULL) {
            sub_145078000(((struct s_140063300_0 *)(a1)), 5, v1);
            return (uint64_t)v1;
        }
    }
    return 0;
}

uint64_t sub_14438c680(void *a1, uint32_t a2, void *a3)
{
    struct s_14438c610_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438c610(v1, 14, local_2c, &local_28);
}

uint64_t sub_14438c6d0(void *a1, uint32_t a2, void *a3)
{
    struct s_14438c610_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438c610(v1, 20, local_2c, &local_28);
}

uint64_t sub_14438c720(void *a1, uint32_t a2, void *a3)
{
    struct s_14438c610_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438c610(v1, 15, local_2c, &local_28);
}

uint64_t sub_14438c770(void *a1, uint32_t a2, void *a3)
{
    struct s_14438c610_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438c610(v1, 16, local_2c, &local_28);
}

uint64_t sub_14438c7c0(void *a1, uint32_t a2, void *a3)
{
    struct s_14438c610_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438c610(v1, 17, local_2c, &local_28);
}

uint64_t sub_14438c810(void *a1, uint32_t a2, void *a3)
{
    struct s_14438c610_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438c610(v1, 18, local_2c, &local_28);
}

uint64_t sub_14438c860(void *a1, uint32_t a2, void *a3)
{
    struct s_14438c610_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438c610(v1, 19, local_2c, &local_28);
}

void *sub_14438c8b0(uint32_t a1, void *a2, void *a3)
{
    int32_t v1;
    struct class_1465e67d0 *v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1 - 4;
    if (__builtin_expect(!!(v1 > 23), 0)) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0: case 12: case 20:
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438c9d0(a2, &local_28);
        break;
    case 1: case 11: case 18:
        local_38 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438c9f0(a2, &local_38);
        break;
    case 2: case 16: case 19:
        local_18 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438c9b0(a2, &local_18);
        break;
    case 3: case 13: case 21:
        local_58 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438ca30(a2, &local_58);
        break;
    case 4: case 14: case 23:
        local_68 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438ca50(a2, &local_68);
        break;
    case 5: case 15: case 22:
        local_78 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438ca70(a2, &local_78);
        break;
    case 6: case 10: case 17:
        local_48 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438ca10(a2, &local_48);
        break;
    case 7: case 8: case 9:
        v2 = NULL;
        break;
    default:
        __unreachable();
    }
    return (void *)v2;
}

struct class_1465e67d0 *sub_14438c9b0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct class_1465e67d0 *)sub_14438d240(a1, &local_18);
}

struct class_1465e67d0 *sub_14438c9d0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct class_1465e67d0 *)sub_14438d110(a1, &local_18);
}

struct class_1465e67d0 *sub_14438c9f0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct class_1465e67d0 *)sub_14438cfe0(a1, &local_18);
}

struct class_1465e67d0 *sub_14438ca10(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct class_1465e67d0 *)sub_14438ceb0(a1, &local_18);
}

struct class_1465e67d0 *sub_14438ca30(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct class_1465e67d0 *)sub_14438cd80(a1, &local_18);
}

struct class_1465e67d0 *sub_14438ca50(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct class_1465e67d0 *)sub_14438cc50(a1, &local_18);
}

struct class_1465e67d0 *sub_14438ca70(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct class_1465e67d0 *)sub_14438ca90(a1, &local_18);
}

struct class_1465e67d0 *sub_14438ca90(void *a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465eb7a0 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465eb7a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (v2 == NULL) {
        v2 = (struct class_1465eb7a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465eb7a0 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b7;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v2)) + 64, 0);
    v2->vt = ((struct class_1465eb7a0_vtbl *)((void *)&g_1465eb7a0));
    v2->f0x28_32 = 19;
    v4 = (struct class_1465eb7a0 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465eb7a0 *)v1->f0x28_64;
        if (v3 == NULL) goto L_b9;
    L_b7:
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v3->vt->vf0(v3, 1);
        }
    L_b9:
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_146209118 *sub_14438cbc0(struct class_146209118 *a1, uint32_t a2)
{
    a1->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(a1);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafb38)), ((uint64_t)(a1))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafb38)), a1);
        }
    }
    return a1;
}

int8_t sub_14438cc20(struct s_14438cc20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x28_32 != a2) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 12)(a1);
        v1 = (uint32_t)v2 == a3;
    }
    return v1;
}

struct class_1465e67d0 *sub_14438cc50(void *a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465eb660 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465eb660 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (v2 == NULL) {
        v2 = (struct class_1465eb660 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465eb660 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b7;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v2)) + 64, 0);
    v2->vt = ((struct class_1465eb660_vtbl *)((void *)&g_1465eb660));
    v2->f0x28_32 = 18;
    v4 = (struct class_1465eb660 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465eb660 *)v1->f0x28_64;
        if (v3 == NULL) goto L_b9;
    L_b7:
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v3->vt->vf0(v3, 1);
        }
    L_b9:
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438cd80(void *a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465eb520 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465eb520 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (v2 == NULL) {
        v2 = (struct class_1465eb520 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465eb520 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b7;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v2)) + 64, 0);
    v2->vt = ((struct class_1465eb520_vtbl *)((void *)&g_1465eb520));
    v2->f0x28_32 = 17;
    v4 = (struct class_1465eb520 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465eb520 *)v1->f0x28_64;
        if (v3 == NULL) goto L_b9;
    L_b7:
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v3->vt->vf0(v3, 1);
        }
    L_b9:
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438ceb0(void *a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465ea0d0 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465ea0d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (v2 == NULL) {
        v2 = (struct class_1465ea0d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465ea0d0 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b7;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->vt = ((struct class_1465ea0d0_vtbl *)((void *)&g_1465ea0d0));
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v2)) + 64, 0);
    v2->f0x28_32 = 14;
    v4 = (struct class_1465ea0d0 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465ea0d0 *)v1->f0x28_64;
        if (v3 == NULL) goto L_b9;
    L_b7:
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v3->vt->vf0(v3, 1);
        }
    L_b9:
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438cfe0(void *a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465eb2a0 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465eb2a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (v2 == NULL) {
        v2 = (struct class_1465eb2a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465eb2a0 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b7;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v2)) + 64, 0);
    v2->vt = ((struct class_1465eb2a0_vtbl *)((void *)&g_1465eb2a0));
    v2->f0x28_32 = 15;
    v4 = (struct class_1465eb2a0 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465eb2a0 *)v1->f0x28_64;
        if (v3 == NULL) goto L_b9;
    L_b7:
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v3->vt->vf0(v3, 1);
        }
    L_b9:
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438d110(void *a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465eb3e0 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465eb3e0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (v2 == NULL) {
        v2 = (struct class_1465eb3e0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465eb3e0 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b7;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v2)) + 64, 0);
    v2->vt = ((struct class_1465eb3e0_vtbl *)((void *)&g_1465eb3e0));
    v2->f0x28_32 = 16;
    v4 = (struct class_1465eb3e0 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465eb3e0 *)v1->f0x28_64;
        if (v3 == NULL) goto L_b9;
    L_b7:
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v3->vt->vf0(v3, 1);
        }
    L_b9:
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

struct class_1465e67d0 *sub_14438d240(void *a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465eb160 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465eb160 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (v2 == NULL) {
        v2 = (struct class_1465eb160 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465eb160 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b7;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v2)) + 64, 0);
    v2->vt = ((struct class_1465eb160_vtbl *)((void *)&g_1465eb160));
    v2->f0x28_32 = 20;
    v4 = (struct class_1465eb160 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465eb160 *)v1->f0x28_64;
        if (v3 == NULL) goto L_b9;
    L_b7:
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v3->vt->vf0(v3, 1);
        }
    L_b9:
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

uint64_t sub_14438d370(struct s_14438d370_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct class_1465e6120 *v1;
    uint128_t v2;
    struct class_1465ea0d0 *v3, *v4, *v5;
    uint32_t v6, v7;
    uint128_t local_48;

    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), a2, *(uint32_u *)a3) == 0) {
        v1 = NULL;
    } else {
        v2 = *(uint128_t *)a4;
        v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e6120 *)(v1))->ctor();
        v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
        v3 = (struct class_1465ea0d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
        if (v3 == NULL) {
            v3 = (struct class_1465ea0d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
            if (v3 == NULL) {
                v4 = (struct class_1465ea0d0 *)v1->f0x28_64;
                v3 = NULL;
                goto L_b9;
            }
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v3))->ctor(0xffffffff);
        v3->vt = ((struct class_1465ea0d0_vtbl *)((void *)&g_1465ea0d0));
        v3->f0x30_32 = 0;
        v3->f0x38_64 = 0;
        sub_1403df4b0(((char *)((void *)v3)) + 64, 0);
        v3->f0x28_32 = 14;
        v5 = (struct class_1465ea0d0 *)v1->f0x28_64;
        if (v5 != v3) {
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v4 = (struct class_1465ea0d0 *)v1->f0x28_64;
            if (v4 == NULL) goto L_b11;
        L_b9:
            v7 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                v4->vt->vf0(v4, 1);
            }
        L_b11:
            v1->f0x28_64 = (uint64_t)v3;
            v5 = v3;
        }
        sub_1405d24e0(((struct s_1405d24e0_0 *)(v5)), *(uint32_u *)a3);
        local_48 = v2;
        sub_144e474c0(((char *)((void *)v1)) + 48, &local_48);
        sub_1401b7720(((struct s_140063300_0 *)(a1)), 5, v1);
    }
    return (uint64_t)v1;
}

uint64_t sub_14438d4e0(void *a1, uint32_t a2, void *a3)
{
    struct s_14438d370_0 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_1401b60d0_0 *)(*(ptr_u *)a1));
    local_28 = *(uint128_t *)a3;
    sub_1403df4b0(local_2c, a2);
    return sub_14438d370(v1, 14, local_2c, &local_28);
}

struct class_1465e6120 *sub_14438d530(struct s_145078050_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct class_1465e6120 *v1;
    struct class_1465ea340 *v2;
    struct s_14438d530_32 *v3;
    void *v4;
    uint32_t v5, v6;
    uint128_t local_48;

    v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6120 *)(v1))->ctor();
    v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    v2 = (struct class_1465ea340 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbc8)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465ea340 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        if (v2 == NULL) {
            v3 = (struct s_14438d530_32 *)v1->f0x28_64;
            if (v3 == NULL) goto L_14438d5ca;
            v2 = NULL;
            v4 = ((char *)((void *)v1)) + 40;
            goto L_b4;
        }
    }
    ((struct class_1465e71e0 *)((struct class_1465e71e0 *)v2))->ctor(a2, a3);
    v2->vt = ((struct class_1465ea340_vtbl *)((void *)&g_1465ea340));
    if (v1->f0x28_64 != (uint64_t)v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_14438d530_32 *)v1->f0x28_64;
        if (v3 == NULL) {
            v4 = ((char *)((void *)v1)) + 40;
        } else {
            v4 = ((char *)((void *)v1)) + 40;
        L_b4:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        *(ptr_u *)v4 = v2;
    }
L_14438d5ca:
    local_48 = *(uint128_t *)a4;
    sub_144e474c0(((char *)((void *)v1)) + 48, &local_48);
    sub_1401b7720(a1, 6, v1);
    return v1;
}

struct class_1465e67d0 *sub_14438d660(struct s_145078050_0 *a1, void *a2)
{
    struct s_14438b260_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)&g_149aafbe0));
    local_28 = *(uint128_t *)a2;
    v2 = (struct class_1465e67d0 *)sub_14438b260(&local_28, v1);
    sub_145078050(a1, ((struct class_1465e68c0 *)(v2)));
    return v2;
}

uint64_t sub_14438d6a0(struct s_14438d6a0_0 *a1)
{
    if (a1->f0x84_32 == 0) {
        sub_145078170(a1, 2, ((struct class_1465e9810 *)(sub_14438de90())));
    }
    return *(uint64_u *)a1->f0x88_64;
}

uint64_t sub_14438d6e0(struct s_14438d6e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14438b9b0(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2)));
    if (v1 == 0) {
        return sub_14438dcf0(a1, a2);
    }
    return v1;
}

uint64_t sub_14438d720(struct s_14438d720_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1420cc1c0(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2)));
    if (v1 == 0) {
        return sub_14438dc20(a1, a2);
    }
    return v1;
}

uint64_t sub_14438d760(struct s_14438d760_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1420cc230(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2)));
    if (v1 == 0) {
        return sub_14438db50(a1, a2);
    }
    return v1;
}

uint64_t sub_14438d7a0(struct s_14438d7a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1420cc0e0(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2)));
    if (v1 == 0) {
        return sub_14438da80(a1, a2);
    }
    return v1;
}

uint64_t sub_14438d7e0(struct s_14438d7e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1401bcd00(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), 9, a2)));
    if (v1 == 0) {
        return sub_14438d9b0(a1, a2);
    }
    return v1;
}

uint64_t sub_14438d830(struct s_14438d830_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1420cc150(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2)));
    if (v1 == 0) {
        return sub_14438d8e0(a1, a2);
    }
    return v1;
}

uint64_t sub_14438d870(void *a1, uint32_t a2)
{
    return sub_1401b7430(((struct s_1401b7430_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14438d880(void *a1, uint32_t a2)
{
    return sub_14438d6e0(((struct s_1401b7430_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14438d890(void *a1, uint32_t a2)
{
    return sub_14438d720(((struct s_1401b7430_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14438d8a0(void *a1, uint32_t a2)
{
    return sub_14438d760(((struct s_1401b7430_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14438d8b0(void *a1, uint32_t a2)
{
    return sub_14438d7a0(((struct s_1401b7430_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14438d8c0(void *a1, uint32_t a2)
{
    return sub_14438d7e0(((struct s_1401b7430_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14438d8d0(void *a1, uint32_t a2)
{
    return sub_14438d830(((struct s_1401b7430_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14438d8e0(void *a1, uint32_t a2)
{
    struct class_1465e9f90 *v1;

    if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 5, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e9f90 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e9f90 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x110_32 = 10;
        v1->f0x114_8 = v1->f0x114_8 & 0xfe;
        v1->vt = ((struct class_1465e9f90_vtbl *)((void *)&g_1465e9f90));
        v1->f0x28_32 = 5;
        v1->f0x60_32 = a2;
        sub_145078170(a1, 4, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14438d9b0(void *a1, uint32_t a2)
{
    struct class_1465e9d10 *v1;

    if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 9, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e9d10 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e9d10 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x110_32 = 10;
        v1->f0x114_8 = v1->f0x114_8 & 0xfe;
        v1->vt = ((struct class_1465e9d10_vtbl *)((void *)&g_1465e9d10));
        v1->f0x28_32 = 9;
        v1->f0x60_32 = a2;
        sub_145078170(a1, 4, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14438da80(void *a1, uint32_t a2)
{
    struct class_1465e9bd0 *v1;

    if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 8, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e9bd0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e9bd0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x110_32 = 10;
        v1->f0x114_8 = v1->f0x114_8 & 0xfe;
        v1->vt = ((struct class_1465e9bd0_vtbl *)((void *)&g_1465e9bd0));
        v1->f0x28_32 = 8;
        v1->f0x60_32 = a2;
        sub_145078170(a1, 4, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14438db50(void *a1, uint32_t a2)
{
    struct class_1465e9a90 *v1;

    if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 7, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e9a90 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e9a90 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x110_32 = 10;
        v1->f0x114_8 = v1->f0x114_8 & 0xfe;
        v1->vt = ((struct class_1465e9a90_vtbl *)((void *)&g_1465e9a90));
        v1->f0x28_32 = 7;
        v1->f0x60_32 = a2;
        sub_145078170(a1, 4, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14438dc20(void *a1, uint32_t a2)
{
    struct class_1465e9e50 *v1;

    if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 6, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e9e50 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e9e50 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x110_32 = 10;
        v1->f0x114_8 = v1->f0x114_8 & 0xfe;
        v1->vt = ((struct class_1465e9e50_vtbl *)((void *)&g_1465e9e50));
        v1->f0x28_32 = 6;
        v1->f0x60_32 = a2;
        sub_145078170(a1, 4, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14438dcf0(void *a1, uint32_t a2)
{
    struct class_1465e9950 *v1;

    if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 4, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e9950 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e9950 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x110_32 = 10;
        v1->f0x114_8 = v1->f0x114_8 & 0xfe;
        v1->vt = ((struct class_1465e9950_vtbl *)((void *)&g_1465e9950));
        v1->f0x28_32 = 4;
        v1->f0x60_32 = a2;
        sub_145078170(a1, 4, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14438ddc0(void *a1, uint32_t a2)
{
    struct class_1465e9810 *v1;

    if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 10, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e9810 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e9810 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x110_32 = 10;
        v1->f0x114_8 = v1->f0x114_8 & 0xfe;
        v1->vt = ((struct class_1465e9810_vtbl *)((void *)&g_1465e9810));
        v1->f0x28_32 = 10;
        v1->f0x60_32 = a2;
        sub_145078170(a1, 4, v1);
    }
    return (uint64_t)v1;
}

void *sub_14438de90(void)
{
    struct class_1465ea8b0 *v1;

    v1 = (struct class_1465ea8b0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb68)));
    if (v1 == NULL) {
        v1 = (struct class_1465ea8b0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
        if (v1 == NULL) {
            return NULL;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->vt = ((struct class_1465ea8b0_vtbl *)((void *)&g_1465ea8b0));
    *(uint64_u *)(((char *)((void *)v1)) + 48) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)v1)) + 56) = 0xbf800000bf800000;
    v1->f0x28_32 = 2;
    return (void *)v1;
}

struct class_1465ea8b0 *class_1465ea8b0::vf0(uint32_t a2)
{
    this->vt = ((struct class_1465ea8b0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafb68)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafb68)), this);
        }
    }
    return this;
}

uint64_t class_1465ea8b0::vf22()
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v2 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~((uint8_t)movemask32x4(v_fcmp_olt32x4(0, v1)) & (uint8_t)v2) & 7) == 0);
}

uint64_t class_1465e7310::sub_14438dfb0()
{
    void *v1;

    v1 = (void *)sub_144eb89e0(((void *)(this->f0x18_64)));
    return VCALL(v1, 26)(v1);
}

uint64_t class_1465e7310::vf11()
{
    void *v1;

    v1 = (void *)sub_144eb89e0(((void *)(this->f0x18_64)));
    return VCALL(v1, 25)(v1);
}

uint64_t class_1465e7310::vf13()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 16)(v1);
}

uint64_t class_1465e73a0::vf13()
{
    void *v1;

    if ((uint8_t)((struct class_1465e7310 *)((struct class_1465e7310 *)this))->vf13() != 0) {
        v1 = (void *)this->f0x30_64;
        if (v1 != NULL) {
            return VCALL(v1, 22)(v1);
        }
    }
    return 0;
}

uint64_t class_1465e7510::vf10()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 12)(v1);
}

uint64_t class_1465e7580::vf5()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 13)(v1);
}

uint64_t class_1465e7580::vf10()
{
    void *v1;

    if ((uint8_t)((struct class_1465e7510 *)((struct class_1465e7510 *)this))->vf10() != 0) {
        v1 = (void *)this->f0x28_64;
        if (v1 != NULL) {
            return VCALL(v1, 22)(v1);
        }
    }
    return 0;
}

uint64_t class_1465e7430::vf9()
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   != 0) {
            v2 = (void *)this->f0x20_64;
            if (v2 != NULL) {
                return VCALL(v2, 16)(v2);
            }
        }
    }
    return 0;
}

uint64_t class_1465e74a0::vf7()
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    return VCALL(v1, 13)(v1);
}

uint64_t class_1465e74a0::vf9()
{
    void *v1;

    if ((uint8_t)((struct class_1465e7430 *)((struct class_1465e7430 *)this))->vf9() != 0) {
        v1 = (void *)this->f0x40_64;
        if (v1 != NULL) {
            return VCALL(v1, 22)(v1);
        }
    }
    return 0;
}

uint64_t sub_14438e150(struct s_1401b7860_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 > 20) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return ((uint64_t)(sub_1401b5870()));
    case 1:
        return ((uint64_t)(sub_1401b7860(a1)));
    case 2:
        return sub_14438d6a0(((struct s_140c3de90_0 *)(a1)));
    case 3: case 11: case 12: case 13:
        break;
    case 4: case 16:
        return sub_14438e1e0(a1, a3);
    case 5: case 15:
        return sub_14438e1d0(a1, a3);
    case 6: case 20:
        return sub_14438e1c0(a1, a3);
    case 7: case 17:
        return sub_14438e1f0(a1, a3);
    case 8: case 18:
        return sub_14438e200(a1, a3);
    case 9: case 19:
        return sub_14438e210(a1, a3);
    case 10: case 14:
        return sub_14438e220(a1, a3);
    default:
        __unreachable();
    }
    return 0;
}

uint64_t sub_14438e1c0(void *a1, uint32_t a2)
{
    return sub_14438e7d0(a1, a2);
}

uint64_t sub_14438e1d0(void *a1, uint32_t a2)
{
    return sub_14438e6e0(a1, a2);
}

uint64_t sub_14438e1e0(void *a1, uint32_t a2)
{
    return sub_14438e5f0(a1, a2);
}

uint64_t sub_14438e1f0(void *a1, uint32_t a2)
{
    return sub_14438e500(a1, a2);
}

uint64_t sub_14438e200(void *a1, uint32_t a2)
{
    return sub_14438e410(a1, a2);
}

uint64_t sub_14438e210(void *a1, uint32_t a2)
{
    return sub_14438e320(a1, a2);
}

uint64_t sub_14438e220(void *a1, uint32_t a2)
{
    return sub_14438e230(a1, a2);
}

uint64_t sub_14438e230(void *a1, uint32_t a2)
{
    struct class_1465ea0d0 *v1;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 14, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465ea0d0 *)sub_14438e290(&local_14);
        sub_145078170(a1, 5, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

struct class_1465ea0d0 *sub_14438e290(void *a1)
{
    struct class_1465ea0d0 *v1;

    v1 = (struct class_1465ea0d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_1465ea0d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->vt = ((struct class_1465ea0d0_vtbl *)((void *)&g_1465ea0d0));
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v1)) + 64, 0);
    v1->f0x28_32 = 14;
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v1)), *(uint32_u *)a1);
    return v1;
}

uint64_t sub_14438e320(void *a1, uint32_t a2)
{
    struct class_1465eb7a0 *v1;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 19, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465eb7a0 *)sub_14438e380(&local_14);
        sub_145078170(a1, 5, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

struct class_1465eb7a0 *sub_14438e380(void *a1)
{
    struct class_1465eb7a0 *v1;

    v1 = (struct class_1465eb7a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_1465eb7a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v1)) + 64, 0);
    v1->vt = ((struct class_1465eb7a0_vtbl *)((void *)&g_1465eb7a0));
    v1->f0x28_32 = 19;
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v1)), *(uint32_u *)a1);
    return v1;
}

uint64_t sub_14438e410(void *a1, uint32_t a2)
{
    struct class_1465eb660 *v1;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 18, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465eb660 *)sub_14438e470(&local_14);
        sub_145078170(a1, 5, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

struct class_1465eb660 *sub_14438e470(void *a1)
{
    struct class_1465eb660 *v1;

    v1 = (struct class_1465eb660 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_1465eb660 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v1)) + 64, 0);
    v1->vt = ((struct class_1465eb660_vtbl *)((void *)&g_1465eb660));
    v1->f0x28_32 = 18;
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v1)), *(uint32_u *)a1);
    return v1;
}

uint64_t sub_14438e500(void *a1, uint32_t a2)
{
    struct class_1465eb520 *v1;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 17, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465eb520 *)sub_14438e560(&local_14);
        sub_145078170(a1, 5, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

struct class_1465eb520 *sub_14438e560(void *a1)
{
    struct class_1465eb520 *v1;

    v1 = (struct class_1465eb520 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_1465eb520 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v1)) + 64, 0);
    v1->vt = ((struct class_1465eb520_vtbl *)((void *)&g_1465eb520));
    v1->f0x28_32 = 17;
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v1)), *(uint32_u *)a1);
    return v1;
}

uint64_t sub_14438e5f0(void *a1, uint32_t a2)
{
    struct class_1465eb3e0 *v1;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 16, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465eb3e0 *)sub_14438e650(&local_14);
        sub_145078170(a1, 5, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

struct class_1465eb3e0 *sub_14438e650(void *a1)
{
    struct class_1465eb3e0 *v1;

    v1 = (struct class_1465eb3e0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_1465eb3e0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v1)) + 64, 0);
    v1->vt = ((struct class_1465eb3e0_vtbl *)((void *)&g_1465eb3e0));
    v1->f0x28_32 = 16;
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v1)), *(uint32_u *)a1);
    return v1;
}

uint64_t sub_14438e6e0(void *a1, uint32_t a2)
{
    struct class_1465eb2a0 *v1;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 15, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465eb2a0 *)sub_14438e740(&local_14);
        sub_145078170(a1, 5, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

struct class_1465eb2a0 *sub_14438e740(void *a1)
{
    struct class_1465eb2a0 *v1;

    v1 = (struct class_1465eb2a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_1465eb2a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v1)) + 64, 0);
    v1->vt = ((struct class_1465eb2a0_vtbl *)((void *)&g_1465eb2a0));
    v1->f0x28_32 = 15;
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v1)), *(uint32_u *)a1);
    return v1;
}

uint64_t sub_14438e7d0(void *a1, uint32_t a2)
{
    struct class_1465eb160 *v1;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_140092ec0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24))), 20, a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465eb160 *)sub_14438e830(&local_14);
        sub_145078170(a1, 5, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

struct class_1465eb160 *sub_14438e830(void *a1)
{
    struct class_1465eb160 *v1;

    v1 = (struct class_1465eb160 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb38)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_1465eb160 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1403df4b0(((char *)((void *)v1)) + 64, 0);
    v1->vt = ((struct class_1465eb160_vtbl *)((void *)&g_1465eb160));
    v1->f0x28_32 = 20;
    sub_1405d24e0(((struct s_1405d24e0_0 *)(v1)), *(uint32_u *)a1);
    return v1;
}
