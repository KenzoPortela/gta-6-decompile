#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d49760.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/network/network_1445fe290.h"
#include "americas/src/sub_story/game/network/network_1445fe300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"
#include "americas/src/sub_story/game/text/ByteArray.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/text/text_1458d0200.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1bbd0.h"

void *sub_144d49760(void *a1, struct s_144d49760_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_50(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_1467344f8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_21(v2);
    }
    return a1;
}

void sub_144d49810(uint64_t a1, struct s_144d49810_1 *a2, struct s_144d49810_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d49810_32 *v1;

    v1 = (struct s_144d49810_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d4a0a0(((struct s_144d4a0a0_0 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d49830(uint64_t a1, uint64_t a2, struct s_144d49830_2 *a3, uint64_t a4)
{
    struct s_144d49830_32 *v1;
    struct s_144d49830_37 *v2;
    struct s_144d49830_38 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d49830_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22570((uint8_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768) + 16) + 0x52d0), &local_18);
    v2 = (struct s_144d49830_37 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d49830_38 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d498c0(uint64_t a1, struct s_144d498c0_1 *a2, struct s_144d498c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d498c0_36 *v1;

    v1 = (struct s_144d498c0_36 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d4a080(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 768) + 16))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d49900(uint64_t a1, struct s_144d49900_1 *a2, struct s_144d49900_2 *a3, uint64_t a4)
{
    struct s_144d49900_32 *v1;
    struct s_144d49900_34 *v2;
    struct s_144d49900_38 *v3;
    struct s_144d49900_39 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d49900_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d4a070(((struct s_1402bd670_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 16) + 16))), &local_10);
    v3 = (struct s_144d49900_38 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d49900_38 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d49900_39 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d49980(uint64_t a1, struct s_144d49980_1 *a2, struct s_144d49980_2 *a3, uint64_t a4)
{
    struct s_144d49980_32 *v1;
    struct s_144d49980_34 *v2;
    struct s_144d49980_36 *v3;
    struct s_144d49980_37 *v4;
    struct s_144d49980_38 *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d49980_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v3 = ((struct s_144d3d1a0_33 *)(*(ptr_u *)(v1->f0x28_64 + 152)));
    sub_144d4a060(v3->f0x108_64, ((void *)(v3->f0x120_64)), &local_10);
    v4 = (struct s_144d49980_37 *)local_20;
    if (v4->f0xb8_8 == 0) {
        v4 = (struct s_144d49980_37 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v5 = (struct s_144d49980_38 *)local_10;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        return ((uint64_t)(sub_140d0a190(v5, __noarg)));
    }
    return (uint64_t)v4;
}

uint64_t sub_144d49a00(uint64_t a1, uint64_t a2, struct s_144d49a00_2 *a3, uint64_t a4)
{
    struct s_144d49eb0_0 *v1;
    struct s_144d49a00_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d49eb0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d49eb0(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d49a00_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

uint64_t sub_144d49a80(uint64_t a1, struct s_144d49a80_1 *a2, struct s_144d49a80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_144d49a80_32 *v2;
    struct s_144d49a80_34 *v3;
    uint8_t v4, v5;
    struct s_144d49a80_38 *v6;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = a6;
    v2 = (struct s_144d49a80_32 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    *(uint64_u *)&local_18[8] = v1;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d49e60(((struct s_140003730_35 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 16))), local_18);
        v2 = (struct s_144d49a80_32 *)local_28;
        v5 = *(uint8_t *)(((char *)((void *)v2)) + 184);
        a2 = (struct s_144d49a80_1 *)__clobbered_rdx;
    }
    if ((v5 & 1) == 0) {
        v2 = (struct s_144d49a80_32 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        a2 = (struct s_144d49a80_1 *)__clobbered_rdx;
    }
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        return ((uint64_t)(sub_140d0a190(v6, ((uint64_t)(a2)))));
    }
    return (uint64_t)v2;
}

uint64_t sub_144d49b10(uint64_t a1, struct s_144d49b10_1 *a2, struct s_144d49b10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d49b10_32 *v1;
    struct s_144d49b10_33 *v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5, v9;
    struct s_144d49b10_34 *v6;
    void *v7, *v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d49b10_32 *)a6;
    v2 = (struct s_144d49b10_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = v1->f0x10_8;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    local_20 = v3;
    v5 = v1->f0x30_32;
    local_18 = v5;
    v6 = (struct s_144d49b10_34 *)v1->f0x50_64;
    if (((v6 == NULL) & ((v1->f0x40_32 & 0x1f) == 12)) != 1) {
        v7 = ((char *)((void *)v6)) + 24;
    } else {
        v8 = *(ptr_u *)(a2->f0x10_64 + 536);
        v7 = ((char *)(v8)) + 152;
        v6 = ((struct s_1402bd670_32 *)(((char *)(v8)) + 128));
    }
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    local_10 = (uint64_t)v6;
    if (a2->f0xb8_8 == 0) {
        a2 = (struct s_144d49b10_1 *)sub_144d49e10(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 768) + 16))), v3, v5, &local_10);
        v4 = __clobbered_rdx;
    }
    v9 = v6->f0x18_32;
    v6->f0x18_32 = v9 - 1;
    if (__builtin_expect(!!(v9 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v6, v4)));
    }
    return (uint64_t)a2;
}

void sub_144d49bd0(uint64_t a1, struct s_144d49bd0_1 *a2, struct s_144d49bd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d49bd0_32 *v1;
    struct s_144d49bd0_33 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d49bd0_36 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d49bd0_32 *)a6;
    v2 = (struct s_144d49bd0_33 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (void *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d49c70(((struct s_144d49c70_0 *)(*(uint64_u *)(v2->f0x28_64 + 152))), local_18, v3);
        v5 = *(uint8_t *)(*(uint64_u *)&local_30[8] + 184);
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d49c70(struct s_144d49c70_0 *a1, void *a2, void *a3)
{
    struct s_144d49c70_33 *v1;
    struct s_144d49c70_35 *v2, *v8;
    uint64_t v3, v5, v7, v9, v14;
    struct s_144d49c70_37 *v4;
    void *v6, *v10, *v13, *v18;
    struct s_144d49c70_38 *v11;
    bool v12;
    uint32_t v15, v17;
    struct s_144d49c70_39 *v16;
    uint8_t local_49;
    uint64_t local_48;

    v1 = ((struct class_14663e220 *)(*(ptr_u *)(a1->f0x280_64 + 208)));
    v2 = (struct s_144d49c70_35 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_14672f960 *)((struct class_14672f960 *)v2))->ctor_2(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = *(uint64_u *)(a3 != NULL ? (uint64_t)a3 + 64 : (uint64_t)a1 + 456) + 48;
    v4 = ((struct s_140007210_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_64;
    v6 = ((char *)((void *)v4)) + 16;
    v7 = 0;
    do {
        if (*(uint64_u *)v6 != -2) break;
        v7 = v7 + 1;
        v6 = ((char *)(v6)) + 40;
    } while (v7 <= v5);
    do {
        if ((int64_t)v7 > (int64_t)v5) {
            return;
        }
        v8 = ((struct class_14672f960 *)(*(ptr_u *)a2));
        v9 = v7 * 40;
        v10 = *(ptr_u *)(((char *)((void *)v4)) + v9 + 48);
        VCALL(v10, 6)(v10, &local_48, 1);
        v11 = (struct s_144d49c70_38 *)local_48;
        v12 = v11 == NULL;
        if (!v12) {
            v11->f0x18_32 = v11->f0x18_32 + 1;
        }
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v8)) + 64)), &local_49);
        if (__builtin_expect(!!(local_49 == 1), 0)) {
            sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)v8)) + 88)), ((void *)(v8->f0x70_64)), v8->f0x60_64 + 1);
            v13 = (void *)v8->f0x58_64;
            v14 = v8->f0x60_64;
            if (!v12) {
                v11->f0x18_32 = v11->f0x18_32 + 1;
            }
            *(ptr_u *)(((char *)(v13)) + (v14 << 3) - 8) = v11;
        }
        if (!v12) {
            v15 = v11->f0x18_32;
            v11->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_140d0a190(v11, __noarg);
            }
        }
        v16 = (struct s_144d49c70_39 *)local_48;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_140d0a190(v16, __noarg);
        }
        v4 = ((struct s_140007210_32 *)(*(ptr_u *)v3));
        v5 = v4->f0x8_64;
        if ((int64_t)v7 > (int64_t)v5) continue;
        v7 = v7 + 1;
        v18 = ((char *)((void *)v4)) + v9 + 56;
        while (v7 <= v5) {
            if (*(uint64_u *)v18 != -2) break;
            v7 = v7 + 1;
            v18 = ((char *)(v18)) + 40;
        }
    } while (v4 != NULL);
    return;
}

