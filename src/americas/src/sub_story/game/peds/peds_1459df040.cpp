#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459df040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1404df920.h"
#include "americas/src/sub_story/game/frontend/frontend_140789ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_14078af50.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b790.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078f5e0.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/script/script_140c993c0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13070.h"
#include "americas/src/sub_story/game/audio/audio_141cbb5a0.h"
#include "americas/src/sub_story/game/audio/audio_141cbb5f0.h"
#include "americas/src/sub_story/game/audio/audio_141cbb640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/peds/peds_141d8e9e0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/camera/camera_1440ed9a0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/network_1452d29d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_1456a2190.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e820.h"
#include "americas/src/sub_story/game/task/ai_145a966b0.h"
#include "americas/src/sub_story/game/peds/peds_145b2ec40.h"
#include "americas/src/sub_story/game/camera/camera_145b36040.h"

void sub_1459df040(void *a1)
{
    struct s_1459df040_32 *v1, *v8, *v15, *v18;
    uint64_t v2, v4, v6, v9, v19;
    struct s_1459df040_33 *v3;
    struct s_1459df040_34 *v5;
    struct s_1459df040_35 *v7;
    struct s_1459df040_36 *v10;
    void *v11, *v13, *v16;
    struct s_1459df040_37 *v12;
    struct s_1459df040_38 *v14;
    struct s_1459df040_39 *v17;
    struct s_1459df040_40 *v20;

    v1 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x1068_64;
    if (v2 != 0) {
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df2d0(v3->f0x4_32, ((void *)(v3->f0x8_64)), v2, *(uint8_t *)&g_1499aac34 != 0 ? (uint32_t)330 : 0x20149);
        v1 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    v4 = v1->f0x1070_64;
    if (v4 != 0) {
        v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df310(v5->f0x4_32, ((void *)(v5->f0x8_64)), v4, *(uint8_t *)&g_1499aac38 != 0 ? (uint32_t)331 : 0x20149);
        v1 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    v6 = v1->f0x1078_64;
    if (v6 != 0) {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df350(v7->f0x4_32, ((void *)(v7->f0x8_64)), v6, *(uint8_t *)&g_1499aac3c != 0 ? (uint32_t)332 : 0x20149);
        v1 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    sub_1459df4d0(((struct class_1465a74a0 *)(v1->f0x1080_64)));
    v8 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    v9 = v8->f0x1088_64;
    if (v9 != 0) {
        v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df390(v10->f0x4_32, ((void *)(v10->f0x8_64)), v9, *(uint8_t *)&g_1499aac44 != 0 ? (uint32_t)334 : 0x20149);
        v8 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    v11 = (void *)v8->f0x1090_64;
    if (v11 != NULL) {
        VCALL(v11, 1)(v11);
        v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df3d0(v12->f0x4_32, ((void *)(v12->f0x8_64)), v11, *(uint8_t *)&g_1499aac48 != 0 ? (uint32_t)335 : 0x20149);
        v8 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    v13 = (void *)v8->f0x1098_64;
    if (v13 != NULL) {
        VCALL(v13, 1)(v13);
        v14 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df410(v14->f0x4_32, ((void *)(v14->f0x8_64)), v13, *(uint8_t *)&g_1499aac58 != 0 ? (uint32_t)336 : 0x20149);
        v8 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    sub_1459df570(((struct class_1465a7c30 *)(v8->f0x10a0_64)));
    sub_1459df660(((struct class_1465a7c60 *)(*(uint64_u *)(*(uint64_u *)a1 + 4264))));
    sub_1459df6f0(((struct class_1465a74d0 *)(*(uint64_u *)(*(uint64_u *)a1 + 4272))));
    sub_1459df790(((struct class_1465a7500 *)(*(uint64_u *)(*(uint64_u *)a1 + 4280))));
    sub_1459df850(((struct class_1465a7530 *)(*(uint64_u *)(*(uint64_u *)a1 + 4288))));
    v15 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    v16 = (void *)v15->f0x10c8_64;
    if (v16 != NULL) {
        VCALL(v16, 1)(v16);
        v17 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df450(v17->f0x4_32, ((void *)(v17->f0x8_64)), v16, *(uint8_t *)&g_1499aac7c != 0 ? (uint32_t)342 : 0x20149);
        v15 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    sub_1459df920(((struct s_1459df970_0 *)(v15->f0x10d0_64)));
    v18 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    v19 = v18->f0x10d8_64;
    if (v19 != 0) {
        v20 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_1459df490(v20->f0x4_32, ((void *)(v20->f0x8_64)), v19, *(uint8_t *)&g_1499aac8c != 0 ? (uint32_t)344 : 0x20149);
        v18 = ((struct s_1459df040_32 *)(*(ptr_u *)a1));
    }
    sub_1459df9f0(v18->f0x10e0_64); return;
}

void class_146419660::vf1()
{
    sub_141cbb5a0();
    this->sub_145a969d0(); return;
}

void sub_1459df2d0(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_1459df2d0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df2d0_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa8d8));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df310(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_1459df310_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df310_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa8e0));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df350(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_1459df350_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df350_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa908));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df390(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_1459df390_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df390_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa68));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df3d0(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_1459df3d0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df3d0_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aac50));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df410(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_1459df410_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df410_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aac60));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df450(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_1459df450_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df450_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aac80));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df490(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_1459df490_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df490_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa78));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df4d0(struct class_1465a74a0 *a1)
{
    struct s_1459df4d0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    class_1465a74a0__vf1(a1);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459df530(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac40 != 0 ? (uint32_t)333 : 0x20149); return;
}

