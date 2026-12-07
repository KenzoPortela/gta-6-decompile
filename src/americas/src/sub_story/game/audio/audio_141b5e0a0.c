#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b5e0a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void class_14673b120__vf28(uint64_t a1, uint64_t a2, struct s_141b5e0a0_2 *a3, uint64_t a4)
{
    struct s_141b5e120_0 *v1;
    struct s_141b5e0a0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_141b5e120_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_141b5e120(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_141b5e0a0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d05770(local_28);
    sub_140d05770(&local_10);
    return;
}

void sub_141b5e120(struct s_141b5e120_0 *a1, void *a2)
{
    struct s_140d04910_0 *v1;
    void *v2;
    struct s_14503e5b0_0 *v3, *v5;
    struct s_141b5e120_32 *v4, *v6;

    if (a1->f0x88_64 == 0) {
        VCALL(a1, 27)(a1);
    }
    if (a1->f0x98_64 == 0) {
        v1 = (struct s_140d04910_0 *)a1->f0x40_64;
        if ((uint8_t)sub_140d04910(v1, (void *)a1 + 152, *(uint64_u *)sub_141b5e210(v1), 0, 0) != 0) {
            v2 = (void *)a1->f0x88_64;
            v3 = (struct s_14503e5b0_0 *)VCALL(v2, 85)(v2);
            v4 = (struct s_141b5e120_32 *)a1->f0x98_64;
            if (v3 != NULL) {
                sub_14503e5b0(v3);
            }
            v5 = (struct s_14503e5b0_0 *)v4->f0x40_64;
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v4->f0x40_64 = (uint64_t)v3;
            *(uint64_u *)(a1->f0x98_64 + 72) = a1->f0x88_64;
        }
    }
    if ((void *)&a1->f0x98_64 != a2) {
        v6 = (struct s_141b5e120_32 *)a1->f0x98_64;
        if (v6 != NULL) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(a2);
        *(uint64_u *)a2 = a1->f0x98_64;
    }
    return;
}

void *sub_141b5e210(struct s_141b5e210_0 *a1)
{
    struct s_141126d90_0 *v1;
    uint64_t v2, v4, v6;
    uint8_t v3;
    struct s_141b5e210_32 *v5;
    uint8_t local_88[56];
    uint8_t local_50[32];
    uint8_t local_30[16];

    if (a1->f0x308_64 != 0) {
        return (void *)a1 + 776;
    }
    v1 = (struct s_141126d90_0 *)a1->f0x1c8_64;
    *(uint64_u *)&local_88[32] = 0x645e27606a57615a;
    *(uint64_u *)&local_88[40] = 0x75492f79606a6d6f;
    *(uint64_u *)&local_88[47] = 0xa7c6b706e756575;
    *(uint8_t *)&local_88[55] = 1;
    v2 = 0;
    v3 = 12;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 56) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 23);
    *(ptr_u *)local_30 = local_50;
    *(uint64_u *)&local_30[8] = strlen(local_50);
    v5 = (struct s_141b5e210_32 *)sub_1411db8b0(a1, local_30, v1);
    if (a1->f0x308_64 != (uint64_t)v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_141213e30((void *)a1 + 776);
        a1->f0x308_64 = (uint64_t)v5;
    }
    if (*(uint8_t *)&local_88[55] == 1) {
        v6 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_88 + v6 + 79) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return (void *)a1 + 776;
}
