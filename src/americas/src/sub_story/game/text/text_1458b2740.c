#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b2740.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fb24f0.h"
#include "americas/src/sub_story/game/audio/audio_1411a44d0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"

void sub_1458b2740(uint64_t a1, struct s_1458b2740_1 *a2, struct s_1458b2740_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1458b2740_32 *v1;
    struct s_1458b27e0_0 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_1458b2740_33 *v6;
    struct s_1458b2740_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[12];

    v1 = (struct s_1458b2740_32 *)a6;
    v2 = (struct s_1458b27e0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_1458b27e0(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140ea94a0(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140ea94a0(local_30);
    sub_140ea94a0(local_18);
    return;
}

void sub_1458b27e0(struct s_1458b27e0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1458b27e0_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_1458b27e0_33 *v4;
    struct s_1458b27e0_34 *v5;
    struct s_1458b27e0_35 *v6;
    struct s_1458b27e0_37 *v7;
    uint32_t v8;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (struct s_1458b27e0_32 *)a1->f0x88_64;
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = VCALL(v2, 5)(v2);
    v4 = *(ptr_u *)((v3 == 0 ? v3 : v3 - 72) + 24);
    sub_1458b28b0(v4->f0xd8_64, v4->f0xe0_64, &local_38, a3);
    v5 = (struct s_1458b27e0_34 *)local_38;
    if (v5 == NULL) {
        v6 = (struct s_1458b27e0_35 *)a1->f0x40_64;
        sub_1417f52e0(local_30, 2006, *(uint64_u *)(v6->f0x10_64 + 536));
        sub_1417f52d0(v6, local_30);
        v7 = *(ptr_u *)&local_30[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    } else {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        sub_140ea94a0(a2);
        *(ptr_u *)a2 = v5;
    }
    sub_140ea94a0(&local_38);
    return;
}

void sub_1458b28b0(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct s_1458b28b0_32 *v1;
    uint8_t v2;
    void *v3;
    struct s_1458b28b0_33 *v4, *v5;

    v1 = (struct s_1458b28b0_32 *)sub_140fb2680(a1, a2, a4);
    if (v1 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v2 = v1->f0x6d_8;
    if (v2 == 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v3 = (void *)v1 + ((uint64_t)v2 << 2);
    VCALL(v3, 14)(v3, 1, a4);
    v4 = *(ptr_u *)(v3 + 16);
    if (v4 == NULL) {
        v4 = *(ptr_u *)(v3 + 8);
    }
    v5 = (struct s_1458b28b0_33 *)(((uint8_t)(uint64_t)v4 & 1) == 0 ? (uint64_t)v4 : (uint64_t)v4 - 1);
    *(ptr_u *)a3 = v5;
    if (v5 == NULL) {
        return;
    }
    v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    return;
}
