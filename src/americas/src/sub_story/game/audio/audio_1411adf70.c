#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140ed1aa0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae560.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_14156d270.h"
#include "americas/src/sub_story/game/audio/audio_142111d70.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1411adf70(struct s_1411adf70_0 *a1, uint32_t a2, struct s_1411adf70_2 *a3, struct s_1411adf70_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v13;
    struct s_1411adf70_32 *v2;
    uint32_t v3, v6, v11, v15;
    void *v4;
    struct s_1411adf70_2 *v5, *v9;
    struct s_1411ae170_0 *v7;
    struct s_1453de340_3 *v8;
    struct s_14046a8c0_3 *v10;
    struct s_1411ae720_0 *v12;
    struct s_1411ae720_0 *v14;
    struct s_1411ae3b0_1 *v16;

    v1 = a7;
    v2 = (struct s_1411adf70_32 *)a5;
    v3 = a6;
    v4 = (void *)a1 + 16;
    a1->f0x80_64 = (uint64_t)a3;
    a1->f0x60_64 = (uint64_t)a4;
    sub_1411ae1a0(v4, v3);
    v5 = (struct s_1411adf70_2 *)a1->f0x80_64;
    a1->f0x24_32 = v5->f0x8_32;
    a1->f0x14_32 = v5->f0xc_32;
    v6 = v5->f0x34_32;
    v7 = (struct s_1411ae170_0 *)a4->f0x158_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = (struct s_1453de340_3 *)sub_1411ae170(v7, v6);
    } else {
        v8 = (struct s_1453de340_3 *)sub_1411ae160(v7);
    }
    sub_1411ae1c0(v2, &g_1463d5154, v8);
    sub_1411ae1c0(v2, &g_1463d5158, sub_1411ae170(a4->f0x158_64, *(uint32_u *)(a1->f0x80_64 + 48)));
    v9 = (struct s_1411adf70_2 *)a1->f0x80_64;
    if (v9->f0x8_32 != 3) {
        v10 = (struct s_14046a8c0_3 *)sub_140204b50(0x5d833d43, 0xb7f76847);
        sub_140ed1ff0(v2->f0x50_64, 0x5de124b2, v10);
        v9 = (struct s_1411adf70_2 *)a1->f0x80_64;
    }
    if ((uint8_t)a2 != 0) {
        v11 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        v12 = (struct s_1411ae720_0 *)v9->f0x18_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = (uint32_t)sub_1411ae210(v12, v2, a4, v1, (void *)a1 + 216);
            v9 = (struct s_1411adf70_2 *)a1->f0x80_64;
        }
        v14 = (struct s_1411ae720_0 *)v9->f0x20_64;
        if (v14 == NULL) {
            v11 = 0;
        } else {
            v11 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)sub_1411ae2e0(v14, v2, a4, v1, (void *)a1 + 228));
            v9 = (struct s_1411adf70_2 *)a1->f0x80_64;
        }
    }
    v15 = v9->f0x38_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_14025cea0(v2->f0x50_64, 0xd6cdb6aa, 1);
        sub_140210950(v2->f0x50_64, 0x8699fe5b, v15);
        a1->f0xf0_32 = v15;
        v9 = (struct s_1411adf70_2 *)a1->f0x80_64;
    }
    if (v9->f0x8_32 == 1) {
        sub_1411ae560(v4, v9->f0x10_64);
        v9 = (struct s_1411adf70_2 *)a1->f0x80_64;
    }
    v16 = (struct s_1411ae3b0_1 *)v9->f0x28_64;
    if (v16 != NULL) {
        sub_1411ae3b0(a1, v16, (void *)a1 + 152, (void *)a1 + 208);
    }
    return v11;
}

uint64_t sub_1411ae160(struct s_1411ae170_0 *a1)
{
    return sub_1411ae170(a1, 0x9746f072);
}

uint64_t sub_1411ae170(struct s_1411ae170_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 == 0x8ef3acab), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if (a1 != NULL) {
        v1 = a1->f0x1c_32;
        if (v1 != 0) {
            v2 = v1;
            return sub_1402a23d0(a2, v2);
        }
    }
    v2 = 0x6f0783f5;
    return sub_1402a23d0(a2, v2);
}

void sub_1411ae1a0(struct s_1411ae1a0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x64_32 = 1;
    a1->f0xc_64 = 0xbf800000;
    return;
}

