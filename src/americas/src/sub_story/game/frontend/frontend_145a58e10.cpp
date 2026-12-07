#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a58e10.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/peds/peds_1417581c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c90.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/system/system_141cd8b20.h"
#include "americas/src/sub_story/game/system/system_141cf4430.h"
#include "americas/src/sub_story/game/system/system_141cf4450.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d240.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c950.h"
#include "americas/src/sub_story/game/network/network_143dd6d30.h"
#include "americas/src/sub_story/game/stats/MapUnit_2.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/camera/camera_145a4fe80.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c30.h"

void sub_145a58e10(uint32_t a1)
{
    struct class_1462041e0 *v1;

    v1 = ((struct class_1462041e0 *)(*(ptr_u *)&g_149e24d98));
    if (v1 == NULL) {
        v1 = (struct class_1462041e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(472, 8);
        if (v1 == NULL) {
            *(uint64_u *)&g_149e24d98 = 0;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 210, 0x444f648); return;
        }
        ((struct class_1462041e0 *)(v1))->ctor();
        v1->vt = ((struct class_1462041e0_vtbl *)((void *)&g_1462041e0));
        *(ptr_u *)&g_149e24d98 = v1;
    }
    sub_145a58ea0(v1, a1); return;
}

void sub_145a58ea0(struct class_1462041e0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 != 32) {
        if (__builtin_expect(!!(a2 == 2), 1)) {
            sub_141cd8b20();
            *(ptr_u *)&g_1498c0e90 = (void *)sub_145eb7c30;
            sub_145a58f90(((struct s_143dd7460_0 *)(((char *)((void *)a1)) + 256)));
            sub_145a58f40();
            v1 = ((char *)((void *)a1)) + 296;
            sub_145a58f20(((struct s_141cf4430_0 *)(v1)), 2);
            sub_145a59010(v1);
            sub_145a59040();
        }
    } else {
        sub_145a58f20(((struct s_141cf4430_0 *)(((char *)((void *)a1)) + 296)), 32);
    }
    sub_145a58f50(a2); return;
}

void sub_145a58f20(struct s_141cf4430_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 32), 1)) {
        sub_141cf4430(a1); return;
    }
    if (a2 == 2) {
        sub_141cf4450(a1); return;
    }
    return;
}

void sub_145a58f40(void)
{
    *(ptr_u *)&g_149a43888 = (void *)sub_1457d1ff0;
    return;
}

void sub_145a58f50(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_145a58fb0(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145a590c0();
    sub_145a58f80(); return;
}

void sub_145a58f80(void)
{
    *(uint8_t *)&g_1476cf930 = *(uint8_t *)&g_1476cf930 | 0x6c;
    return;
}

void sub_145a58f90(struct s_145a59240_0 *a1)
{
    uint64_t v1;

    v1 = sub_141c99500();
    sub_145a59240(a1, (uint8_t)v1); return;
}

uint64_t sub_145a58fb0(void)
{
    struct s_141985c90_0 *v1;

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 != NULL) {
        sub_145a58ff0(v1);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145a58fe0)(((uint64_t)(&g_1468becd0)))));
}

void sub_145a58fe0(uint64_t a1)
{
    *(uint64_u *)&g_1468bece0 = a1;
    return;
}

void sub_145a58ff0(struct class_1462b03e0 *a1)
{
    sub_141985c90(a1, 384, &g_1468becd8); return;
}

void sub_145a59010(void *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498ad7a0)));
    *(ptr_u *)&g_149891cd0 = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0))); return;
}

void sub_145a59040(void)
{
    struct s_145a59040_32 *v1;
    uint64_t v2, v4;
    struct s_145a59040_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x5ebaa982, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 130), 130);
    v3 = (struct s_145a59040_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 144);
    }
    v4 = local_18;
    *(ptr_u *)&g_149099ad0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145a590c0(void)
{
    uint64_t v1;
    struct s_145a590c0_32 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0398)));
    if (*(uint64_u *)&g_1476d0360 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
    }
    v1 = atomic_cas64((uint64_t)&g_1476d0378, 0, (uint64_t)&g_149e24ba0);
    if (-v1 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
    }
    v2 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_149e24ba8));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)&g_1476d0358;
        *(ptr_u *)&g_149e24ba8 = (void *)&g_1476d0358;
        *(ptr_u *)&g_1476d0370 = v2;
        if (*(uint64_u *)&g_149e24ba0 != 0) {
            *(uint64_u *)&g_149e24bb0 = *(uint64_u *)&g_149e24bb0 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
        }
    } else {
        *(ptr_u *)&g_149e24ba8 = (void *)&g_1476d0358;
    }
    *(ptr_u *)&g_149e24ba0 = (void *)&g_1476d0358;
    *(uint64_u *)&g_149e24bb0 = *(uint64_u *)&g_149e24bb0 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
}

struct class_1462041e0 *class_1462041e0::ctor()
{
    struct class_1462041e0 *self = this;
    sub_141c9bf90(((struct class_146187b70 *)(self)));
    self->vt = ((struct class_1462041e0_vtbl *)((void *)&g_1462041e0));
    *(uint128_u *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x108_64 = v256(0, 0, 0, 0);
    self->f0x130_64 = 0;
    self->f0x128_64 = (uint64_t)&g_146204a30;
    *(v256_u *)(((char *)((void *)self)) + 312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 340) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 376) = v256(0, 0, 0, 0);
    sub_145741480(((char *)((void *)self)) + 408);
    self->f0x108_64 = 0;
    self->f0x1c8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 424) = v256(0, 0, 0, 0);
    sub_145a59230(self, ((char *)((void *)self)) + 264);
    self->f0x100_64 = (uint64_t)self;
    self->f0x1d0_32 = (uint32_t)sub_144e4ba80();
    return self;
}

struct class_1462041e0 *sub_145a59230(struct class_1462041e0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140269140;
    return a1;
}

void sub_145a59240(struct s_145a59240_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_145a59240_33 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10;
    struct s_145a59240_32 *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a1 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149891c30);
        if (-v1 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v2 = ((struct s_145a59240_32 *)(*(ptr_u *)&g_149891c38));
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_149891c38;
            *(ptr_u *)&g_149891c38 = a1;
            if (*(uint64_u *)&g_149891c30 != 0) {
                v3 = (void *)&g_149891c40;
                *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
            }
            v4 = (void *)&g_149891c30;
            v3 = (void *)&g_149891c40;
            *(ptr_u *)v4 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v5 = (void *)&g_149891c38;
        v6 = (void *)&g_149891c30;
        v3 = (void *)&g_149891c40;
        *(ptr_u *)v5 = a1;
    } else {
        if (a1 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v7 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149891c50);
        if (-v7 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v8 = ((struct s_145a59240_32 *)(*(ptr_u *)&g_149891c58));
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v8->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_149891c58;
            *(ptr_u *)&g_149891c58 = a1;
            if (*(uint64_u *)&g_149891c50 != 0) {
                v3 = (void *)&g_149891c60;
                *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
            }
            v9 = (void *)&g_149891c50;
            v3 = (void *)&g_149891c60;
            *(ptr_u *)v9 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v10 = (void *)&g_149891c58;
        v6 = (void *)&g_149891c50;
        v3 = (void *)&g_149891c60;
        *(ptr_u *)v10 = a1;
    }
    *(ptr_u *)v6 = a1;
    *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
}
