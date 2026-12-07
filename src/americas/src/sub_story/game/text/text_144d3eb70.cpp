#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3eb70.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/text/text_1414c4e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83da0.h"
#include "americas/src/sub_story/game/network/network_1421557e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1f20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c25c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dea10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/network/network_1445fe1b0.h"
#include "americas/src/sub_story/game/network/network_1445fe320.h"
#include "americas/src/sub_story/game/animation/animation_144d1eed0.h"
#include "americas/src/sub_story/game/animation/animation_144d1f050.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_144d3eb70(struct s_144d3eb70_0 *a1, void *a2, void *a3)
{
    struct s_144d3eb70_32 *v1;
    uint64_t v2, v6;
    struct s_144d3eb70_34 *v3;
    struct s_144d3eb70_36 *v4, *v7;
    uint32_t v5, v8, v9;
    uint8_t local_60[16];
    uint8_t local_30[16];

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_60)), *(uint64_u *)&g_14abcc310);
    v1 = ((struct s_14007a7f0_2 *)(*(ptr_u *)a3));
    v2 = sub_1445c25b0(v1->f0x0_64, v1->f0x20_32, ((struct s_140b5ca60_32 *)(local_60)), 0);
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if ((uint8_t)v2 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1052, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445fe320(v3, local_30);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    } else {
        v6 = *(uint64_u *)local_60;
        v4 = (struct s_144d3eb70_36 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))), ((void *)(v6 != 0 ? v6 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_60[8]);
        v4->f0x18_32 = v4->f0x18_32 + 2;
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        *(ptr_u *)a2 = v4;
        v9 = v4->f0x18_32;
        v4->f0x18_32 = v9 - 1;
        if (v9 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    }
    sub_140d0a190(v4, __noarg);
    sub_1445d6390(*(uint64_u *)local_60);
    return;
}

void sub_144d3ec50(struct s_144d3ec50_0 *a1, void *a2, void *a3)
{
    struct s_144d3ec50_32 *v1;
    uint64_t v2, v6;
    struct s_144d3ec50_34 *v3;
    struct s_144d3ec50_36 *v4, *v7;
    uint32_t v5, v8, v9;
    uint8_t local_60[16];
    uint8_t local_30[16];

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_60)), *(uint64_u *)&g_14abcc310);
    v1 = ((struct s_14007a7f0_2 *)(*(ptr_u *)a3));
    v2 = sub_1445c25b0(v1->f0x0_64, v1->f0x20_32, ((struct s_140b5ca60_32 *)(local_60)), 1);
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if ((uint8_t)v2 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1052, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445fe320(v3, local_30);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    } else {
        v6 = *(uint64_u *)local_60;
        v4 = (struct s_144d3ec50_36 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))), ((void *)(v6 != 0 ? v6 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_60[8]);
        v4->f0x18_32 = v4->f0x18_32 + 2;
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        *(ptr_u *)a2 = v4;
        v9 = v4->f0x18_32;
        v4->f0x18_32 = v9 - 1;
        if (v9 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    }
    sub_140d0a190(v4, __noarg);
    sub_1445d6390(*(uint64_u *)local_60);
    return;
}

void sub_144d3ed30(struct s_144d3ed30_0 *a1, void *a2, void *a3)
{
    struct s_144d3ed30_32 *v1;
    uint64_t v2, v6;
    struct s_144d3ed30_34 *v3;
    struct s_144d3ed30_36 *v4, *v7;
    uint32_t v5, v8, v9;
    uint8_t local_60[16];
    uint8_t local_30[16];

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_60)), *(uint64_u *)&g_14abcc310);
    v1 = ((struct s_14007a7f0_2 *)(*(ptr_u *)a3));
    v2 = sub_1445c2590(v1->f0x0_64, v1->f0x20_32, ((struct s_140b5ca60_32 *)(local_60)), 0);
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if ((uint8_t)v2 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1052, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445fe320(v3, local_30);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    } else {
        v6 = *(uint64_u *)local_60;
        v4 = (struct s_144d3ed30_36 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))), ((void *)(v6 != 0 ? v6 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_60[8]);
        v4->f0x18_32 = v4->f0x18_32 + 2;
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        *(ptr_u *)a2 = v4;
        v9 = v4->f0x18_32;
        v4->f0x18_32 = v9 - 1;
        if (v9 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    }
    sub_140d0a190(v4, __noarg);
    sub_1445d6390(*(uint64_u *)local_60);
    return;
}

void sub_144d3ee10(struct s_144d3ee10_0 *a1, void *a2, void *a3)
{
    struct s_144d3ee10_32 *v1;
    uint64_t v2, v6;
    struct s_144d3ee10_34 *v3;
    struct s_144d3ee10_36 *v4, *v7;
    uint32_t v5, v8, v9;
    uint8_t local_60[16];
    uint8_t local_30[16];

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_60)), *(uint64_u *)&g_14abcc310);
    v1 = ((struct s_14007a7f0_2 *)(*(ptr_u *)a3));
    v2 = sub_1445c2590(v1->f0x0_64, v1->f0x20_32, ((struct s_140b5ca60_32 *)(local_60)), 1);
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if ((uint8_t)v2 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1052, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445fe320(v3, local_30);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    } else {
        v6 = *(uint64_u *)local_60;
        v4 = (struct s_144d3ee10_36 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))), ((void *)(v6 != 0 ? v6 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_60[8]);
        v4->f0x18_32 = v4->f0x18_32 + 2;
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        *(ptr_u *)a2 = v4;
        v9 = v4->f0x18_32;
        v4->f0x18_32 = v9 - 1;
        if (v9 != 1) {
            sub_1445d6390(*(uint64_u *)local_60);
            return;
        }
    }
    sub_140d0a190(v4, __noarg);
    sub_1445d6390(*(uint64_u *)local_60);
    return;
}

void sub_144d3eef0(void *a1, double a2)
{
    *(uint8_t *)a1 = (as_u64(a2) << 12 != 0) & ((~as_u64(a2) & 0x7ff0000000000000) == 0);
    return;
}

void sub_144d3ef20(void *a1, double a2)
{
    *(uint8_t *)a1 = (int64_t)(as_u64(a2) & 0x7fffffffffffffff) < 9218868437227405312;
    return;
}