uint64_t sub_144d49e10(void *a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t local_28;

    if (a2 != 0) {
        VCALL(a1, 48)(a1, 2);
    }
    v1 = *(uint64_u *)*(uint64_u *)a4;
    v2 = *(ptr_u *)a1;
    local_28 = 0;
    return VTCALL(v2, 51)(a1, a3, 0, v1);
}

void sub_144d49e60(struct s_1445fe300_0 *a1, void *a2)
{
    struct s_144d49e60_32 *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint64_t local_18;

    sub_1445fe300(a1, &local_18);
    v1 = (struct s_144d49e60_32 *)local_18;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 != 1) {
        v4 = (uint64_t)&local_18;
    } else {
        sub_140d0a190(v2, ((uint64_t)(&local_18)));
        v4 = __clobbered_rdx;
    }
    *(ptr_u *)a2 = v1;
    v5 = v1->f0x18_32;
    v1->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v1, v4); return;
    }
    return;
}

void sub_144d49eb0(struct s_144d49eb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v12;
    void *v3, *v4, *v10, *v11, *v13;
    struct s_144d49eb0_38 *v6;
    uint32_t v7, v8;
    struct class_146731200 *v9;
    struct class_14663bde0 *v14;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint64_t local_68;
    uint32_t local_60;

    local_a0 = a2;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    v1 = sub_1445fca50(((struct s_140059e60_1 *)(*(uint64_u *)(a1->f0x28_64 + 152))), ((struct s_1401ca7b0_38 *)(local_88)));
    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 584) + 208))), &local_68);
    v2 = local_68;
    local_a8 = v2;
    local_90 = v2;
    v3 = *(ptr_u *)local_88;
    v4 = (void *)(local_a8 + 64);
    v5 = 0;
    while (v1 != v5) {
        v6 = (struct s_144d49eb0_38 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + (v5 << 3)) + 160) + 24) & 0xfffffffffffffffc) + 12)));
        local_98 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_60)), &local_98);
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, ((uint64_t)(&local_98)));
        }
        sub_141496e10(((struct class_146731200 *)(v4)), ((struct s_14041fc70_0 *)(&local_60)));
        v8 = local_60;
        if ((v8 & 0x1e) < 10) goto continue_b8;
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    continue_b8:
        v5 = v5 + 1;
    }
    v9 = (struct class_146731200 *)local_a8;
    if (v9 != NULL) {
        v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
    }
    v10 = (void *)local_a0;
    sub_1417f3cb0(v10);
    *(ptr_u *)v10 = v9;
    sub_1417f3cb0(&local_90);
    v11 = *(ptr_u *)local_88;
    v12 = *(uint64_u *)&local_88[8];
    if (v12 != 0) {
        v13 = ((char *)(v11)) + (v12 << 3) - 8;
        do {
            sub_1409d0a30(v13);
            v13 = ((char *)(v13)) - 8;
            v12 = v12 - 1;
        } while (v12 != 0);
        v11 = *(ptr_u *)local_88;
    }
    if (v11 != NULL) {
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, v11);
    }
    return;
}

void sub_144d4a060(uint64_t a1, void *a2, void *a3)
{
    sub_1445fe290(a1, a2, a3); return;
}

void sub_144d4a070(struct s_145f1bbd0_0 *a1, void *a2)
{
    sub_145f1bbd0(a1, a2); return;
}

uint64_t sub_144d4a080(void *a1, uint128_t a2)
{
    return VCALL(a1, 32)(a1, insert128(a2, as_u32((float)as_f64((uint64_t)a2)), 0, 32));
}

struct s_144d4a0a0_16 *sub_144d4a0a0(struct s_144d4a0a0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_144d4a0a0_16 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16);
    VCALL(v1, 67)(v1);
    v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56)));
    v2->f0xc_8 = a2;
    return v2;
}

struct class_1467288e0 *class_1467288e0::ctor_50(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467344f8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_21(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x200000001;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x800000004;
    return this;
}