void sub_1411ae1c0(struct s_1411ae1c0_0 *a1, void *a2, struct s_1453de340_3 *a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(a1, *(uint32_u *)a2);
    sub_142111d70(a1->f0x50_64 + 224, v1, *(uint32_u *)a2, a3); return;
}

int32_t sub_1411ae210(struct s_1411ae720_0 *a1, struct s_1411ae720_2 *a2, struct s_1411ae720_3 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (__builtin_expect(!!(*(int32_u *)&g_148011430 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148011430);
        if (*(uint32_u *)&g_148011430 == -1) {
            *(v256_t *)&g_148011400 = *(v256_t *)&g_14616c560;
            *(uint64_u *)&g_148011420 = 0x7eff4fb3cbf3ba9f;
            *(uint64_u *)((void *)&g_148011420 + 8) = 0xe3079162be813e8f;
            sub_1455db934(&g_148011430);
        }
    }
    return sub_1411ae720(a1, &g_148011400, a2, a3, a4, v1);
}

int32_t sub_1411ae2e0(struct s_1411ae720_0 *a1, struct s_1411ae720_2 *a2, struct s_1411ae720_3 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (__builtin_expect(!!(*(int32_u *)&g_148011470 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148011470);
        if (*(uint32_u *)&g_148011470 == -1) {
            *(v256_t *)&g_148011440 = *(v256_t *)&g_14616c5a0;
            *(uint64_u *)&g_148011460 = 0x4c1959022d3c90b2;
            *(uint64_u *)((void *)&g_148011460 + 8) = 0x56ed6463af48971d;
            sub_1455db934(&g_148011470);
        }
    }
    return sub_1411ae720(a1, &g_148011440, a2, a3, a4, v1);
}

void sub_1411ae3b0(struct s_1411ae3b0_0 *a1, struct s_1411ae3b0_1 *a2, struct s_1411ae3b0_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v12;
    void *v4, *v9, *v11, *v13;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x3041acfa)   == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe55afb77)   == 0), 0)) {
            v1 = VCALL(a2, 1)(a2, 0xe0f640fb);
            v2 = *(uint64_u *)(a2->f0x0_64 + 8);
            if ((uint8_t)v1 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a2, 0x3e70077a)   == 0) {
                    return;
                }
                v3 = a3->f0x28_64;
                v4 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
                if (v3 != 0) {
                    ((fn_t)v3)(v4);
                }
                if (v4 != NULL) {
                    *(ptr_u *)v4 = a2;
                }
                a3->f0x18_64 = (uint64_t)sub_1431f8490;
                a3->f0x20_64 = (uint64_t)sub_1401167b0;
                v5 = (uint64_t)sub_140004380;
            } else {
                v6 = ((fn_t)v2)(a2, 0xe0f640fb);
                sub_14156d270(*(uint64_u *)(((uint8_t)v6 != 0 ? (uint64_t)a2 : 0) + 8), a4, *(uint64_u *)a1->f0x60_64);
                v7 = *(uint64_u *)a4;
                if (v7 == 0) {
                    return;
                }
                v8 = a3->f0x28_64;
                v9 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
                if (v8 != 0) {
                    ((fn_t)v8)(v9);
                }
                if (v9 != NULL) {
                    *(uint64_u *)v9 = v7;
                }
                a3->f0x18_64 = (uint64_t)sub_1431f8470;
                a3->f0x20_64 = (uint64_t)sub_1401167b0;
                v5 = (uint64_t)sub_140004380;
            }
        } else {
            v10 = a3->f0x28_64;
            v11 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
            if (__builtin_expect(!!(v10 != 0), 0)) {
                ((fn_t)v10)(v11);
            }
            if (v11 != NULL) {
                *(ptr_u *)v11 = a2;
            }
            a3->f0x18_64 = (uint64_t)sub_1431f83e0;
            a3->f0x20_64 = (uint64_t)sub_1401167b0;
            v5 = (uint64_t)sub_140004380;
        }
    } else {
        v12 = a3->f0x28_64;
        v13 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            ((fn_t)v12)(v13);
        }
        if (v13 != NULL) {
            *(ptr_u *)v13 = a2;
        }
        a3->f0x18_64 = (uint64_t)sub_1431f83a0;
        a3->f0x20_64 = (uint64_t)sub_1401167b0;
        v5 = (uint64_t)sub_140004380;
    }
    a3->f0x28_64 = v5;
    return;
}