void sub_144d3ef40(struct s_144d3ef40_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_141126550_0 *a4)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v6, v7;
    uint128_t v5;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[24];

    local_58 = (uint64_t)a1;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        local_60 = 0;
        v1 = a1->f0x20_32;
        local_5c = 0;
        if (v1 == 0) goto L_b8;
        v2 = v1;
        v3 = 0;
    } else {
        sub_141126550(a4, local_50, &local_58);
        a1 = (struct s_144d3ef40_0 *)local_58;
        if (*(uint8_t *)local_50 != 1) goto L_b10;
        local_60 = 0;
        v4 = a1->f0x20_32;
        local_5c = 0;
        if (v4 == 0) goto L_b8;
        if (a3 == 1) {
            v2 = v4;
            v3 = 0;
        } else {
            sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a4)) + 32)), local_50, &local_60);
            if (*(uint8_t *)local_50 != 1) goto L_b10;
            v2 = v4;
            v3 = local_60;
        }
    }
    ((double (*)(FD_ANYARGS))sub_1445c25c0)(a1->f0x0_64, v2, v3, &local_5c,   &v5);
    *(uint32_u *)local_50 = 4;
    *(uint64_u *)&local_50[8] = 0;
    *(uint64_u *)&local_50[16] = v5;
    v6 = (uint64_t)local_50;
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(v6)));
    goto L_b10;
L_b8:
    *(uint32_u *)local_50 = 4;
    *(uint64_u *)&local_50[8] = 0;
    *(uint64_u *)&local_50[16] = 0xfff8000000000000;
    v7 = (uint64_t)local_50;
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(v7)));
L_b10:
    v8 = a1->f0x18_32;
    a1->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(a1, __noarg);
    }
    return;
}

void sub_144d3f050(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v7;
    uint32_t v5;
    struct class_14663bde0 *v6;
    uint128_t v8;
    uint32_t local_34;
    uint64_t local_30;

    sub_140d074e0(&local_30, a2);
    v1 = sub_140d41520((uint32_t)sub_140d41420(&local_30), a2, a3);
    v2 = local_30;
    local_34 = v1;
    v3 = (void *)(v2 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    v7 = ((char *)(a2)) + (uint32_t)v1;
    if (*(uint8_t *)v7 == 48) {
        if (((uint32_t)*(uint8_t *)(((char *)(v7)) + 1) | 0x20) == 120) {
            v8 = 0;
            *(uint64_u *)a1 = v8;
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140d412a0)(v7, a3 - (uint32_t)v1, &local_34,   &v8);
    *(uint64_u *)a1 = v8;
    return;
}

void sub_144d3f0f0(struct s_144d3f0f0_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3, struct s_144d3f0f0_3 *a4)
{
    uint32_t v1, v8, v9;
    void *v2;
    struct s_144d3f0f0_35 *v3;
    struct s_144d3f0f0_36 *v4;
    struct s_144d3f0f0_37 *v5;
    uint64_t v6;
    struct s_144d3f0f0_38 *v7;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a3 != 0) {
        v1 = a4->f0x0_32 & 0x1f;
        if (v1 == 0) {
            v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 16);
            sub_1412c7770(a2, v2); return;
        }
        if (v1 == 10) {
            v3 = (struct s_144d3f0f0_35 *)a4->f0x10_64;
            if (v3->f0x8_64 + 128 == (uint64_t)v3) {
                v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 16);
                sub_1412c7770(a2, v2); return;
            }
        } else if (v1 == 12 && a4->f0x10_64 == 0) {
            v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 16);
            sub_1412c7770(a2, v2); return;
        }
        v4 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
        local_58 = (uint64_t)v4 + 72;
        v4->f0x60_32 = v4->f0x60_32 + 1;
        sub_141126550(((struct s_140aa0d40_1 *)(a4)), local_50, &local_58);
        v5 = (struct s_144d3f0f0_37 *)local_58;
        if (*(uint8_t *)local_50 == 1) {
            sub_1445d62e0(((struct s_140b5ca60_32 *)(local_50)), *(uint64_u *)&g_14abcc310);
            sub_1445c2580(v5->f0x0_64, v5->f0x20_32, ((struct s_140b5ca60_32 *)(local_50)));
            v6 = *(uint64_u *)local_50;
            v7 = (struct s_144d3f0f0_38 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(v6 != 0 ? v6 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_50[8]);
            local_60 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_1412c7770(a2, &local_60);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            sub_1445d6390(*(uint64_u *)local_50);
        }
        v9 = v5->f0x18_32;
        v5->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v5, __noarg);
        }
        return;
    }
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 8);
    sub_1412c7770(a2, v2); return;
}

void sub_144d3f250(struct s_144d3f250_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3, struct s_144d3f250_3 *a4)
{
    uint32_t v1, v8, v9;
    void *v2;
    struct s_144d3f250_35 *v3;
    struct s_144d3f250_36 *v4;
    struct s_144d3f250_37 *v5;
    uint64_t v6;
    struct s_144d3f250_38 *v7;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a3 != 0) {
        v1 = a4->f0x0_32 & 0x1f;
        if (v1 == 0) {
            v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 16);
            sub_1412c7770(a2, v2); return;
        }
        if (v1 == 10) {
            v3 = (struct s_144d3f250_35 *)a4->f0x10_64;
            if (v3->f0x8_64 + 128 == (uint64_t)v3) {
                v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 16);
                sub_1412c7770(a2, v2); return;
            }
        } else if (v1 == 12 && a4->f0x10_64 == 0) {
            v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 16);
            sub_1412c7770(a2, v2); return;
        }
        v4 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
        local_58 = (uint64_t)v4 + 72;
        v4->f0x60_32 = v4->f0x60_32 + 1;
        sub_141126550(((struct s_140aa0d40_1 *)(a4)), local_50, &local_58);
        v5 = (struct s_144d3f250_37 *)local_58;
        if (*(uint8_t *)local_50 == 1) {
            sub_1445d62e0(((struct s_140b5ca60_32 *)(local_50)), *(uint64_u *)&g_14abcc310);
            sub_1445c25a0(((void *)(v5->f0x0_64)), v5->f0x20_32, ((struct s_140b5ca60_32 *)(local_50)));
            v6 = *(uint64_u *)local_50;
            v7 = (struct s_144d3f250_38 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(v6 != 0 ? v6 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_50[8]);
            local_60 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_1412c7770(a2, &local_60);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            sub_1445d6390(*(uint64_u *)local_50);
        }
        v9 = v5->f0x18_32;
        v5->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v5, __noarg);
        }
        return;
    }
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 8);
    sub_1412c7770(a2, v2); return;
}