void class_1465a74a0__vf1(struct class_1465a74a0 *self)
{
    self->f0x10_32 = 0;
    return;
}

void sub_1459df530(int32_t a1, void *a2, struct class_1465a74a0 *a3, int32_t a4)
{
    struct s_1459df530_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df530_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa10));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df570(struct class_1465a7c30 *a1)
{
    struct s_1459df570_32 *v1;

    if (a1 == NULL) {
        return;
    }
    ((struct class_1465a7c30 *)(a1))->vf1();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459df5c0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac68 != 0 ? (uint32_t)337 : 0x20149); return;
}

void sub_1459df5c0(int32_t a1, void *a2, struct class_1465a7c30 *a3, int32_t a4)
{
    struct s_1459df5c0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df5c0_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aab98));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_1465a7c30::vf1()
{
    struct s_1450bc1b0_1 *v1;

    v1 = (struct s_1450bc1b0_1 *)this->f0x8_64;
    sub_1459df650(((char *)((void *)this)) + 0x2b40, v1);
    sub_1459dfd80(((struct s_141d8e9e0_0 *)(((char *)((void *)this)) + 0x3580)), v1);
    return sub_141773510(((struct s_14096a6c0_0 *)(((char *)((void *)this)) + 0x3da0)), v1);
}

void sub_1459df650(void *a1, struct s_14546b690_1 *a2)
{
    sub_14546b690(a1, a2); return;
}

void sub_1459df660(struct class_1465a7c60 *a1)
{
    struct s_1459df660_32 *v1;

    if (a1 == NULL) {
        return;
    }
    ((struct class_1465a7c60 *)(a1))->vf1();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459df6b0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac6c != 0 ? (uint32_t)338 : 0x20149); return;
}

void sub_1459df6b0(int32_t a1, void *a2, struct class_1465a7c60 *a3, int32_t a4)
{
    struct s_1459df6b0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df6b0_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaba8));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df6f0(struct class_1465a74d0 *a1)
{
    struct s_1459df6f0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    ((struct class_1465a74d0 *)(a1))->vf1();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459df750(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac70 != 0 ? (uint32_t)339 : 0x20149); return;
}

uint64_t class_1465a74d0::vf1()
{
    return this->sub_1459e00a0();
}

