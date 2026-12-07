#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/system/system_1415345a0.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445633f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d93f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

uint64_t sub_1456bed80(struct s_1456bed80_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v4;
    struct s_1456bed80_33 *v3;
    uint8_t local_90[17];
    uint8_t local_78[88];

    *(ptr_u *)&local_90[8] = ((char *)((void *)a1)) + 128;
    *(ptr_u *)local_90 = (void *)&g_146632f10;
    *(uint8_t *)&local_90[16] = a2;
    sub_1456bef00(((struct s_1456bef00_0 *)(local_90)));
    a1->f0xa1_8 = 0;
    for (;;) {
        v1 = (void *)(a1->f0x78_64 + 16);
        sub_14515adb0(((struct s_140004b40_0 *)(v1)));
        sub_140283ef0(a1);
        a1->f0xa2_8 = 1;
        if (a2 == 0) break;
        if (__builtin_expect(!!(a1->f0x98_64 != 0), 0)) {
            if (a1->f0xa0_8 != 0) {
                sub_14515ada0(((struct s_140004b40_0 *)(v1)));
                ((struct class_14663bd40 *)((struct class_14663bd40 *)local_78))->ctor();
                v2 = (void *)(a1->f0x78_64 + 16);
                sub_14515adb0(((struct s_140004b40_0 *)(v2)));
                v3 = (struct s_1456bed80_33 *)a1->f0x98_64;
                if (v3 == NULL) {
                    sub_14515ada0(((struct s_140004b40_0 *)(v2)));
                    goto continue_1456bee7c;
                }
                a1->f0xa8_64 = (uint64_t)local_78;
                v4 = (void *)v3->f0x30_64;
                if (v4 != NULL) {
                    VCALL(v4, 1)(v4, ((char *)((void *)v3)) + 8);
                }
                sub_14515ada0(((struct s_140004b40_0 *)(v2)));
                sub_1445d93f0(((struct s_1445d93f0_0 *)(local_78)));
                goto continue_1456bee7c;
            }
            sub_140186fb0(a1);
        }
        sub_1456beea0(((struct s_1456beea0_0 *)(a1)));
        *(uint64_u *)(a1->f0x78_64 + 48) = 0;
        break;
    continue_1456bee7c:
        ((struct class_14663bd40 *)((struct class_14663bd40 *)local_78))->dtor();
    }
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

void sub_1456beea0(struct s_1456beea0_0 *a1)
{
    uint128_t xmm0;
    struct s_1456beea0_32 *v1;
    void *v2;
    struct s_1456beea0_34 *v3;
    struct s_1456beea0_35 *v4;

    v1 = (struct s_1456beea0_32 *)a1->f0xd0_64;
    v2 = ((char *)((void *)a1)) + 184;
    if (__builtin_expect(!!(v1 == v2), 1)) {
        return;
    }
    for (;;) {
        v3 = (struct s_1456beea0_34 *)v1->f0x18_64;
        *(ptr_u *)(v1->f0x10_64 + 24) = v3;
        v3->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)&v1->f0x10_64 = v_eq32x4(xmm0, xmm0);
        v1->f0x28_32 = 2;
        v4 = (struct s_1456beea0_35 *)v1->f0x30_64;
        if (v4 != NULL) {
            v4->f0x20_8 = 0;
        }
        v1->f0x30_64 = 0;
        v1 = (struct s_1456beea0_32 *)a1->f0xd0_64;
        if (v1 == v2) break;
    }
    return;
}

struct s_1456bef00_0 *sub_1456bef00(struct s_1456bef00_0 *a1)
{
    struct s_1456bef00_32 *v1, *v8;
    uint64_t v2, v3, v5;
    uint32_t v4;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;

    v1 = (struct s_1456bef00_32 *)a1->f0x8_64;
    v2 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return a1;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v1->f0x0_64 + (v3 << 3);
        v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
        if (v6 == NULL) {
            sub_1445633f0(v1, v3);
        } else {
            sub_14503e5b0(v6);
            v7 = ((struct class_146568df0 *)(*(ptr_u *)v5));
            if (v7 == NULL) {
                v8 = (struct s_1456bef00_32 *)a1->f0x8_64;
                sub_1445633f0(v8, v3);
            } else {
                VCALL(a1, 1)(a1, v7);
                v4 = v4 + 1 - (*(uint64_u *)(a1->f0x8_64 + 8) < v2);
                sub_14503e5c0(v7);
            }
        }
        v1 = (struct s_1456bef00_32 *)a1->f0x8_64;
        v3 = v4;
        v2 = v1->f0x8_64;
        if (v2 <= v3) break;
    }
    return a1;
}