void sub_144d3f3b0(struct s_144d3f3b0_0 *a1, void *a2, struct s_144d3f3b0_2 *a3)
{
    uint32_t v1, v11, v12, v19, v20;
    struct s_144d3f3b0_32 *v2;
    struct s_144d3f3b0_35 *v3;
    struct s_144d3f3b0_36 *v4;
    uint64_t v5, v7, v13, v14, v15;
    uint8_t v6, v9;
    int16_t v8, v10, v16, v17, v18;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (v1 == 10) {
        v2 = (struct s_144d3f3b0_32 *)a3->f0x10_64;
        if (__builtin_expect(!!(v2->f0x8_64 + 128 == (uint64_t)v2), 0)) {
            *(uint8_t *)a2 = 0;
            return;
        }
    } else if (v1 == 12 && a3->f0x10_64 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + 536)));
    local_48 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    sub_141126550(((struct s_140aa0d40_1 *)(a3)), &local_49, &local_48);
    v4 = (struct s_144d3f3b0_36 *)local_48;
    if (__builtin_expect(!!(local_49 != 1), 0)) {
        v5 = __clobbered_rdx;
        v6 = 0;
    } else if (v4->f0x20_32 == 0) {
        v5 = __clobbered_rdx;
        v6 = 0;
    } else {
        v7 = sub_1445c1a30(((struct s_140d42660_33 *)(v4)), 0);
        v8 = *(uint16_u *)(g_146749c90 + ((uint64_t)(uint8_t)(v7 >> 8) << 1));
        if (!(v8 == 0)) {
            if (v8 == 1) goto L_b18;
            v10 = *(uint16_u *)(g_146749c90 + ((uint64_t)((((uint32_t)v7 >> 4) & 0xf) + v8) << 1));
            v11 = (uint32_t)v7 & 0xf;
            v9 = !(lshr32((uint32_t)v10, v11) & 1);
            v5 = v11;
        } else {
            v9 = 1;
            v5 = __clobbered_rdx;
        }
        if ((uint16_t)v7 != 95 && v9 != 0) {
            v6 = 0;
            goto L_b15;
        }
    L_b18:
        v12 = 1;
        for (;;) {
            v13 = sub_140d42760(((struct s_140d42660_33 *)(v4)));
            if (__builtin_expect(!!(v12 >= (uint32_t)v13), 1)) {
                v6 = 1;
                v5 = __clobbered_rdx;
                break;
            }
            v14 = sub_1445c1a30(((struct s_140d42660_33 *)(v4)), v12);
            v15 = (uint64_t)(uint8_t)(v14 >> 8) << 1;
            v16 = *(uint16_u *)(g_14674a330 + v15);
            if (v16 == 0) {
                v5 = v16;
            } else {
                if (v16 == 1) goto continue_b28;
                v17 = *(uint16_u *)(g_14674a330 + ((uint64_t)((((uint32_t)v14 >> 4) & 0xf) + v16) << 1));
                if (((uint32_t)v17 >> ((uint32_t)v14 & 0xf)) & 1) goto continue_b28;
                v5 = v17;
            }
            v18 = *(uint16_u *)(g_146749c90 + v15);
            if (v18 != 0 && (v18 == 1 || ((uint32_t)*(uint16_u *)(g_146749c90 + ((uint64_t)((((uint32_t)v14 >> 4) & 0xf) + v18) << 1)) >> ((uint32_t)v14 & 0xf)) & 1)) goto continue_b28;
            v19 = (uint32_t)(uint16_t)v14 - 45;
            if (__builtin_expect(!!(v19 > 50 || !(((uint64_t)0x4000000000003 >> ((uint64_t)v19 & 0x3f)) & 1)), 0)) {
                v6 = 0;
                break;
            }
        continue_b28:
            v12 = v12 + 1;
        }
    }
L_b15:
    *(uint8_t *)a2 = v6;
    v20 = v4->f0x18_32;
    v4->f0x18_32 = v20 - 1;
    if (v20 != 1) {
        return;
    }
    sub_140d0a190(v4, v5);
    return;
}

void sub_144d3f560(struct s_144d3f560_0 *a1, uint32_t a2, struct s_141126550_0 *a3)
{
    struct s_144d3f560_33 *v1;
    struct s_144d3f560_35 *v2, *v11;
    uint32_t v3, v6, v8, v14, v16, v18;
    struct s_144d3f560_36 *v4;
    struct s_144d3f560_37 *v5;
    struct class_14663bde0 *v7;
    struct s_141126550_0 *v9;
    uint64_t v10, v19, v21, v22, v23;
    struct s_144d3f560_38 *v12;
    struct s_144d3f560_39 *v13;
    struct class_14663bde0 *v15;
    struct s_144d3f560_40 *v17;
    void *v20;
    uint8_t local_878[40];
    uint8_t local_850[8];
    uint8_t local_848[16];
    uint64_t local_818;

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_848)), *(uint64_u *)&g_14abcc310);
    v1 = ((struct s_144d3f560_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if (a2 != 0) {
        v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(v1->f0x10_64 + 536)));
        v3 = v2->f0x60_32;
        local_818 = (uint64_t)v2 + 72;
        v2->f0x60_32 = v3 + 1;
        sub_141126550(a3, local_850, &local_818);
        if (*(uint8_t *)local_850 == 1) {
            v4 = (struct s_144d3f560_36 *)local_818;
            sub_141725730(local_850, ((void *)(v4->f0x0_64)), v4->f0x20_32);
            sub_1445d6a30(((struct s_140b5ca60_32 *)(local_848)), ((void *)((*(uint64_u *)local_850 & 0xfffffffffffffffc) + 12)), 0xffffffffffffffff);
            v5 = (struct s_144d3f560_37 *)(*(uint64_u *)local_850 & 0xfffffffffffffffc);
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v5);
                v5 = (struct s_144d3f560_37 *)__clobbered_rdx;
            }
            v8 = v4->f0x18_32;
            v4->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v4, ((uint64_t)(v5)));
            }
            if (a2 == 1) goto L_b14;
            v9 = ((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32));
            v10 = (uint64_t)a2 - 1;
            for (;;) {
                sub_1445d63b0(((struct s_140b5ca60_32 *)(local_848)), 32);
                v11 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
                local_818 = (uint64_t)v11 + 72;
                v11->f0x60_32 = v11->f0x60_32 + 1;
                sub_141126550(v9, local_850, &local_818);
                if (*(uint8_t *)local_850 != 1) break;
                v12 = (struct s_144d3f560_38 *)local_818;
                sub_141725730(local_850, ((void *)(v12->f0x0_64)), v12->f0x20_32);
                sub_1445d6a30(((struct s_140b5ca60_32 *)(local_848)), ((void *)((*(uint64_u *)local_850 & 0xfffffffffffffffc) + 12)), 0xffffffffffffffff);
                v13 = (struct s_144d3f560_39 *)(*(uint64_u *)local_850 & 0xfffffffffffffffc);
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                if (v14 == 1) {
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15->vt->vf12__purecall(v15, v13);
                    v13 = (struct s_144d3f560_39 *)__clobbered_rdx;
                }
                v16 = v12->f0x18_32;
                v12->f0x18_32 = v16 - 1;
                if (v16 == 1) {
                    sub_140d0a190(v12, ((uint64_t)(v13)));
                }
                if (v10 == 1) goto L_b14;
                v9 = ((struct s_140aa0d40_1 *)(((char *)((void *)v9)) + 32));
                v10 = v10 - 1;
            }
        }
        v17 = (struct s_144d3f560_40 *)local_818;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 != 1) {
            sub_1445d6390(*(uint64_u *)local_848);
            return;
        }
        sub_140d0a190(v17, __noarg);
        sub_1445d6390(*(uint64_u *)local_848);
        return;
    }
