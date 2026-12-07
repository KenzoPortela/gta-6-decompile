#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a68b20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15e10.h"
#include "americas/src/sub_story/game/task/ai_141cfc320.h"
#include "americas/src/sub_story/game/task/ai_141cfc360.h"
#include "americas/src/sub_story/game/task/ai_141cfc420.h"
#include "americas/src/sub_story/game/task/ai_141cfc430.h"
#include "americas/src/sub_story/game/peds/peds_141cfc4a0.h"
#include "americas/src/sub_story/game/peds/peds_141cfc550.h"
#include "americas/src/sub_story/game/peds/peds_141cfc650.h"
#include "americas/src/sub_story/game/peds/peds_141cfc6f0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/network/network_145c90750.h"

void sub_145a68b20(void)
{
    sub_145a68cb0(&g_14ab778d0);
    sub_145a68cb0(&g_14ab7b190);
    sub_145a68b80();
    sub_141cfc320();
    sub_145a68b50(); return;
}

void sub_145a68b50(void)
{
    sub_140004b40(&g_14ab77b38);
    sub_141cfc360();
    sub_144d9dab0(&g_14ab77b38); return;
}

void sub_145a68b80(void)
{
    void *v1, *v4, *v6, *v12;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v11;
    uint32_t local_34;
    uint8_t local_30[16];
    uint8_t local_20[16];

    v1 = *(ptr_u *)&g_14abcc548;
    local_34 = 0xfffffff;
    v2 = *(uint32_u *)(v1 + ((0x8519bc39 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
    } else {
        v4 = *(ptr_u *)&g_14abcc538;
        v5 = v2;
        for (;;) {
            v6 = v4 + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == 0x8519bc39) break;
            v7 = *(uint32_u *)(v6 + 8);
            if (v7 == -1) {
                v3 = 0x3fffff;
                goto L_b6;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 4);
        if (v8 == -1) {
            v3 = 0x3fffff;
        } else {
            v9 = *(uint32_u *)&g_14abcc4c4;
            v10 = v8 & 0x3fffff;
            v11 = ((v9 & 0x3f) << 22) | v10;
            if (v10 == 0x3fffff) {
                v3 = v11;
            } else {
                sub_1451d0a60(local_30, v11, v9);
                sub_144fefc40(&local_34, *(uint32_u *)local_30, 0);
                v3 = v11;
            }
        }
    }
L_b6:
    *(ptr_u *)&local_30[8] = local_20;
    *(uint64_u *)local_30 = 4;
    sub_141cfc550(local_30);
    sub_1459634c0(0);
    if ((uint8_t)sub_144e7ac10(&local_34) != 0) {
        v12 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v3);
        if (v12 != NULL) {
            sub_145a68ca0(*(uint64_u *)v12);
        }
    }
    sub_141cfc420(local_30);
    sub_141cfc430(local_30);
    sub_144fefc30(&local_34);
    return;
}

void sub_145a68ca0(struct s_141cfc4a0_0 *a1)
{
    sub_141cfc4a0(a1); return;
}

void sub_145a68cb0(struct s_145a68cb0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5;
    struct class_146194cc0 *v6;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = (void *)a1 + 616;
    sub_140004b40(v1);
    if (a1->f0x37c0_64 == 0) {
        a1->f0x37c0_64 = 0;
        sub_145a68f00(a1, (void *)a1 + 0x37c0);
        a1->f0x37b8_64 = (uint64_t)a1;
        sub_145a68f30((void *)a1 + 704, (void *)a1 + 0x37b8);
    }
    if (a1->f0x37e8_64 == 0) {
        *(uint128_t *)&a1->f0x37e0_64 = 0;
        sub_145a68f10(a1, (void *)a1 + 0x37e8);
        a1->f0x37e0_64 = (uint64_t)a1;
        sub_145a68fb0((void *)a1 + 704, (void *)a1 + 0x37e0);
    }
    v2 = (void *)a1 + 704;
    v3 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = a1;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142231c60;
    *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_141cfc6f0(v2, local_88);
    a1->f0x380c_32 = 0xffffffff;
    a1->f0x3810_8 = 255;
    v4 = (uint32_t)sub_144e4ba80();
    a1->f0x3814_32 = v4;
    a1->f0x3818_32 = v4;
    a1->f0x381c_64 = 0x100000000;
    a1->f0x3824_16 = 0;
    a1->f0x2a8_32 = 5;
    a1->f0x28c_64 = 0xffffffff00000005;
    a1->f0x294_32 = 0;
    a1->f0x2ac_64 = 0x500000005;
    sub_141cfc650(a1);
    a1->f0x25c_64 = 0;
    a1->f0x3880_32 = 0;
    a1->f0x3883_32 = 0;
    a1->f0x3826_8 = 1;
    a1->f0x388d_8 = 0;
    a1->f0x388e_8 = a1->f0x388e_8 & 0xc0;
    a1->f0x208_32 = 0;
    a1->f0x250_32 = 0;
    a1->f0x258_16 = 0;
    v5 = *(uint32_u *)&g_149ab14c0;
    a1->f0x3844_32 = v5;
    a1->f0x3848_32 = v5;
    a1->f0x3858_32 = 0;
    a1->f0x3860_32 = 0;
    a1->f0x3870_32 = 0;
    a1->f0x3878_64 = 0;
    a1->f0x382c_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 0x3830) = 0;
    a1->f0x3840_32 = 0;
    if (a1->f0x3898_64 == 0) {
        *(uint128_t *)&a1->f0x3890_64 = 0;
        sub_145a68f20(a1, (void *)a1 + 0x3898);
        a1->f0x3890_64 = (uint64_t)a1;
        v6 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v6->vt->vf27(v6, (void *)a1 + 0x3890);
    }
    a1->f0x38bc_8 = 0;
    a1->f0x38b8_32 = 0;
    sub_144d9dab0(v1);
    return;
}

void *sub_145a68f00(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142231bb0;
    return a1;
}

void *sub_145a68f10(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142231c00;
    return a1;
}

void *sub_145a68f20(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145c90750;
    return a1;
}

void sub_145a68f30(struct s_145a68f30_0 *a1, struct s_145a68f30_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_145a68f30_1 *v3;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if (a2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v2 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0xd8_64);
    if (-v2 != 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (struct s_145a68f30_1 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0xe0_64;
        a1->f0xe0_64 = (uint64_t)a2;
        if (a1->f0xd8_64 != 0) {
            a1->f0xe8_64 = a1->f0xe8_64 + 1;
            sub_144d9dab0(v1); return;
        }
    } else {
        a1->f0xe0_64 = (uint64_t)a2;
    }
    a1->f0xd8_64 = (uint64_t)a2;
    a1->f0xe8_64 = a1->f0xe8_64 + 1;
    sub_144d9dab0(v1); return;
}

void sub_145a68fb0(struct s_145a68fb0_0 *a1, struct s_145a68fb0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_145a68fb0_1 *v3;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if (a2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v2 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0xf8_64);
    if (-v2 != 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (struct s_145a68fb0_1 *)a1->f0x100_64;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x100_64;
        a1->f0x100_64 = (uint64_t)a2;
        if (a1->f0xf8_64 != 0) {
            a1->f0x108_64 = a1->f0x108_64 + 1;
            sub_144d9dab0(v1); return;
        }
    } else {
        a1->f0x100_64 = (uint64_t)a2;
    }
    a1->f0xf8_64 = (uint64_t)a2;
    a1->f0x108_64 = a1->f0x108_64 + 1;
    sub_144d9dab0(v1); return;
}
