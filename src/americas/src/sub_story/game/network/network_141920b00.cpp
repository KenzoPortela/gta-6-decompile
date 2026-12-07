#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141920b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/animation/animation_141f87210.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

uint64_t sub_141920b00(struct s_141920b00_0 *a1)
{
    void *v1, *v3;
    struct s_141920b00_33 *v2;
    struct s_141920b00_32 *v4;

    v1 = (void *)a1->f0x20_64;
    v2 = (struct s_141920b00_33 *)VCALL(v1, 2)(v1, a1);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 == NULL || *(uint8_t *)(((char *)(v3)) + 48) != 3) {
        return (uint64_t)v2;
    }
    v4 = (struct s_141920b00_32 *)sub_144e59150(*(uint32_u *)(((char *)(v3)) + 156));
    if ((v4->f0x10_8 & 0x10) != 0) {
        sub_141920c40(((struct s_1400016d0_33 *)(v3)), ((struct s_1400ffa50_34 *)(v4)));
    }
    v2 = (struct s_141920b00_33 *)v4->f0x88_64;
    if (v2 != NULL) {
        v2 = (struct s_141920b00_33 *)sub_1402f4220(v2->f0x4c_32, ((void *)(v2->f0x50_64)), 0x8eb0970a);
        if ((uint8_t)(uint64_t)v2 != 0) {
            a1->f0x4dc_8 = a1->f0x4dc_8 & 0xf8;
            return sub_1418331c0(a1);
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1466e2430::vf2(struct s_141920b90_1 *a2)
{
    uint64_t v1;
    struct s_141920b90_35 *v2;
    uint32_t v3;

    sub_1411c7bc0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 856))), a2);
    v1 = ((uint64_t)(((char *)(sub_1406efeb0(a2->f0x8_64))) + 156));
    v2 = (struct s_141920b90_35 *)sub_14501d0a0(*(uint32_u *)v1);
    if (v2 != NULL && v2->f0x6a_8 == 1) {
        sub_14138dae0(this, 6);
        sub_14191da10(this, a2->f0x8_64, 0.0, 0);
        a2->f0x16_8 = a2->f0x16_8 & 0xdf;
        v2 = (struct s_141920b90_35 *)sub_144fdf400(*(uint32_u *)v1);
        if (v2 != NULL) {
            v3 = *(uint32_u *)(((char *)((void *)v2)) + 0x6118) & 0xfffffffb;
            *(uint32_u *)(((char *)((void *)v2)) + 0x6118) = v3;
            *(uint8_t *)(((char *)((void *)v2)) + 0x611d) = (*(uint8_t *)(((char *)((void *)v2)) + 0x611d) & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v3) != 0);
        }
    }
    return (uint64_t)v2;
}

void sub_141920c40(struct s_141920c40_0 *a1, struct s_141920c40_1 *a2)
{
    struct s_141920c40_32 *v1;
    uint16_t v2;
    struct s_141920c40_33 *v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint128_t local_5b8;
    uint8_t local_5a8[16];
    uint8_t local_598[24];
    uint8_t local_580[40];
    uint8_t local_558[32];

    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_580)), a2);
    v1 = (struct s_141920c40_32 *)sub_144ef6450(a2->f0x15c_16);
    v2 = a1->f0xf8_16;
    v3 = (struct s_141920c40_33 *)sub_140c80120(((struct class_1463e5de0 *)(a1->f0x20_64)), v2, v1->f0xcc_32, ((struct s_140081f60_1 *)(local_580)));
    if (v3 != NULL && v3->f0x1c_32 == 1) {
        v4 = (uint32_t)sub_140376c20(v2, 0, 2, 0xb9b4d6bb);
        *(ptr_u *)local_558 = &local_5c8;
        local_5c8 = (uint64_t)a1;
        *(ptr_u *)&local_558[8] = (void *)sub_1437fd2f0;
        v5 = v4 == 0 ? (uint32_t)0xaf6f89c0 : 0xd1bd2d01;
        *(ptr_u *)&local_558[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_558[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_558)));
        sub_14016a100(((struct s_14016a100_0 *)(&local_5c8)), a1, v5);
        sub_140ecb270(((struct s_14053f670_0 *)(local_558)));
        v6 = local_5c8;
        local_5c0 = 0x400000d0;
        local_5b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_5b8, local_5a8);
        sub_141f87210(local_598);
        sub_14152d9b0(((struct s_140a5bdf0_0 *)(local_558)), 0, a1, ((struct s_140001830_35 *)(local_598)), 0x3dcccccd, ((uint64_t)(local_5a8)), ((uint64_t)(&local_5c0)), v6);
        sub_141ac9120(((struct s_140a5bdf0_0 *)(local_558)), 512, 0);
        sub_1404b6960(((struct s_1404b6960_0 *)(local_558)));
    }
    return;
}