L_b14:
    v19 = *(uint64_u *)&local_848[8];
    v20 = (void *)v1->f0x38_64;
    if (v19 != 0) {
        v21 = 0;
        for (;;) {
            v22 = *(uint64_u *)local_848;
            v23 = v19 < 1999 ? v19 : 1999;
            memcpy(&local_818, ((void *)((v22 == 0 ? (uint64_t)&g_14678d1bb : v22) + v21)), v23);
            *(uint8_t *)(local_878 + v23 + 96) = 0;
            VCALL(v20, 1)(v20, 0, &local_818);
            if (v19 != v23) {
                v21 = v21 + v23;
                v19 = v19 - v23;
            } else {
                break;
            }
        }
    }
    VCALL(v20, 1)(v20, 0, &g_14678d164);
    sub_1445d6390(*(uint64_u *)local_848);
    return;
}

void sub_144d3f7b0(struct s_144d3f560_0 *a1, uint32_t a2, struct s_141126550_0 *a3)
{
    sub_144d3f560(a1, a2, a3); return;
}

uint64_t sub_144d3f7c0(struct s_144d3f7c0_0 *a1, struct s_144d3f7c0_1 *a2)
{
    struct s_144d3f7c0_32 *v1;
    struct s_144d3f7c0_36 *v2;
    struct s_144d3f7c0_37 *v3;
    struct s_144d3f7c0_38 *v4;
    uint32_t v5, v7;
    struct class_14663bde0 *v6;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d3f7c0_32 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 38);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    sub_14503e5c0(v1);
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x28_64 + 152) + 16) + 536)));
    local_20 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141d83da0(((struct s_1402bd670_32 *)(a2->f0x40_64)), &local_20);
    v3 = (struct s_144d3f7c0_37 *)local_20;
    sub_141725730(&local_28, ((void *)(v3->f0x0_64)), v3->f0x20_32);
    v1 = (struct s_144d3f7c0_32 *)VCALL(v1, 1)(v1, &local_28);
    v4 = (struct s_144d3f7c0_38 *)(local_28 & 0xfffffffffffffffc);
    v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1 = (struct s_144d3f7c0_32 *)v6->vt->vf12__purecall(v6, v4);
        v4 = (struct s_144d3f7c0_38 *)__clobbered_rdx;
    }
    v7 = v3->f0x18_32;
    v3->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        v1 = (struct s_144d3f7c0_32 *)sub_140d0a190(v3, ((uint64_t)(v4)));
    }
    return (uint64_t)v1;
}

void sub_144d3f880(struct s_144d3f880_0 *a1, void *a2, struct s_1445daeb0_1 *a3)
{
    struct s_144d3f880_32 *v1;
    struct s_144d3f880_34 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    v1 = (struct s_144d3f880_32 *)sub_1445daeb0(((struct s_140007210_32 *)(a1->f0x2f0_64)), a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_145b86540(a1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else if (*(uint64_u *)a2 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_141213e30(a2);
        *(ptr_u *)a2 = v1;
    }
    return;
}

void sub_144d3f900(struct s_144d3f900_0 *a1, void *a2, struct s_1445fcc50_2 *a3)
{
    if (a3 == NULL) {
        return;
    }
    sub_1445fcc50(((struct s_1445fcc50_0 *)(a1->f0x98_64)), a2, a3); return;
}

void sub_144d3f920(struct s_144d3f920_0 *a1, uint32_t a2, struct s_144d3f920_2 *a3)
{
    struct s_144d3f920_33 *v1;
    void *v2, *v4;
    struct s_144d3f920_34 *v3;
    struct s_144d3f920_35 *v5;
    uint32_t v6, v7;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_140a2c830_32 *)(*(ptr_u *)(a1->f0x300_64 + 16)));
    v2 = (void *)v1->f0x230_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144d3f920_34 *)a3->f0x10_64;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if (a2 < 2) {
        v4 = (void *)a1->f0x10_64;
    } else {
        v4 = ((char *)((void *)a3)) + 48;
    }
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)v4));
    v5->f0x18_32 = v5->f0x18_32 + 1;
    VCALL(v2, 1)(v2, v1, v3->f0x0_64, v5->f0x0_64);
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    v7 = v3->f0x18_32;
    v3->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d3f9a0(struct s_1445cd650_0 *a1, uint64_t a2)
{
    sub_1445cd650(a1, a2); return;
}

void sub_144d3f9b0(struct s_144d1eed0_0 *a1, void *a2, void *a3)
{
    sub_144d1eed0(a1, a2, a3); return;
}