void sub_1459df750(int32_t a1, void *a2, struct class_1465a74d0 *a3, int32_t a4)
{
    struct s_1459df750_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df750_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa18));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df790(struct class_1465a7500 *a1)
{
    struct s_1459df790_32 *v1;

    if (a1 == NULL) {
        return;
    }
    ((struct class_1465a7500 *)(a1))->vf1();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459df810(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac74 != 0 ? (uint32_t)340 : 0x20149); return;
}

void class_1465a7500::vf1()
{
    this->sub_145b361d0();
    sub_1459dfa80(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 3040)));
    this->sub_1459dfad0(); return;
}

void sub_1459df810(int32_t a1, void *a2, struct class_1465a7500 *a3, int32_t a4)
{
    struct s_1459df810_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df810_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa28));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df850(struct class_1465a7530 *a1)
{
    struct s_1459df850_32 *v1;

    if (a1 == NULL) {
        return;
    }
    ((struct class_1465a7530 *)(a1))->vf1();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459df8e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac78 != 0 ? (uint32_t)341 : 0x20149); return;
}

void class_1465a7530::vf1()
{
    struct s_1459dfbb0_0 *v1;

    v1 = (struct s_1459dfbb0_0 *)sub_144f97130(416);
    if (v1 != NULL) {
        sub_1459dfbb0(v1, this->f0x8_64);
    }
    this->f0x10_64 = (uint64_t)v1;
    this->sub_145b2f350(); return;
}

void sub_1459df8e0(int32_t a1, void *a2, struct class_1465a7530 *a3, int32_t a4)
{
    struct s_1459df8e0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df8e0_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa40));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df920(struct s_1459df970_0 *a1)
{
    struct s_1459df920_32 *v1;

    if (a1 == NULL) {
        return;
    }
    sub_1459df970(a1);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459df9b0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac88 != 0 ? (uint32_t)343 : 0x20149); return;
}

uint64_t sub_1459df970(struct s_1459df970_0 *a1)
{
    a1->f0x10_8 = 0;
    a1->f0x3c_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 28) = v256(0, 0, 0, 0);
    a1->f0x14_64 = 0x500000005;
    a1->f0x44_32 = 0;
    a1->f0x48_16 = 0;
    return 0x500000005;
}

void sub_1459df9b0(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_1459df9b0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459df9b0_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa70));
                v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1459df9f0(uint64_t a1)
{
    struct s_1459df9f0_32 *v1;

    if (a1 == 0) {
        return;
    }
    class_1465a77a0__vf1();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_1459dfa40(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac90 != 0 ? (uint32_t)345 : 0x20149); return;
}

void sub_1459dfa40(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_1459dfa40_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1459dfa40_33 *v3;
    uint32_t v4;

    if (a1 > a4) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaaa8));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1459dfa80(struct s_1459dfa80_0 *a1)
{
    sub_1404d84c0(a1, 0);
    if (a1->f0x0_16 != 991 || a1->f0x4_8 != 8) {
        sub_14179c970(a1, 0, 0);
        a1->f0x0_16 = 991;
        a1->f0x4_8 = 8;
        sub_1452d29d0(a1, 0, 0);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404d84a0)(a1)));
}

void class_1465a7500::sub_1459dfad0()
{
    struct class_146194cc0 *v1;

    if (this->f0x20_64 != 0) {
        return;
    }
    this->f0x20_64 = 0;
    this->sub_1459dfb30(((char *)((void *)this)) + 32);
    this->f0x18_64 = (uint64_t)this;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf27(v1, ((char *)((void *)this)) + 24); return;
}

struct class_1465a7500 *class_1465a7500::sub_1459dfb30(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1440f7960;
    return this;
}

uint64_t class_1465a7c60::vf1()
{
    uint64_t v1;

    sub_141a41fb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2000))), this);
    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(this->f0x8_64 + 156))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1840))), ((void *)(v1)));
    }
    return v1;
}

