#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_14178a520.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146510150::vf12(struct s_14074bad0_0 *a2, struct s_140c192b0_35 *a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9;
    struct s_14178a590_32 *v2;
    void *v5;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        sub_140c1bb10(a3, v1);
    }
    if (this->f0x38_8 != 1) {
        return;
    }
    v2 = (struct s_14178a590_32 *)sub_14178a740(a2, this->f0x8_32);
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0x28_32;
    v5 = (void *)v2->f0x38_64;
    v6 = v2->f0x30_32;
    v7 = v3;
    for (;;) {
        v8 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(v6 - (v6 < v4 ? 0 : v4)) << 2));
        if (v8 != 0) {
            sub_140c1bb10(a3, v8);
        }
        v6 = v6 + 1;
        v9 = v7 - 1;
        if (v7 == 1) break;
        v7 = v9;
    }
    return;
}

void sub_14178a620(struct s_14178a620_0 *a1, struct s_14178a740_0 *a2, struct s_14178a620_2 *a3)
{
    struct s_14178a620_32 *v1;
    uint32_t v2;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1->f0x38_8 != 1) {
        return;
    }
    v1 = (struct s_14178a620_32 *)sub_14178a740(a2, a1->f0x8_32);
    if (v1->f0x24_8 != 1) {
        return;
    }
    sub_140019da0(a3->f0x88_32, &local_2c);
    if (local_2c == 0) {
        VCALL(a1, 4)(a1, &local_30, a2);
        v2 = local_30;
        if (v2 != 0) {
            sub_142a574d0(a3, v2);
        }
    }
    sub_142a577e0(a3, v1->f0x20_32);
    return;
}

void sub_14178a6b0(struct s_14178a6b0_0 *a1, struct s_14178a740_0 *a2, struct s_140c1b770_0 *a3)
{
    struct s_14178a6b0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    int8_t v4;
    uint8_t local_20[16];

    if (a1->f0x38_8 != 1) {
        return;
    }
    v1 = (struct s_14178a6b0_32 *)sub_14178a740(a2, a1->f0x8_32);
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        sub_140c1ac80(((struct s_14001b020_1 *)(local_20)), v2);
        v3 = (uint64_t)local_20;
    } else {
        v4 = v1->f0x1f_8;
        v5 = v1->f0x10_64;
        if (((v5 == 0) | (v4 == -128)) != 0) {
            return;
        }
        sub_14375e010(((struct s_14001b020_1 *)(local_20)), ((void *)(v4 < 0 ? (uint64_t)&v1->f0x10_64 : v5)), (__clobbered_r8 & 0xffffffffffffff00) | v1->f0x25_8);
        v3 = (uint64_t)local_20;
    }
    sub_140c1b770(a3, ((struct s_140004ce0_1 *)(v3)));
    sub_140c1b950(((void *)(v3)));
    return;
}

void *sub_14178a740(struct s_14178a740_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v4, *v6;
    uint32_t v3;
    struct s_14178a740_34 *v5;

    if (*(int32_u *)&g_148fe4030 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe4030);
        if (*(uint32_u *)&g_148fe4030 == -1) {
            *(uint64_u *)&g_148fe3ff0 = 0;
            *(uint32_u *)&g_148fe3ff8 = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(&g_148fe4000)), 0, 0);
            *(uint32_u *)&g_148fe4010 = 0xffffffff;
            *(uint64_u *)&g_148fe3ff0 = 0;
            *(uint32_u *)&g_148fe3ff8 = 0;
            *(uint128_u *)&g_148fe4018 = 0;
            *(uint64_u *)&g_148fe4028 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(&g_148fe4000)));
            *(uint32_u *)&g_148fe4010 = 0xffffffff;
            *(uint16_u *)&g_148fe4014 = 256;
            *(uint8_t *)&g_148fe4016 = 0;
            if (*(uint32_u *)&g_148fe401c != 0) {
                *(uint32_u *)&g_148fe401c = 0;
            }
            *(uint64_u *)&g_148fe4020 = 0;
            v1 = *(uint64_u *)&g_148fe4028;
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
            *(uint64_u *)&g_148fe4028 = 0;
            *(uint32_u *)&g_148fe4018 = 0;
            atexit(sub_1437d0340);
            sub_1455db934(&g_148fe4030);
        }
    }
    v2 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = a1->f0x40_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14178a740_34 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(a2 % v3) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
            v6 = (void *)(v4 != NULL ? (uint64_t)v4 + 64 : (uint64_t)&g_148fe3ff0);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            return v6;
        }
        while (v5->f0x0_32 != a2) {
            v5 = (struct s_14178a740_34 *)v5->f0xe0_64;
            if (v5 == NULL) {
                v4 = NULL;
                v6 = (void *)(v4 != NULL ? (uint64_t)v4 + 64 : (uint64_t)&g_148fe3ff0);
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                return v6;
            }
        }
        v4 = ((char *)((void *)v5)) + 16;
    }
    v6 = (void *)(v4 != NULL ? (uint64_t)v4 + 64 : (uint64_t)&g_148fe3ff0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return v6;
}

int32_t class_146510390::vf12(struct s_14074bad0_0 *a2, struct s_140c192b0_35 *a3)
{
    uint32_t v1, v2, v4, v6;
    struct s_14178a8d0_33 *v3;
    struct s_14178a8d0_34 *v5;

    ((struct class_146510150 *)((struct class_146510150 *)this))->vf12(a2, a3);
    v1 = a3->f0x140_32;
    sub_144ec8b40();
    v2 = *(uint32_u *)(((char *)(sub_14178a960())) + 1212);
    sub_144ec8b40();
    v3 = (struct s_14178a8d0_33 *)sub_14178a960();
    v4 = this->f0x48_32;
    if (v2 == v1 || v3->f0x40d_8 == 0) {
        sub_1417f70e0(a3, v4);
    } else {
        sub_140c1bb10(a3, v4);
    }
    sub_144ec8b40();
    v5 = (struct s_14178a8d0_34 *)sub_14178a960();
    v6 = ((uint32_t)v5->f0x40c_8 << 5) | (a3->f0x114_32 & 0xffffffdf);
    a3->f0x114_16 = v6;
    return v6;
}