uint64_t sub_144d3f9c0(struct s_140ebb950_0 *a1, struct s_140596110_1 *a2, void *a3)
{
    struct s_141126d90_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_50[16];
    uint8_t local_30[16];

    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    v1 = (struct s_141126d90_0 *)sub_1414c4e70(a1);
    *(ptr_u *)local_30 = a3;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = strlen(a3);
    }
    *(uint64_u *)&local_30[8] = v2;
    if ((uint8_t)sub_140ebb950(a1, ((struct s_140045f20_0 *)(local_30)), v1, ((struct s_140dc9340_0 *)(local_50))) != 0) {
        sub_140596110(((struct s_14041fc70_0 *)(local_50)), a2);
    }
    v3 = *(uint32_u *)local_50;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_50,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
    }
    return v4;
}

void sub_144d3fa60(struct s_1445fe1b0_0 *a1, void *a2, uint32_t a3, struct s_1445fe1b0_2 *a4)
{
    void *v1;
    struct s_144d3fa60_32 *v2, *v3, *v5;
    uint32_t v4, v6;
    uint64_t local_18;

    v1 = (void *)sub_1445fe1b0(a1, a3, a4);
    VCALL(v1, 6)(v1, &local_18, 0);
    v2 = (struct s_144d3fa60_32 *)local_18;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        v5 = v2;
    } else {
        sub_140d0a190(v3, __noarg);
        v5 = (struct s_144d3fa60_32 *)local_18;
    }
    *(ptr_u *)a2 = v2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    return;
}

uint64_t sub_144d3fac0(struct s_1445fe1b0_0 *a1, struct s_144d3fac0_1 *a2, uint32_t a3, struct s_1445fe1b0_2 *a4)
{
    void *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct s_144d3fac0_33 *v5;
    uint64_t local_18;

    v1 = *(ptr_u *)(((char *)(sub_1445fe1b0(a1, a3, a4))) + 168);
    if (v1 == NULL) {
        v2 = a2->f0x0_32;
        if ((v2 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        v3 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
        a2->f0x0_32 = v3;
        a2->f0x10_64 = 0;
        v4 = v3;
    } else {
        VCALL(v1, 6)(v1, &local_18, 0);
        v4 = sub_1412c7770(a2, &local_18);
        v5 = (struct s_144d3fac0_33 *)local_18;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            v4 = ((uint64_t)(sub_140d0a190(v5, __noarg)));
        }
    }
    return v4;
}

void sub_144d3fb50(void *a1, void *a2)
{
    *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1);
    return;
}

void sub_144d3fb70(struct s_144d3fb70_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_1445f4090_1 *a4)
{
    void *v1;
    struct class_14663e3f0 *v2;
    struct s_1445cd5d0_0 *v3;
    uint64_t v4;
    struct s_144d3fb70_33 *v5;
    struct s_144d3fb70_35 *v6;
    uint32_t v7;
    uint32_t local_4c;
    uint8_t local_48[20];

    if (__builtin_expect(!!(a3 > 1), 0)) {
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 32)), local_48, &local_4c);
        if (*(uint8_t *)local_48 == 1) {
            v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 72);
            v2 = (struct class_14663e3f0 *)VCALL(v1, 10)(v1, 136, 0);
            ((struct class_14663e3f0 *)(v2))->ctor(a4, local_4c, 0);
            if (a3 != 2) {
                ((void (*)(FD_ANYARGS))sub_1445f4640)(v2, a3 - 2, ((char *)((void *)a4)) + 64, 0);
            }
            v3 = ((struct s_1401856d0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16)));
            v4 = sub_1445cd5d0(v3, v2);
            *(uint32_u *)local_48 = 3;
            *(uint64_u *)&local_48[8] = 0;
            *(uint32_u *)&local_48[16] = v4;
            sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_48)));
            v2->vt->vf1(v2, v3);
            sub_14503e5c0(((struct class_146568df0 *)(v2)));
        }
    } else {
        v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))));
        sub_1445daf30(v5, local_48);
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
    return;
}

void sub_144d3fcb0(struct s_144d3fcb0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_1445f4090_1 *a4)
{
    void *v1;
    struct class_14663e3f0 *v2;
    struct s_1445cd5d0_0 *v3;
    uint64_t v4;
    struct s_144d3fcb0_33 *v5;
    struct s_144d3fcb0_35 *v6;
    uint32_t v7;
    uint32_t local_4c;
    uint8_t local_48[20];

    if (__builtin_expect(!!(a3 > 1), 0)) {
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 32)), local_48, &local_4c);
        if (*(uint8_t *)local_48 == 1) {
            v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 72);
            v2 = (struct class_14663e3f0 *)VCALL(v1, 10)(v1, 136, 0);
            ((struct class_14663e3f0 *)(v2))->ctor(a4, local_4c, 1);
            if (a3 != 2) {
                sub_1445f4640(v2, a3 - 2, ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 64)));
            }
            v3 = ((struct s_1401856d0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16)));
            v4 = sub_1445cd5d0(v3, v2);
            *(uint32_u *)local_48 = 3;
            *(uint64_u *)&local_48[8] = 0;
            *(uint32_u *)&local_48[16] = v4;
            sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_48)));
            v2->vt->vf1(v2, v3);
            sub_14503e5c0(((struct class_146568df0 *)(v2)));
        }
    } else {
        v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))));
        sub_1445daf30(v5, local_48);
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
    return;
}

void sub_144d3fdf0(struct s_144d1f050_0 *a1, void *a2, void *a3)
{
    sub_144d1f050(a1, a2, a3); return;
}

uint64_t class_146734d30::vf9()
{
    struct s_144d3fe00_33 *v1;
    uint64_t v2;
    struct s_144d3fe00_35 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    v2 = sub_1445df7b0(v1, local_20);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        v2 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
    }
    return v2;
}

uint64_t class_146734d30::vf12()
{
    struct s_144d3fe50_33 *v1;
    uint64_t v2;
    struct s_144d3fe50_35 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1007, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    v2 = sub_1445df7b0(v1, local_20);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        v2 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
    }
    return v2;
}

void sub_144d3fea0(uint64_t a1, struct s_144d3fea0_1 *a2, struct s_144d3fea0_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_144d3fea0_32 *v2;
    uint8_t v3, v4;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = a6;
    v2 = (struct s_144d3fea0_32 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a4;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = v1;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))));
        v4 = a2->f0xb8_8;
    }
    if ((v4 & 1) == 0) {
        local_20 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(&local_20);
    }
    sub_1445dbb40(local_30);
    return;
}