struct s_1459dfbb0_0 *sub_1459dfbb0(struct s_1459dfbb0_0 *a1, uint64_t a2)
{
    sub_1459dfc40(((struct s_143217b10_32 *)(a1)), a2);
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)a1 + 32)))->ctor_2();
    a1->f0x140_64 = 0;
    a1->f0x148_8 = a1->f0x148_8 & 0xf8;
    sub_141834470(((char *)((void *)a1)) + 332);
    a1->f0x150_64 = a2;
    a1->f0x168_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x4ffffffff;
    a1->f0x18c_8 = 0;
    a1->f0x190_64 = 0x1000000000000;
    sub_1459dfc60(((struct s_140c99400_33 *)(a1)));
    return a1;
}

struct s_1459dfc40_0 *sub_1459dfc40(struct s_1459dfc40_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = a2;
    a1->f0x18_64 = 0;
    return a1;
}

void sub_1459dfc60(struct s_1459dfc60_0 *a1)
{
    sub_1459dfc80(((struct s_1459dfc80_0 *)(a1)));
    a1->f0x196_8 = 1;
    return;
}

void sub_1459dfc80(struct s_1459dfc80_0 *a1)
{
    struct s_1459dfc80_32 *v1;
    void *v2;
    struct s_1456a2190_0 *v3;

    v1 = (struct s_1459dfc80_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1459dfcd0(((struct s_1459dfcd0_0 *)(a1))); return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 != NULL) {
        v3 = ((struct s_140001e10_35 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1456a2190(v3, ((char *)(v2)) + 16);
        }
        a1->f0x18_64 = 0;
    }
    sub_1459dfcd0(((struct s_1459dfcd0_0 *)(a1))); return;
}

void sub_1459dfcd0(struct s_1459dfcd0_0 *a1)
{
    struct s_1459dfcd0_32 *v1;
    uint64_t v2;
    void *v3, *v4, *v6;
    struct s_14583e820_0 *v5;

    v1 = (struct s_1459dfcd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    }
    v3 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a1->f0x8_16 != 0), 0)) {
        v4 = (void *)(v2 + 8144);
        for (;;) {
            v5 = ((struct s_140001e10_34 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_14583e820(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            }
            if (v2 != 0) {
                sub_1409c7500(v4, 17);
            }
            v6 = (void *)a1->f0x0_64;
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint32_t)a1->f0x8_16 << 4) + (uint64_t)v6) {
                v3 = v6;
                break;
            }
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1459dfd80(struct s_1459dfd80_0 *a1, void *a2)
{
    if (a2 != NULL) {
        a1->f0xa8_64 = (uint64_t)a2;
        a1->f0xc8_64 = (uint64_t)a2;
        a1->f0xe8_64 = (uint64_t)a2;
        a1->f0x108_64 = (uint64_t)a2;
        a1->f0x128_64 = (uint64_t)a2;
        a1->f0x148_64 = (uint64_t)a2;
        a1->f0x168_64 = (uint64_t)a2;
        a1->f0x188_64 = (uint64_t)a2;
        a1->f0x1a8_64 = (uint64_t)a2;
        a1->f0x1c8_64 = (uint64_t)a2;
        a1->f0x1e8_64 = (uint64_t)a2;
        a1->f0x208_64 = (uint64_t)a2;
        a1->f0x228_64 = (uint64_t)a2;
        a1->f0x248_64 = (uint64_t)a2;
        a1->f0x268_64 = (uint64_t)a2;
        a1->f0x288_64 = (uint64_t)a2;
        a1->f0x2a8_64 = (uint64_t)a2;
        a1->f0x2c8_64 = (uint64_t)a2;
        a1->f0x2e8_64 = (uint64_t)a2;
        a1->f0x308_64 = (uint64_t)a2;
        a1->f0x328_64 = (uint64_t)a2;
        a1->f0x348_64 = (uint64_t)a2;
        a1->f0x368_64 = (uint64_t)a2;
        a1->f0x388_64 = (uint64_t)a2;
        a1->f0x3a8_64 = (uint64_t)a2;
        a1->f0x3c8_64 = (uint64_t)a2;
        a1->f0x3e8_64 = (uint64_t)a2;
        a1->f0x408_64 = (uint64_t)a2;
        a1->f0x428_64 = (uint64_t)a2;
        a1->f0x448_64 = (uint64_t)a2;
        a1->f0x468_64 = (uint64_t)a2;
        a1->f0x488_64 = (uint64_t)a2;
        a1->f0x4a8_64 = (uint64_t)a2;
        a1->f0x4c8_64 = (uint64_t)a2;
        a1->f0x4e8_64 = (uint64_t)a2;
        a1->f0x508_64 = (uint64_t)a2;
        a1->f0x528_64 = (uint64_t)a2;
        a1->f0x548_64 = (uint64_t)a2;
        a1->f0x568_64 = (uint64_t)a2;
        a1->f0x588_64 = (uint64_t)a2;
        a1->f0x5a8_64 = (uint64_t)a2;
        a1->f0x5c8_64 = (uint64_t)a2;
    }
    return;
}

void class_1465a77a0__vf1(void)
{
    uint64_t v1, v2, v3, v5, v10;
    uint32_t v4, v8;
    void *v6, *v7, *v9;

    if (*(uint32_u *)&g_1499aaab4 != 0) {
        return;
    }
    for (;;) {
        v1 = sub_141c13070(0xb0e713e3);
        v2 = sub_141c13070(0x722ef6c8);
        v3 = sub_141c13070(0xdd229549);
        if ((uint32_t)v1 == 0) break;
        if ((uint32_t)v2 == 0) break;
        if ((uint32_t)v3 == 0) break;
        v4 = *(uint32_u *)&g_1499aaab4;
        if (v4 != *(uint32_u *)&g_1499aaab0) {
            v5 = v4;
        } else {
            sub_1459e0040((v4 < 2 ? 1 : v4 >> 1) + v4);
            v5 = *(uint32_u *)&g_1499aaab4;
        }
        v6 = *(ptr_u *)&g_1499aaab8;
        *(uint32_u *)&g_1499aaab4 = v5 + 1;
        v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 112;
        *(uint32_u *)v7 = v1;
        *(uint32_u *)(((char *)(v7)) + 4) = v2;
        *(uint32_u *)(((char *)(v7)) + 8) = v3;
        *(uint64_u *)(((char *)(v7)) + 12) = 0x1ffff;
        *(uint32_u *)(((char *)(v7)) + 32) = 0;
        *(uint64_u *)(((char *)(v7)) + 36) = 0x3f800000bf800000;
        *(uint32_u *)(((char *)(v7)) + 44) = 0;
        *(uint16_u *)(((char *)(v7)) + 48) = 1;
        *(v256_u *)(((char *)(v7)) + 64) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v7)) + 96) = 0;
        sub_140b2cb00((uint32_t)v1, 0, 0, 1.0f, 0);
        sub_140b2cb00((uint32_t)v2, 0, 0, 1.0f, 0);
        sub_140b2cb00((uint32_t)v3, 0, 0, 1.0f, 0);
    }
    v8 = *(uint32_u *)&g_1499aaab4;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1499aaab8;
        v10 = (uint64_t)v8 * 112 + (uint64_t)v9;
        do {
            sub_140b2c820(*(uint32_u *)v9, 0);
            sub_140b2c820(*(uint32_u *)(((char *)(v9)) + 4), 0);
            sub_140b2c820(*(uint32_u *)(((char *)(v9)) + 8), 0);
            v9 = ((char *)(v9)) + 112;
        } while ((uint64_t)v9 != v10);
    }
    return;
}

