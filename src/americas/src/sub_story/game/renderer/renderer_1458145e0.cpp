#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_1408b9590.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4aa0.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2460.h"
#include "americas/src/sub_story/game/frontend/frontend_141698880.h"
#include "americas/src/sub_story/game/renderer/renderer_141a66110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7210.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815380.h"

void class_1463df5c0::vf2()
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v7;
    struct s_1458145e0_32 *v6;
    struct s_1421b9400_0 *v8;

    v1 = this->f0xd4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        v4 = 0;
        for (;;) {
            v5 = this->f0xd8_64 + v2;
            v6 = ((struct s_14003aff0_32 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1432e7210(v6->f0x20_32);
                *(uint64_u *)v5 = 0;
                *(uint8_t *)(v5 + 8) = 0;
                v3 = this->f0xd4_32;
            }
            v4 = v4 + 1;
            v2 = v2 + 16;
            if (v4 >= v3) break;
        }
    }
    sub_145814780();
    sub_141a66110();
    v7 = *(uint64_u *)&g_148564780;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_148564780 = 0;
    *(uint32_u *)&g_148564778 = 0;
    sub_145814910();
    sub_145815380(this);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e1398));
    if (v8 != NULL) {
        sub_1421b9400(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    *(uint64_u *)&g_1492e1398 = 0;
    sub_1458146d0(((struct s_1408b9590_0 *)(&g_148fe6be0))); return;
}

void sub_1458146d0(struct s_1458146d0_0 *a1)
{
    struct s_1437e7060_0 *v1;
    struct s_1437e7060_0 *v2;

    sub_145814750(a1);
    v1 = (struct s_1437e7060_0 *)a1->f0x1f8_64;
    if (v1 != NULL) {
        sub_1437e7060(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x1f8_64 = 0;
    v2 = (struct s_1437e7060_0 *)a1->f0x200_64;
    if (v2 != NULL) {
        sub_1437e7060(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
    }
    a1->f0x200_64 = 0;
    return;
}

void sub_145814750(void *a1)
{
    void *v1;
    uint8_t local_20[16];

    v1 = ((char *)(a1)) + 520;
    do {
    } while ((uint8_t)sub_145814850(((struct s_140f8d730_0 *)(v1)), ((struct s_14001b020_1 *)(local_20))) != 0);
    return;
}

void sub_145814780(void)
{
    struct s_141b78860_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_14236ed60_0 *v3;

    *(uint8_t *)&g_14763b94a = 0;
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_14763b570))->ctor_4();
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_14763b7b0))->ctor_4();
    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14763b928));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_14763b928 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14763b940));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_14763b940 = 0;
    }
    v3 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_14763b900));
    if (v3 != NULL) {
        sub_14236ed60(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 120);
    }
    *(uint64_u *)&g_14763b900 = 0;
    return;
}

uint64_t class_1461e0360::ctor_4()
{
    this->vt->vf0_deleting_dtor(this, 0);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)this))->ctor_2();
    this->f0x38_64 = 0;
    this->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    return (uint64_t)&g_1461e0360;
}

int8_t sub_145814850(struct s_145814850_0 *a1, struct s_145814850_1 *a2)
{
    uint64_t r10;
    uint16_t v1, v5, v7, v9, v11;
    uint64_t v2, v4, v10;
    void *v3, *v8;
    uint32_t v6;

    v1 = a1->f0x1a_16;
    if (v1 != 0xffff) {
        v2 = a1->f0x8_64 + v1 * a1->f0x14_32;
        a2->f0x0_64 = *(uint64_u *)v2;
        a2->f0x8_32 = *(uint32_u *)(v2 + 8);
        v3 = (void *)(((uint64_t)v1 << 1) + a1->f0x20_64);
        v4 = v1;
    } else {
        v5 = atomic_xchg16((uint64_t)&a1->f0x18_16, 0xffff);
        v6 = (r10 & 0xffffffffffff0000) | v5;
        v7 = 0xffff;
        if (v5 == 0xffff) {
            return 0;
        }
        v8 = (void *)a1->f0x20_64;
        for (;;) {
            v4 = v6;
            v3 = ((char *)(v8)) + ((uint64_t)(uint16_t)v6 << 1);
            v9 = *(uint16_u *)v3;
            *(uint16_u *)v3 = v7;
            if (v9 != 0xffff) {
                v6 = v9;
                v7 = v4;
            } else {
                break;
            }
        }
        a1->f0x1a_16 = v6;
        v10 = a1->f0x8_64 + (uint16_t)v6 * a1->f0x14_32;
        a2->f0x0_64 = *(uint64_u *)v10;
        a2->f0x8_32 = *(uint32_u *)(v10 + 8);
    }
    v11 = *(uint16_u *)v3;
    sub_1454b5490(a1, v4);
    a1->f0x1a_16 = v11;
    return 1;
}

void sub_145814910(void)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v6, *v7;
    uint32_t v3;

    *(uint32_u *)&g_1485666cc = 0;
    v1 = *(uint64_u *)&g_1485666d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_1485666e0;
    v3 = *(uint32_u *)&g_1485666dc;
    *(uint64_u *)&g_1485666d0 = 0;
    *(uint32_u *)&g_1485666c8 = 0;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        v2 = *(ptr_u *)&g_1485666e0;
    }
    *(uint32_u *)&g_1485666dc = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_1485666e0 = 0;
    *(uint32_u *)&g_1485666ec = 0;
    *(uint32_u *)&g_1485666d8 = 0;
    v9 = *(uint64_u *)&g_1485666f0;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_1485666f0 = 0;
    *(uint32_u *)&g_1485666e8 = 0;
    return;
}