uint64_t sub_144d3ff30(uint64_t a1, struct s_144d3ff30_1 *a2, struct s_144d3ff30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d3ff30_32 *v1;
    struct s_144d3ff30_33 *v2;
    struct s_144d3ff30_35 *v3;
    int8_t v4;
    uint64_t v5;
    struct s_144d3ff30_38 *v6;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d3ff30_32 *)a6;
    v2 = (struct s_144d3ff30_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    *(ptr_u *)&local_18[8] = v1;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | v4;
    } else {
        sub_144d3fa60(((struct s_1445fe1b0_0 *)(*(uint64_u *)(v2->f0x28_64 + 152))), local_18, v1->f0x0_32, ((struct s_1445fe1b0_2 *)(v1->f0x10_64)));
        v1 = (struct s_144d3ff30_32 *)local_28;
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if (((uint8_t)v5 & 1) == 0) {
        v1 = (struct s_144d3ff30_32 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        v5 = __clobbered_rdx;
    }
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        return ((uint64_t)(sub_140d0a190(v6, v5)));
    }
    return (uint64_t)v1;
}

void sub_144d3ffc0(uint64_t a1, struct s_144d3ffc0_1 *a2, struct s_144d3ffc0_2 *a3, struct s_144d3fac0_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d3ffc0_34 *v1;

    v1 = (struct s_144d3ffc0_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d3fac0(((struct s_1445fe1b0_0 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), a4, v1->f0x0_32, ((struct s_1445fe1b0_2 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d3fff0(uint64_t a1, struct s_144d3fff0_1 *a2, struct s_144d3fff0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d3fff0_36 *v1;

    v1 = (struct s_144d3fff0_36 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d3f9a0(((struct s_1445cd650_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 768) + 16))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d40030(uint64_t a1, struct s_144d40030_1 *a2, struct s_144d40030_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40030_32 *v1;
    struct s_144d40030_33 *v2;
    struct s_144d40030_35 *v3;
    struct s_144d40030_36 *v4, *v7;
    uint8_t v5;
    uint64_t v6;
    uint32_t v8, v11;
    struct s_144d40030_38 *v9;
    struct s_144d40030_39 *v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d40030_32 *)a6;
    v2 = (struct s_144d40030_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_20 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d40030_36 *)v1->f0x10_64;
    v5 = ((v1->f0x0_32 & 0x1f) == 12) & (v4 == NULL);
    v6 = v5 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v4->f0x18_32;
    v7 = (struct s_144d40030_36 *)(v5 == 0 ? (uint64_t)v4 : (uint64_t)v3 + 128);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_18 = (uint64_t)v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d3f9b0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))), &local_20, &local_18);
        v7 = (struct s_144d40030_36 *)local_18;
        a2 = (struct s_144d40030_1 *)__clobbered_rdx;
    }
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, ((uint64_t)(a2)));
        a2 = (struct s_144d40030_1 *)__clobbered_rdx;
    }
    v9 = (struct s_144d40030_38 *)local_30;
    if (v9->f0xb8_8 == 0) {
        v9 = (struct s_144d40030_38 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_28)), &local_20);
        a2 = (struct s_144d40030_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d40030_39 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return ((uint64_t)(sub_140d0a190(v10, ((uint64_t)(a2)))));
    }
    return (uint64_t)v9;
}

uint64_t sub_144d40110(uint64_t a1, struct s_144d40110_1 *a2, struct s_144d40110_2 *a3, struct s_140596110_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40110_36 *v1;
    struct s_144d40110_32 *v2;
    void *v3, *v4;
    struct s_144d40110_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d40110_36 *)a6;
    v2 = (struct s_144d40110_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d40110_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d3f9c0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v5->f0x28_64 + 152))), a4, ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d40110_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d401a0(uint64_t a1, uint64_t a2, struct s_144d401a0_2 *a3, uint64_t a4)
{
    struct s_144d401a0_32 *v1;
    struct s_144d401a0_36 *v2;
    struct s_144d401a0_37 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d401a0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d3fb50(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768) + 16))), &local_18);
    v2 = (struct s_144d401a0_36 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d401a0_37 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d40230(uint64_t a1, uint64_t a2, struct s_144d40230_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d3fb70(((struct s_144d3fb70_0 *)(a3->f0x10_64)), a4, a5, ((struct s_14041fc70_0 *)(a6))); return;
}

void sub_144d40250(uint64_t a1, uint64_t a2, struct s_144d40250_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d3fcb0(((struct s_144d3fcb0_0 *)(a3->f0x10_64)), a4, a5, ((struct s_14041fc70_0 *)(a6))); return;
}

uint64_t sub_144d40270(uint64_t a1, struct s_144d40270_1 *a2, struct s_144d40270_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40270_32 *v1;
    struct s_144d40270_33 *v2;
    struct s_144d40270_35 *v3;
    struct s_144d40270_36 *v4, *v7;
    uint8_t v5;
    uint64_t v6;
    uint32_t v8, v11;
    struct s_144d40270_38 *v9;
    struct s_144d40270_39 *v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d40270_32 *)a6;
    v2 = (struct s_144d40270_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_20 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d40270_36 *)v1->f0x10_64;
    v5 = ((v1->f0x0_32 & 0x1f) == 12) & (v4 == NULL);
    v6 = v5 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v4->f0x18_32;
    v7 = (struct s_144d40270_36 *)(v5 == 0 ? (uint64_t)v4 : (uint64_t)v3 + 128);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_18 = (uint64_t)v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d3fdf0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))), &local_20, &local_18);
        v7 = (struct s_144d40270_36 *)local_18;
        a2 = (struct s_144d40270_1 *)__clobbered_rdx;
    }
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, ((uint64_t)(a2)));
        a2 = (struct s_144d40270_1 *)__clobbered_rdx;
    }
    v9 = (struct s_144d40270_38 *)local_30;
    if (v9->f0xb8_8 == 0) {
        v9 = (struct s_144d40270_38 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_28)), &local_20);
        a2 = (struct s_144d40270_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d40270_39 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return ((uint64_t)(sub_140d0a190(v10, ((uint64_t)(a2)))));
    }
    return (uint64_t)v9;
}