void sub_1459e0040(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 * 112);
    v2 = *(uint32_u *)&g_1499aaab4;
    v3 = *(ptr_u *)&g_1499aaab8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 * 112);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_1499aaab8 = v1;
    *(uint32_u *)&g_1499aaab0 = a1;
    return;
}

uint64_t class_1465a74d0::sub_1459e00a0()
{
    uint32_t v1, v3, v7, v8;
    void *v2, *v5, *v6, *v10, *v11, *v12;
    uint64_t v4, v9;

    this->f0x4d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4048) = 0;
    sub_14103fb50(((struct s_14012ac40_0 *)(this)));
    this->f0x4d1_8 = this->f0x4d1_8 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 1240)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 1272)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 1256)), 0);
    this->f0xf60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3920) = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 3976)), 0);
    this->f0xf98_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 3944)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 3960)), 0);
    this->f0xfe4_16 = 0;
    this->f0xfe8_64 = 0;
    this->f0x1040_64 = 0xffffffff00000000;
    this->f0x1038_64 = 0xffffffff00000000;
    this->f0x10b0_8 = 0;
    this->f0x1028_32 = 0;
    this->f0x1030_64 = 0xffffffffffffffff;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 4168)), 0);
    *(v256_u *)(((char *)((void *)this)) + 4240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4192) = v256(0, 0, 0, 0);
    sub_1459e0380(this);
    this->f0x1694_32 = 0;
    this->f0x15f6_32 = 0;
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 4400)));
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 4440)));
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 4480)));
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 4776)));
    this->sub_141cbb640();
    this->f0xfe0_32 = 0;
    this->f0x15f0_32 = 0;
    this->f0x15f4_16 = 0;
    this->f0x1698_8 = this->f0x1698_8 & 0xfe;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 4088)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 4104)), 0);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 4120)), 0);
    sub_1459e03c0(((struct s_1459e03c0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x1690_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4368) = v256(0, 0, 0, 0);
    sub_141cbb5f0(this);
    v1 = this->f0x1688_32;
    if (v1 <= 15) {
        v2 = (void *)this->f0x1680_64;
        v3 = this->f0x168c_32;
        v4 = sub_144d9c140(4, 128);
        this->f0x1680_64 = v4;
        if (v4 != 0) {
            *(v256_u *)(v4 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        this->f0x1688_64 = 32;
        if (__builtin_expect(!!(v3 != 0 && v1 != 0), 0)) {
            v5 = ((char *)(v2)) + ((uint64_t)v1 << 2);
            v6 = v2;
            do {
                v7 = *(uint32_u *)v6;
                if (v7 == 0) goto continue_b13;
                v8 = this->f0x1688_32;
                v9 = this->f0x1680_64;
                v10 = (void *)(v9 + ((uint64_t)((v8 - 1) & v7) << 2));
                v11 = (void *)(v9 + ((uint64_t)v8 << 2));
                while (*(uint32_u *)v10 != 0) {
                    v12 = ((char *)(v10)) + 4;
                    v10 = (void *)(v12 == v11 ? v9 : (uint64_t)v12);
                }
                *(uint32_u *)v10 = v7;
                this->f0x168c_32 = this->f0x168c_32 + 1;
            continue_b13:
                v6 = ((char *)(v6)) + 4;
            } while (v6 != v5);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    this->f0xff0_32 = 0;
    this->f0xf9c_32 = 0;
    this->f0x1699_8 = 0;
    this->f0x169a_8 = 0;
    return ((uint64_t)(memset(((char *)((void *)this)) + 7728, 0, 384)));
}

void sub_1459e0380(struct s_1459e0380_0 *a1)
{
    a1->f0x10c8_32 = 0;
    a1->f0x10b8_64 = 0;
    a1->f0x10e0_32 = 0;
    a1->f0x10d0_64 = 0;
    a1->f0x10f8_32 = 0;
    a1->f0x10e8_64 = 0;
    a1->f0xff0_32 = 0;
    a1->f0xf9c_32 = 0;
    a1->f0x10b4_32 = 0;
    return;
}

void sub_1459e03c0(struct s_1459e03c0_0 *a1)
{
    sub_144fdb460(((struct s_1400028d0_0 *)(a1)));
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_16 = 1;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 608)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 896)));
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 1184)), 0);
    a1->f0x4b0_64 = 0;
    a1->f0x4b8_16 = 1;
    return;
}