void sub_144d40350(uint64_t a1, uint64_t a2, struct s_144d40350_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d3f920(((struct s_144d3f920_0 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), a5, ((struct s_1421557e0_2 *)(a6))); return;
}

uint64_t sub_144d40370(uint64_t a1, struct s_144d40370_1 *a2, struct s_144d40370_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40370_38 *v1;
    struct s_144d40370_32 *v2;
    void *v3, *v4;
    struct s_144d40370_34 *v5;
    struct s_144d3f7c0_1 *v6;
    uint32_t v7;

    v1 = (struct s_144d40370_38 *)a6;
    v2 = (struct s_144d40370_32 *)v1->f0x30_64;
    if (((v2 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d40370_34 *)a3->f0x10_64;
    v6 = (struct s_144d3f7c0_1 *)v1->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v6 = (struct s_144d3f7c0_1 *)sub_144d3f7c0(((struct s_1400065c0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 768) + 16))), v6);
        a2 = (struct s_144d40370_1 *)__clobbered_rdx;
    }
    v7 = v2->f0x18_32;
    v2->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v6;
}

void sub_144d40410(uint64_t a1, struct s_144d40410_1 *a2, struct s_144d40410_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40410_32 *v1;
    struct s_144d40410_33 *v2;
    struct s_144d40410_34 *v3;
    void *v4, *v5;
    uint32_t v6;
    struct s_144d40410_38 *v7;
    struct s_140ea9f40_0 *v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];
    uint64_t local_10;

    v1 = (struct s_144d40410_32 *)a6;
    v2 = (struct s_144d40410_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    *(uint64_u *)local_20 = 0;
    v3 = (struct s_144d40410_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)&local_20[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d3f880(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))), local_20, v3);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        a2 = (struct s_144d40410_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    if (*(uint8_t *)(local_30 + 184) != 0) {
        sub_141213e30(local_20);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v8 = (struct s_140ea9f40_0 *)local_28;
    local_10 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_141213e30(&local_10);
    sub_141213e30(local_20);
    return;
}

void sub_144d40510(uint64_t a1, struct s_144d40510_1 *a2, struct s_144d40510_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40510_32 *v1;
    struct s_144d40510_33 *v2;
    struct s_144d40510_34 *v3;
    void *v4, *v5;
    struct s_1445fcc50_2 *v6;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d40510_32 *)a6;
    v2 = (struct s_144d40510_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = (struct s_144d40510_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)local_18 = v3;
    v6 = (struct s_1445fcc50_2 *)v1->f0x30_64;
    *(ptr_u *)&local_18[8] = v6;
    if (a2->f0xb8_8 == 0) {
        sub_144d3f900(((struct s_144d3f900_0 *)(v2->f0x28_64)), local_18, v6);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
        a2 = (struct s_144d40510_1 *)__clobbered_rdx;
    }
    v7 = v3->f0x18_32;
    v3->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    return;
}

uint64_t sub_144d405b0(uint64_t a1, struct s_144d405b0_1 *a2, struct s_144d405b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d405b0_32 *v1;
    struct s_144d3eb70_0 *v2;
    struct s_144d405b0_34 *v3;
    struct s_144d405b0_35 *v4, *v7;
    uint8_t v5;
    uint64_t v6;
    uint32_t v8, v11;
    struct s_144d405b0_36 *v9;
    struct s_144d405b0_37 *v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d405b0_32 *)a6;
    local_30 = (uint64_t)a2;
    v2 = (struct s_144d3eb70_0 *)a3->f0x10_64;
    local_28 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_20 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d405b0_35 *)v1->f0x10_64;
    v5 = ((v1->f0x0_32 & 0x1f) == 12) & (v4 == NULL);
    v6 = v5 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v4->f0x18_32;
    v7 = (struct s_144d405b0_35 *)(v5 == 0 ? (uint64_t)v4 : (uint64_t)v3 + 128);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_18 = (uint64_t)v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d3eb70(v2, &local_20, &local_18);
        v7 = (struct s_144d405b0_35 *)local_18;
        a2 = (struct s_144d405b0_1 *)__clobbered_rdx;
    }
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, ((uint64_t)(a2)));
        a2 = (struct s_144d405b0_1 *)__clobbered_rdx;
    }
    v9 = (struct s_144d405b0_36 *)local_30;
    if (v9->f0xb8_8 == 0) {
        v9 = (struct s_144d405b0_36 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_28)), &local_20);
        a2 = (struct s_144d405b0_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d405b0_37 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return ((uint64_t)(sub_140d0a190(v10, ((uint64_t)(a2)))));
    }
    return (uint64_t)v9;
}

uint64_t sub_144d40690(uint64_t a1, struct s_144d40690_1 *a2, struct s_144d40690_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40690_32 *v1;
    struct s_144d3ec50_0 *v2;
    struct s_144d40690_34 *v3;
    struct s_144d40690_35 *v4, *v7;
    uint8_t v5;
    uint64_t v6;
    uint32_t v8, v11;
    struct s_144d40690_36 *v9;
    struct s_144d40690_37 *v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d40690_32 *)a6;
    local_30 = (uint64_t)a2;
    v2 = (struct s_144d3ec50_0 *)a3->f0x10_64;
    local_28 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_20 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d40690_35 *)v1->f0x10_64;
    v5 = ((v1->f0x0_32 & 0x1f) == 12) & (v4 == NULL);
    v6 = v5 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v4->f0x18_32;
    v7 = (struct s_144d40690_35 *)(v5 == 0 ? (uint64_t)v4 : (uint64_t)v3 + 128);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_18 = (uint64_t)v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d3ec50(v2, &local_20, &local_18);
        v7 = (struct s_144d40690_35 *)local_18;
        a2 = (struct s_144d40690_1 *)__clobbered_rdx;
    }
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, ((uint64_t)(a2)));
        a2 = (struct s_144d40690_1 *)__clobbered_rdx;
    }
    v9 = (struct s_144d40690_36 *)local_30;
    if (v9->f0xb8_8 == 0) {
        v9 = (struct s_144d40690_36 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_28)), &local_20);
        a2 = (struct s_144d40690_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d40690_37 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return ((uint64_t)(sub_140d0a190(v10, ((uint64_t)(a2)))));
    }
    return (uint64_t)v9;
}

uint64_t sub_144d40770(uint64_t a1, struct s_144d40770_1 *a2, struct s_144d40770_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40770_32 *v1;
    struct s_144d3ed30_0 *v2;
    struct s_144d40770_34 *v3;
    struct s_144d40770_35 *v4, *v7;
    uint8_t v5;
    uint64_t v6;
    uint32_t v8, v11;
    struct s_144d40770_36 *v9;
    struct s_144d40770_37 *v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d40770_32 *)a6;
    local_30 = (uint64_t)a2;
    v2 = (struct s_144d3ed30_0 *)a3->f0x10_64;
    local_28 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_20 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d40770_35 *)v1->f0x10_64;
    v5 = ((v1->f0x0_32 & 0x1f) == 12) & (v4 == NULL);
    v6 = v5 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v4->f0x18_32;
    v7 = (struct s_144d40770_35 *)(v5 == 0 ? (uint64_t)v4 : (uint64_t)v3 + 128);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_18 = (uint64_t)v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d3ed30(v2, &local_20, &local_18);
        v7 = (struct s_144d40770_35 *)local_18;
        a2 = (struct s_144d40770_1 *)__clobbered_rdx;
    }
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, ((uint64_t)(a2)));
        a2 = (struct s_144d40770_1 *)__clobbered_rdx;
    }
    v9 = (struct s_144d40770_36 *)local_30;
    if (v9->f0xb8_8 == 0) {
        v9 = (struct s_144d40770_36 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_28)), &local_20);
        a2 = (struct s_144d40770_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d40770_37 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return ((uint64_t)(sub_140d0a190(v10, ((uint64_t)(a2)))));
    }
    return (uint64_t)v9;
}

uint64_t sub_144d40850(uint64_t a1, struct s_144d40850_1 *a2, struct s_144d40850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40850_32 *v1;
    struct s_144d3ee10_0 *v2;
    struct s_144d40850_34 *v3;
    struct s_144d40850_35 *v4, *v7;
    uint8_t v5;
    uint64_t v6;
    uint32_t v8, v11;
    struct s_144d40850_36 *v9;
    struct s_144d40850_37 *v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d40850_32 *)a6;
    local_30 = (uint64_t)a2;
    v2 = (struct s_144d3ee10_0 *)a3->f0x10_64;
    local_28 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_20 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d40850_35 *)v1->f0x10_64;
    v5 = ((v1->f0x0_32 & 0x1f) == 12) & (v4 == NULL);
    v6 = v5 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v4->f0x18_32;
    v7 = (struct s_144d40850_35 *)(v5 == 0 ? (uint64_t)v4 : (uint64_t)v3 + 128);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_18 = (uint64_t)v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d3ee10(v2, &local_20, &local_18);
        v7 = (struct s_144d40850_35 *)local_18;
        a2 = (struct s_144d40850_1 *)__clobbered_rdx;
    }
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, ((uint64_t)(a2)));
        a2 = (struct s_144d40850_1 *)__clobbered_rdx;
    }
    v9 = (struct s_144d40850_36 *)local_30;
    if (v9->f0xb8_8 == 0) {
        v9 = (struct s_144d40850_36 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_28)), &local_20);
        a2 = (struct s_144d40850_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d40850_37 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return ((uint64_t)(sub_140d0a190(v10, ((uint64_t)(a2)))));
    }
    return (uint64_t)v9;
}

int32_t sub_144d40930(uint64_t a1, struct s_144d40930_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_144d40930_33 *v3;
    struct s_144d40930_34 *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_144d3eef0(&local_20, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d40930_33 *)local_30;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d40930_34 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

int32_t sub_144d409c0(uint64_t a1, struct s_144d409c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_144d409c0_33 *v3;
    struct s_144d409c0_34 *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_144d3ef20(&local_20, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d409c0_33 *)local_30;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d409c0_34 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

void sub_144d40a50(uint64_t a1, uint64_t a2, struct s_144d40a50_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d3ef40(((struct s_1402bd670_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 16) + 128))), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

uint64_t sub_144d40a80(uint64_t a1, struct s_144d40a80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40a80_32 *v1;
    struct s_144d40a80_33 *v2;
    void *v3, *v4;
    uint32_t v5, v9, v10;
    struct s_144d40a80_35 *v6;
    struct s_144d40a80_36 *v7;
    uint64_t v8;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_144d40a80_32 *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    *(uint64_u *)local_28 = 0xfff8000000000000;
    v2 = (struct s_144d40a80_33 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    *(ptr_u *)&local_28[8] = v2;
    if (a2->f0xb8_8 == 0) {
        sub_144d3f050(local_28, ((void *)(v2->f0x0_64)), v2->f0x20_32);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        a2 = (struct s_144d40a80_1 *)__clobbered_rdx;
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2)));
    }
    v6 = (struct s_144d40a80_35 *)local_38;
    if (v6->f0xb8_8 != 0) {
        return (uint64_t)v6;
    }
    v7 = (struct s_144d40a80_36 *)local_30;
    v8 = *(uint64_u *)local_28;
    v9 = v7->f0x0_32;
    if (__builtin_expect(!!((v9 & 0x1e) > 9), 0)) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(v7);
        } else {
            sub_145282af0(v7);
        }
    }
    v10 = (v7->f0x0_32 & 0xffffffe0) | 4;
    v7->f0x0_32 = v10;
    v7->f0x10_64 = v8;
    return v10;
}

void sub_144d40b80(uint64_t a1, uint64_t a2, struct s_144d40b80_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d3f0f0(((struct s_144d3f0f0_0 *)(a3->f0x10_64)), a4, a5, ((struct s_144d3f0f0_3 *)(a6))); return;
}

void sub_144d40ba0(uint64_t a1, uint64_t a2, struct s_144d40ba0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d3f250(((struct s_144d3f250_0 *)(a3->f0x10_64)), a4, a5, ((struct s_144d3f250_3 *)(a6))); return;
}

uint64_t sub_144d40bc0(uint64_t a1, struct s_144d40bc0_1 *a2, struct s_144d40bc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40bc0_32 *v1;
    uint8_t v2, v3, v5;
    struct s_144d40bc0_34 *v4;
    uint32_t v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d40bc0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d3f3b0(((struct s_144d3f3b0_0 *)(v1->f0x28_64)), &local_20, ((struct s_144d3f3b0_2 *)(a6)));
        v1 = (struct s_144d40bc0_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d40bc0_34 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

void sub_144d40c50(uint64_t a1, uint64_t a2, struct s_144d40c50_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d3f560(((struct s_144d3f560_0 *)(a3->f0x10_64)), a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d40c70(uint64_t a1, uint64_t a2, struct s_144d40c70_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d3f7b0(((struct s_144d3f560_0 *)(a3->f0x10_64)), a5, ((struct s_140aa0d40_1 *)(a6))); return;
}
