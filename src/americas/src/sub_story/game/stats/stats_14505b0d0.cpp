#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14014b900.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_14014ba30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/peds/peds_14019c030.h"
#include "americas/src/sub_story/game/peds/peds_14019c070.h"
#include "americas/src/sub_story/game/peds/peds_14019c090.h"
#include "americas/src/sub_story/game/peds/peds_14019c0b0.h"
#include "americas/src/sub_story/game/system/system_14019c0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/scene/scene_1406d7860.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_1408c64a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/system/system_140f3c150.h"
#include "americas/src/sub_story/game/network/network_140f64d90.h"
#include "americas/src/sub_story/game/system/system_140fa2b00.h"
#include "americas/src/sub_story/game/peds/peds_141043a50.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/scene/scene_141584d00.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/script/script_14183b920.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/animation/animation_142ba6e40.h"
#include "americas/src/sub_story/game/scene/scene_142e7e900.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b370.h"
#include "americas/src/sub_story/game/system/system_1443702f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/system/system_1449551b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f5baf0.h"
#include "americas/src/sub_story/game/peds/peds_144f64570.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f65350.h"
#include "americas/src/sub_story/game/audio/audio_144f83f30.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/camera/camera_144f8bc00.h"
#include "americas/src/sub_story/game/task/ai_144f91370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_145040480.h"
#include "americas/src/sub_story/game/audio/audio_1450417f0.h"
#include "americas/src/sub_story/game/task/ai_145041cc0.h"
#include "americas/src/sub_story/game/stats/stats_14505aca0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/physics/physics_145077b50.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145097b50.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1451e9a50.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b550.h"
#include "americas/src/sub_story/game/physics/physics_1453c3aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d95d0.h"
#include "americas/src/sub_story/game/system/system_1456aaab0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145a54d30.h"
#include "americas/src/sub_story/game/audio/audio_145f0a290.h"
#include "americas/src/sub_story/game/audio/audio_145f0a2a0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a570.h"
#include "americas/src/sub_story/game/audio/audio_145f0a920.h"

uint64_t sub_14505b0d0(struct s_14505c120_0 *a1, struct class_1465e5f40 *a2, uint8_t a3)
{
    sub_14505d1c0(((struct s_14505d1c0_0 *)(a1)), a2, a3);
    return sub_14505c120(a1, a2, a3);
}

int8_t sub_14505b100(struct s_14505b150_0 *a1)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1443702f0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14505b150(a1, local_28);
    return local_31;
}

void sub_14505b150(struct s_14505b150_0 *a1, void *a2)
{
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    if ((uint8_t)sub_14505b210(((void *)(a1->f0x78_64)), 0, local_38) == 0) {
        return;
    }
    *(v256_u *)local_38 = *(v256_u *)a2;
    if ((uint8_t)sub_14505b210(((void *)(a1->f0x78_64)), 1, local_38) != 0) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        if (__builtin_expect(!!((uint8_t)sub_14505b210(((void *)(a1->f0x78_64)), 2, local_38) != 0), 1)) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            if ((uint8_t)sub_14505b210(((void *)(a1->f0x78_64)), 3, local_38) != 0) {
                *(v256_u *)local_38 = *(v256_u *)a2;
                sub_14505b210(((void *)(a1->f0x78_64)), 4, local_38);
            }
        }
    }
    return;
}

int32_t sub_14505b210(void *a1, uint8_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_28[32];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        *(v256_u *)local_28 = *(v256_u *)a3;
        v1 = sub_14505b240(a1, a2, ((struct s_140007b80_0 *)(local_28)));
    }
    return v1;
}

int32_t sub_14505b240(void *a1, uint8_t a2, struct s_14505b240_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t v5, v6, v7, v8, v9, v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = ((char *)(a1)) + ((uint32_t)a2 << 4);
    v3 = *(uint32_u *)(((char *)(v2)) + 4);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return v1;
    }
    v4 = *(ptr_u *)(((char *)(v2)) + 8);
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)(((char *)(v4)) + v6);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v10 = ((fn_t)v9)(v7);
        } else {
            v10 = ((fn_t)v9)(v8, v7);
        }
        if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
            v1 = 0;
            break;
        }
        v6 = v6 + 8;
        if (v5 == v6) break;
    }
    return v1;
}

void sub_14505b2b0(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_14505b4c0(((struct s_14505b4c0_0 *)(*(uint64_u *)(((char *)(a2)) + v2))), a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_14505b2f0(struct s_14505b2f0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x8_64 = (uint64_t)a2;
        v1 = a2;
    }
    a1->f0x0_32 = a3;
    if (a3 != 0) {
        v2 = (uint64_t)a3 * 1040;
        v3 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v3) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v1)) + v3 + 8) = 0x8080808080808080;
            v3 = v3 + 1040;
        } while (v2 != v3);
    }
    return;
}

int32_t sub_14505b340(struct s_14505b340_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;

    v1 = a3;
    v2 = (uint32_t)a2 & 0xf;
    v4 = v2 == 0 ? (uint64_t)v2 : 16 - (uint64_t)v2;
    v3 = v1 - 16;
    v5 = v1 - v4;
    v6 = v5 >= v3 ? v4 + a2 : 0;
    a1->f0xf0_64 = v6;
    a1->f0xf8_64 = v6 + (v5 < v3 ? v1 : v5);
    return a3;
}

void sub_14505b390(struct s_14505b5a0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 24;
    sub_14505bfb0(((struct s_14019cdd0_0 *)(v2)), a3, v1);
    sub_14505b3e0(((struct s_14019cdd0_0 *)(v2)), a2, v1);
    sub_14505b5a0(a1, a2, a4); return;
}

void sub_14505b3e0(struct s_14019cdd0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3;
    sub_14019cdd0(a1, v1);
    sub_14505d650(a1, ((uint64_t)(a2)), v1); return;
}

void sub_14505b410(struct s_14505b410_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 168);
            VCALL(v4, 7)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void class_1465ec140::vf7(struct s_14505b460_1 *a2, uint64_t a3)
{
    struct s_14505b910_1 *v1;

    v1 = (struct s_14505b910_1 *)a2->f0x2b0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14505b910(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), v1, a3); return;
}

void class_1465ec1c0::vf7(struct s_14505b480_1 *a2, uint64_t a3)
{
    struct s_14505b850_1 *v1;

    v1 = (struct s_14505b850_1 *)a2->f0x2b0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14505b850(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), v1, a3); return;
}

void class_1465ec240::vf7(struct s_14505b4a0_1 *a2, uint64_t a3)
{
    struct s_14505b9d0_1 *v1;

    v1 = (struct s_14505b9d0_1 *)a2->f0x2b0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14505b9d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), v1, a3); return;
}

void sub_14505b4c0(struct s_14505b4c0_0 *a1, uint8_t a2)
{
    struct s_14505b4c0_32 *v1;
    uint8_t v2, v6;
    uint64_t v3, v5, v9, v10, v14, v15, v17;
    void *v4, *v8, *v11, *v13;
    uint32_t v7, v12;
    struct s_14505b4c0_33 *v16;

    v1 = (struct s_14505b4c0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_145077b50(((struct s_14001a900_38 *)(a1->f0x40_64)), ((struct s_140092db0_0 *)(v1->f0x8_64)));
        v2 = (uint8_t)v3 ^ 1;
    }
    a1->f0x10d_8 = v2;
    if (a2 != 0) {
        v4 = (void *)a1->f0x10_64;
        v5 = VCALL(v4, 26)(v4);
        v6 = ((uint32_t)v5 != 0) & a1->f0x10d_8;
        a1->f0x10d_8 = v6;
        v2 = v6;
    }
    if (v2 == 0) {
        return;
    }
    v7 = a1->f0x94_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0x98_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            VCALL(v11, 8)(v11);
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    v12 = a1->f0xa4_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a1->f0xa8_64;
    v14 = (uint64_t)v12 << 3;
    v15 = 0;
    do {
        v16 = ((struct class_1465e9810 *)(*(ptr_u *)(((char *)(v13)) + v15)));
        v17 = *(uint64_u *)(v16->f0x0_64 + 64);
        if (__builtin_expect(!!(v17 != (uint64_t)sub_14505ba90), 0)) {
            ((fn_t)v17)(v16);
        } else {
            sub_14505ba90(v16);
        }
        v15 = v15 + 8;
    } while (v14 != v15);
    return;
}

void sub_14505b5a0(struct s_14505b5a0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_14505b5a0_32 *v2;

    if (a1->f0xc_32 <= a3) {
        return;
    }
    v1 = a3;
    do {
        v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)(a1->f0x10_64 + (v1 << 3))));
        v3 = *(uint64_u *)(v2->f0x0_64 + 24);
        if (v3 == (uint64_t)sub_14505b610 || v3 == (uint64_t)class_1465eac10__vf3) {
            sub_14505b610(((struct class_1465eac10 *)(v2)), a2);
        } else {
            ((fn_t)v3)(v2);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}

uint64_t sub_14505b610(struct s_14505b610_0 *a1, void *a2)
{
    struct class_1465eac40 *v1;
    uint64_t v2;
    bool v3;

    a1->f0x20_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, a1->f0x1c_32);
    v1 = (struct class_1465eac40 *)a1->f0x8_64;
    v2 = (uint64_t)v1->vt->vf4;
    v3 = v2 != (uint64_t)sub_14505b690;
    if (__builtin_expect(!!(!v3), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14505b690)(v1, a2)));
    }
    if (!v3) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14505b690)(v1, a2)));
    }
    if (v2 != (uint64_t)class_14669af70__vf4) {
        return ((fn_t)v2)(v1, a2);
    }
    return class_14669af70__vf4((struct class_14669af70 *)v1, a2);
}

void sub_14505b690(struct s_14505b690_0 *a1, void *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

uint64_t class_14669af70__vf4(struct class_14669af70 *self, void *a2)
{
    struct s_14505b6a0_32 *v1;
    uint64_t v2;

    self->f0x8_64 = (uint64_t)a2;
    v1 = (struct s_14505b6a0_32 *)self->f0x20_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 184);
    if (v2 == (uint64_t)class_1465e69a0__vf23) {
        return ((int8_t (*)(FD_ANYARGS))class_1465e69a0__vf23)((struct class_1465e69a0 *)v1, 16);
    }
    if (v2 == (uint64_t)class_1465e76e0__vf23) {
        return ((int8_t (*)(FD_ANYARGS))class_1465e76e0__vf23)((struct class_1465e76e0 *)v1, 128);
    }
    if (v2 == (uint64_t)class_1465e67d0__vf23) {
        return ((uint64_t (*)(FD_ANYARGS))class_1465e67d0__vf23)((struct class_1465e67d0 *)v1, 144);
    }
    return ((fn_t)v2)(v1, class_1465e67d0__vf23);
}

void sub_14505b6f0(struct s_14505b6f0_0 *a1, void *a2, struct s_144efb860_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 587) != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_14436b370(a3) == 0) {
        return;
    }
    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 168);
            VCALL(v4, 6)(v4, a2);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_14505b760(struct s_14505b760_0 *a1, void *a2)
{
    struct class_1463d1380 *v1;
    uint8_t v2, v3, v6;
    uint64_t v4, v5;
    struct s_14505b760_32 *v7;
    uint8_t local_21;

    v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v2 = *(uint8_t *)a2;
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x236_8) == 0) {
        v3 = 0;
    } else if (v1->f0x237_8 != 1) {
        v3 = 0;
    } else {
        v4 = sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x238_8);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            v3 = 1;
        } else {
            v5 = (uint64_t)v1->vt->vf12__purecall;
            if (__builtin_expect(!!(v5 != (uint64_t)class_1463d1380__vf12), 0)) {
                ((fn_t)v5)(v1, &local_21);
            } else {
                class_1463d1380__vf12(((uint64_t)((struct class_1463d1380 *)(uint64_t)16)), &local_21);
            }
            v3 = a1->f0x564_8 <= local_21;
        }
    }
    v6 = (v2 & 0xfe) | v3;
    *(uint8_t *)a2 = v6;
    v7 = (struct s_14505b760_32 *)a1->f0x578_64;
    if (v7 != NULL) {
        *(uint8_t *)a2 = (v7->f0x18_8 | 0xfe) & v6;
    }
    return;
}

void *class_1463d1380__vf12(uint64_t a1, void *a2)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)sub_144f91370(((struct class_14633c280 *)(*(uint64_u *)&g_149e482a0)));
    v2 = v1 < 4 ? v1 : 4;
    *(uint8_t *)a2 = ~(v2 >> 31) & v2;
    return a2;
}

uint64_t sub_14505b850(struct s_14505b850_0 *a1, struct s_14505b850_1 *a2, uint64_t a3)
{
    struct s_14505b850_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14505b850_33 *v6;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_14505b850_32 *)a2->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_48 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_48 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_48 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_145f0a570;
    local_38 = (uint64_t)local_48;
    *(uint64_u *)&local_48[8] = v4;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_14528b950(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_14528b950_2 *)(local_30)));
}

uint64_t sub_14505b910(struct s_14505b910_0 *a1, struct s_14505b910_1 *a2, uint64_t a3)
{
    struct s_14505b910_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14505b910_33 *v6;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_14505b910_32 *)a2->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_48 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_48 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_48 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_145f0a570;
    local_38 = (uint64_t)local_48;
    *(uint64_u *)&local_48[8] = v4;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_14528bc10(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_14528bc10_2 *)(local_30)));
}

uint64_t sub_14505b9d0(struct s_14505b9d0_0 *a1, struct s_14505b9d0_1 *a2, uint64_t a3)
{
    struct s_14505b9d0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14505b9d0_33 *v6;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_14505b9d0_32 *)a2->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_48 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_48 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_48 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1456b1090;
    local_38 = (uint64_t)local_48;
    *(uint64_u *)&local_48[8] = v4;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_14528b820(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140007b80_0 *)(local_30)));
}

uint64_t sub_14505ba90(struct s_14505ba90_0 *a1)
{
    struct s_144e0a940_1 *v1;
    uint64_t v2, v3, v4, v6, v8, v11;
    void *v5;
    struct s_144f64640_0 *v7;
    struct s_14505ba90_32 *v9;
    struct s_1401b3800_1 *v10;
    uint8_t local_38[40];

    a1->f0x114_8 = a1->f0x114_8 & 0xfe;
    v1 = (struct s_144e0a940_1 *)sub_144d9db40(((void *)(a1->f0x20_64)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 176);
    if (v2 != (uint64_t)sub_14505bcd0) {
        v1 = (struct s_144e0a940_1 *)((fn_t)v2)(a1);
    } else {
        v1 = (struct s_144e0a940_1 *)sub_14505bcd0(a1);
    }
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(a1->f0x110_32 == 10), 0)) {
        v1 = (struct s_144e0a940_1 *)sub_144e0b0e0(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)));
        if ((uint32_t)(uint64_t)v1 != 6) {
            if ((uint32_t)(uint64_t)v1 > 9) {
                return (uint64_t)v1;
            }
            v3 = (uint32_t)(uint64_t)v1;
            v4 = *(int32_u *)(g_1467667e8 + (v3 << 2)) + (uint64_t)g_1467667e8;
            switch (v3) {
            case 0:
                ((struct class_146681060 *)((struct class_146681060 *)((uint64_t)a1 + 112)))->ctor();
                break;
            case 1:
                ((struct class_1466810b0 *)((struct class_1466810b0 *)((uint64_t)a1 + 112)))->ctor();
                break;
            case 2:
                ((struct class_146681100 *)((struct class_146681100 *)((uint64_t)a1 + 112)))->ctor();
                break;
            case 3:
                ((struct class_146681150 *)((struct class_146681150 *)((uint64_t)a1 + 112)))->ctor();
                break;
            case 4: case 6: case 7:
                return v4;
            case 5:
                ((struct class_1466811f0 *)((struct class_1466811f0 *)((uint64_t)a1 + 112)))->ctor();
                break;
            case 8:
                ((struct class_146681330 *)((struct class_146681330 *)((uint64_t)a1 + 112)))->ctor();
                break;
            case 9:
                ((struct class_1466812e0 *)((struct class_1466812e0 *)((uint64_t)a1 + 112)))->ctor();
                break;
            default:
                __unreachable();
            }
        } else {
            ((struct class_146681240 *)((struct class_146681240 *)((uint64_t)a1 + 112)))->ctor();
        }
        a1->f0x110_32 = (uint32_t)(uint64_t)v1;
    }
    v5 = (void *)sub_144e47e90(a1);
    v6 = *(uint64_u *)(*(uint64_u *)v5 + 224);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_14503f490), 0)) {
        if (__builtin_expect(!!(v6 != (uint64_t)sub_144e3bfa0), 0)) {
            v7 = (struct s_144f64640_0 *)((fn_t)v6)(v5);
            if (v7 == NULL) goto L_b6;
        } else {
            v7 = ((struct class_146696f80 *)(((char *)(v5)) + 16));
        }
        sub_144e47e70(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)), local_38, v7, *(uint32_u *)(a1->f0x20_64 + 264));
        v8 = (uint64_t)local_38;
        goto L_b7;
    }
L_b6:
    v9 = (struct s_14505ba90_32 *)sub_144e47e90(a1);
    sub_14505bc80(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)), local_38, ((struct class_146699e40 *)(v9->f0x8_64)), *(uint32_u *)(a1->f0x20_64 + 264));
    v8 = (uint64_t)local_38;
L_b7:
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)v8;
    v10 = (struct s_1401b3800_1 *)sub_14505bca0(a1);
    v11 = *(uint64_u *)(a1->f0x0_64 + 160);
    if (v11 != (uint64_t)sub_144e0a940) {
        v1 = (struct s_144e0a940_1 *)((fn_t)v11)(a1, local_38, v10);
    } else {
        v1 = (struct s_144e0a940_1 *)sub_144e0a940(a1, ((struct s_140003c30_33 *)(local_38)), v10);
    }
    a1->f0x114_8 = a1->f0x114_8 | 1;
    return (uint64_t)v1;
}

int8_t sub_14505bc80(uint32_t a1, struct s_1447b44e0_0 *a2, void *a3, struct s_1447b44e0_1 *a4, uint64_t a5)
{
    return sub_14019c030(a3, a4, a2, a1, a5);
}

void *sub_14505bca0(struct s_14505bca0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x110_32;
    if (v1 > 9) {
        v2 = NULL;
    } else {
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 3: case 5: case 6: case 8: case 9:
            v2 = ((char *)((void *)a1)) + 112;
            break;
        case 4: case 7:
            v2 = NULL;
            break;
        default:
            __unreachable();
        }
    }
    return v2;
}

uint64_t sub_14505bcd0(struct s_14505bcd0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_14505bd10(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64))) == 0) {
        return 0;
    }
    v1 = sub_144e0b0e0(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)));
    return sub_14505bd30(a1->f0x28_32, (uint32_t)v1);
}

int32_t sub_14505bd10(uint32_t a1, struct s_140a9e210_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1 != 0) {
            return sub_14019bff0(a2, a1);
        }
    }
    return 0;
}

uint64_t sub_14505bd30(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v2;
    uint32_t v3;

    if (a1 <= 28) {
        if (((uint32_t)0x10200400 >> (a1 & 0x1f)) & 1) {
            v1 = (rax & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if (__builtin_expect(!!(a2 > 9), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    switch ((uint64_t)a2) {
    case 0:
        if (__builtin_expect(!!(a1 > 32), 1)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = 0x100900040;
        v1 = v2 >> ((uint8_t)a1 & 0x3f);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    case 1:
        if (__builtin_expect(!!(a1 > 29), 0)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = 0x20408020;
        break;
    case 2:
        if (a1 > 30) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = 0x41010010;
        break;
    case 3:
        if (a1 > 31) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = 0x82020080;
        break;
    case 4: case 7:
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    case 5: case 6:
        if (a1 > 34) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = 0x404080200;
        v1 = v2 >> ((uint8_t)a1 & 0x3f);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    case 8: case 9:
        if (a1 > 33) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = 0x208040100;
        v1 = v2 >> ((uint8_t)a1 & 0x3f);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    default:
        __unreachable();
    }
    v1 = v3 >> ((uint8_t)a1 & 0x1f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1465e5e40__vf5(struct class_1465e5e40 *self, void *a2, struct s_14505bdd0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_14505bdd0_33 *v4;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    sub_14505bef0(self, ((uint64_t)(a2)));
    sub_14505bf00(self, a3);
    sub_14505e8a0(((char *)((void *)self)) + 2448, ((struct class_146696f80 *)(self->f0x880_64)));
    if (__builtin_expect(!!((int32_t)a3->f0xc_32 < 1), 0)) {
        if ((int32_t)self->f0x34_32 >= 1) {
            local_39 = *(uint8_t *)v3;
            sub_14505c290(((struct s_14001ae10_0 *)(((char *)((void *)self)) + 2240)), ((struct class_146696f80 *)(self->f0x880_64)), a3, ((uint64_t)(a4)), ((uint64_t)(&local_39)), v1, v2);
        }
    } else {
        local_39 = *(uint8_t *)v3;
        sub_14505c290(((struct s_14001ae10_0 *)(((char *)((void *)self)) + 2240)), ((struct class_146696f80 *)(self->f0x880_64)), a3, ((uint64_t)(a4)), ((uint64_t)(&local_39)), v1, v2);
        v4 = ((struct class_14633c140 *)(*(ptr_u *)(a3->f0x2b0_64 + 24)));
        v5 = *(uint64_u *)(v4->f0x0_64 + 280);
        if (__builtin_expect(!!(v5 != (uint64_t)class_14633c140__vf35), 0)) {
            ((fn_t)v5)(v4, &local_3a);
        } else {
            class_14633c140__vf35((struct class_14633c140 *)v4, &local_3a);
        }
        self->f0x980_8 = local_3a;
    }
    return;
}

void sub_14505bef0(struct class_1465e5e40 *a1, uint64_t a2)
{
    a1->f0x880_64 = a2;
    return;
}

void sub_14505bf00(struct class_1465e5e40 *a1, void *a2)
{
    a1->f0x888_64 = (uint64_t)a2;
    return;
}

void *class_14633c140__vf35(struct class_14633c140 *self, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14505bf10_32 *v3;
    void *v6, *v7;

    v1 = self->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint8_t *)a2 = 4;
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint8_t *)a2 = 4;
        return a2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        *(uint8_t *)a2 = 4;
        return a2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (void *)sub_144d9fa40(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_144f97b70(v7, a2);
                return a2;
            }
        }
    }
    *(uint8_t *)a2 = 4;
    return a2;
}

void sub_14505bfb0(struct s_14505bfb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6, v11, v13, v15, v17, v19;
    struct s_14505bfb0_33 *v3;
    struct s_14505bfb0_34 *v7;
    struct s_14505bfb0_35 *v8;
    struct s_14505bfb0_36 *v9;
    struct s_14505bfb0_37 *v10;
    uint8_t v12, v14, v16, v18;

    sub_14505c0f0(((struct s_1402cde80_32 *)(a1)));
    v1 = a1->f0x4_32;
    if (v1 <= a3) {
        return;
    }
    v2 = a1->f0x298_64 + 24;
    v3 = ((struct class_14633c140 *)(*(ptr_u *)v2));
    v4 = a3;
    v5 = v1;
    do {
        v6 = a1->f0x8_64;
        v7 = ((struct s_14019cdd0_33 *)(*(ptr_u *)(v6 + (v4 << 3))));
        if (v7->f0x1c_32 != 0) goto continue_b9;
        v8 = (struct s_14505bfb0_35 *)v7->f0x0_64;
        v9 = (struct s_14505bfb0_36 *)v8->f0x8_64;
        v10 = (struct s_14505bfb0_37 *)v9->f0x18_64;
        v11 = sub_144fc2800((v6 & 0xffffffffffffff00) | v8->f0x38_8);
        if (__builtin_expect(!!((uint32_t)sub_144f8a660(v10) != 0), 0)) {
            if ((uint32_t)sub_144f8a660(((struct class_14633c140 *)(*(uint64_u *)(v8->f0x8_64 + 24)))) != 2) {
                sub_145041cc0(v7, 2);
                v12 = 0;
                v7->f0x10c_8 = v12;
                v5 = a1->f0x4_32;
                goto continue_b9;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14505c100(a1) != 0), 0)) {
            v13 = 0;
            v14 = 0;
            sub_145041cc0(v7, v13);
        } else {
            v15 = sub_14505d8d0(((struct class_14633c140 *)(*(uint64_u *)v2)), ((struct class_14633c140 *)(v9->f0x18_64)));
            v16 = 1;
            if ((uint8_t)v15 == 0) {
                v17 = a2;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 27))(v3, v17, v10)   == 0) {
                    v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 27))(v10, v17, v3);
                }
            }
            v18 = v16 ^ 1;
            v19 = (uint8_t)v11 | v18;
            v14 = v18;
            sub_145041cc0(v7, v19);
        }
        v7->f0x10c_8 = v14;
        v5 = a1->f0x4_32;
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

void sub_14505c0f0(struct s_14505c0f0_0 *a1)
{
    a1->f0x2a8_8 = 0;
    return;
}

int8_t sub_14505c100(struct s_14505c100_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x290_64;
    return ((uint64_t)v1 != (uint64_t)a1 + 240) & (v1 != NULL);
}

uint64_t sub_14505c120(struct s_14505c120_0 *a1, struct class_1465e5f40 *a2, uint8_t a3)
{
    uint32_t v1, v9, v10;
    struct s_14505c120_32 *v2;
    uint64_t v3, v5, v12, v13;
    struct s_1448df820_1 *v4;
    uint128_t v6, v7;
    struct s_14505c120_33 *v8;
    void *v11;
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];

    *(ptr_u *)local_c8 = a1;
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[8] = a2;
    *(ptr_u *)&local_c8[8] = local_50;
    v1 = a1->f0x2dc_32;
    v2 = (struct s_14505c120_32 *)a1->f0x2e0_64;
    v3 = (uint64_t)v1 * 112;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v4 = (struct s_1448df820_1 *)(uint64_t)v1;
        } else {
            v5 = v3 + (uint64_t)v2;
            do {
                local_78 = v2->f0x4c_64;
                v6 = *(uint128_t *)v2;
                local_68 = v6;
                sub_14019c070(&local_68, &local_78, ((struct s_140001830_35 *)(local_b8)));
                v4 = (struct s_1448df820_1 *)sub_1401a0190(((struct s_1401a0190_0 *)(local_c8)), ((struct s_14000cce0_41 *)(a1)), ((struct s_1401b6170_1 *)(local_b8)), v2);
                v2 = ((struct s_14019fcc0_3 *)(((char *)((void *)v2)) + 112));
            } while ((uint64_t)v2 != v5);
        }
    } else {
        if (v1 == 0) {
            return v1;
        }
        for (;;) {
            local_98 = v2->f0x4c_64;
            v7 = *(uint128_t *)v2;
            local_88 = v7;
            sub_14019c070(&local_88, &local_98, ((struct s_140001830_35 *)(local_b8)));
            v8 = (struct s_14505c120_33 *)sub_144edcb00(v2);
            v9 = *(uint32_u *)&local_b8[16];
            v10 = *(uint32_u *)&local_b8[20];
            v11 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + 8) + 24);
            v12 = VCALL(v11, 2)(v11, &local_98, local_b8);
            v4 = (struct s_1448df820_1 *)sub_14505d3c0(((struct s_14019c1d0_0 *)(a1)), (uint32_t)v12, v10, v9, v8->f0x1c_32);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
                v4 = (struct s_1448df820_1 *)sub_1401a0190(((struct s_1401a0190_0 *)(local_c8)), ((struct s_14000cce0_41 *)(a1)), ((struct s_1401b6170_1 *)(local_b8)), v2);
            }
            v2 = ((struct s_14019fcc0_3 *)(((char *)((void *)v2)) + 112));
            v13 = v3 - 112;
            if (v3 == 112) break;
            v3 = v13;
        }
    }
    return (uint64_t)v4;
}

void sub_14505c290(struct s_14505c290_0 *a1, struct s_1450620a0_1 *a2, struct s_14505c290_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v6, v9, v10, v11, v14;
    struct s_14505c290_32 *v4;
    uint32_t v5;
    void *v7, *v12;
    struct s_14505c290_33 *v8;
    uint8_t v13;
    uint8_t local_39;

    v1 = a1->f0x90_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x98_64;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0xa0_64;
    if (v3 == 0) {
        return;
    }
    if (a1->f0xa8_64 == 0) {
        return;
    }
    v4 = (struct s_14505c290_32 *)a1->f0x80_64;
    if ((int32_t)a3->f0xc_32 >= 1 || (int32_t)v4->f0x24_32 > 0) {
        sub_14505c410(((struct s_14505c410_0 *)(v4)), a3, a2, ((void *)(v1)), v2, v3);
        if ((int32_t)a3->f0xc_32 >= 1) {
            v5 = a6;
            v6 = a7;
            v7 = (void *)a5;
            sub_14505d070(((struct s_14505c410_0 *)(a1->f0x80_64)));
            v8 = (struct s_14505c290_33 *)a1->f0x88_64;
            v10 = a1->f0xb0_64;
            v9 = a1->f0x80_64;
            v11 = a1->f0xa8_64;
            v12 = ((char *)((void *)a1)) + 4;
            local_39 = *(uint8_t *)v7;
            v13 = a1->f0xc1_8;
            v14 = *(uint64_u *)(v8->f0x0_64 + 8);
            if (__builtin_expect(!!(v14 != (uint64_t)sub_145060850), 0)) {
                ((fn_t)v14)(v8, v13, a2, a4, &local_39, v5, v11, v10, v12, v9, v6);
            } else {
                sub_145060850(v8, v13, a2, a4, ((uint64_t)(&local_39)), v5, v11, v10, ((uint64_t)(v12)), v9, v6);
            }
        }
    }
    return;
}

void sub_14505c410(struct s_14505c410_0 *a1, struct s_14505c410_1 *a2, struct s_1450620a0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    int32_t v2;
    uint64_t v3, v9, v10;
    struct s_14505c540_1 *v4;
    uint32_t v5, v6, v8;
    void *v7;

    v1 = ((uint128_t)a6 << 64) | a5;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x288_64 = (uint64_t)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 656) = v1;
    sub_1450620a0(a1, a3);
    v2 = a2->f0xc_32;
    if (__builtin_expect(!!(v2 < 1), 1)) {
        sub_14505c730(a1, a3);
        sub_14505f590(a1, a3); return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_140071990_1 *)(*(ptr_u *)(a2->f0x10_64 + (v3 << 3))));
        sub_14505c540(a1, v4, a3);
        v5 = a1->f0x17c_32;
        if (v5 == a1->f0x178_32) {
            v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v8 = a1->f0x17c_32;
            if (v8 != 0) {
                memcpy(v7, ((void *)(a1->f0x180_64)), (uint64_t)v8 << 3);
            }
            v9 = a1->f0x180_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x180_64 = (uint64_t)v7;
            a1->f0x178_32 = v6;
            v10 = a1->f0x17c_32;
        } else {
            v10 = v5;
            v7 = (void *)a1->f0x180_64;
        }
        v3 = v3 + 1;
        a1->f0x17c_32 = v10 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v10 << 3)) = v4;
    } while ((uint64_t)v2 != v3);
    sub_14505c730(a1, a3);
    sub_14505f590(a1, a3); return;
}

void sub_14505c540(struct s_14505c6a0_0 *a1, struct s_14505c540_1 *a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a2->f0x8_64 + 20);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14505c580(a1, a3, a2); return;
    }
    if (v1 == 1) {
        sub_14505c5e0(a1, a3, a2); return;
    }
    if (v1 != 3) {
        return;
    }
    sub_14505c640(a1, a3, a2); return;
}

void sub_14505c580(struct s_14505c6a0_0 *a1, void *a2, struct s_14505c580_2 *a3)
{
    uint64_t v1;
    uint8_t local_30[12];

    if (__builtin_expect(!!(a3->f0x30_32 == -1), 0)) {
        sub_144eb8750(((struct class_1465e7310 *)(*(uint64_u *)(a3->f0x8_64 + 32))), ((struct s_140004ce0_1 *)(local_30)), a2);
        v1 = sub_14505c6a0(a1, a2, *(uint32_u *)&local_30[8]);
        sub_144ed2fd0(a3, (uint32_t)v1);
    }
    return;
}

void sub_14505c5e0(struct s_14505c6a0_0 *a1, void *a2, struct s_14505c5e0_2 *a3)
{
    uint64_t v1;
    uint8_t local_30[12];

    if (__builtin_expect(!!(a3->f0x30_32 == -1), 0)) {
        sub_145040ac0(((struct class_1465e7310 *)(*(uint64_u *)(a3->f0x8_64 + 32))), ((struct s_140004ce0_1 *)(local_30)), a2);
        v1 = sub_14505c6a0(a1, a2, *(uint32_u *)&local_30[8]);
        sub_144ed2fd0(a3, (uint32_t)v1);
    }
    return;
}

void sub_14505c640(struct s_14505c6a0_0 *a1, void *a2, struct s_14505c640_2 *a3)
{
    uint64_t v1;
    uint8_t local_30[12];

    if (__builtin_expect(!!(a3->f0x30_32 == -1), 0)) {
        sub_1450417f0(((struct class_1465e7430 *)(*(uint64_u *)(a3->f0x8_64 + 24))), ((struct s_140004ce0_1 *)(local_30)), a2);
        v1 = sub_14505c6a0(a1, a2, *(uint32_u *)&local_30[8]);
        sub_144ed2fd0(a3, (uint32_t)v1);
    }
    return;
}

int32_t sub_14505c6a0(struct s_14505c6a0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_48[12];
    uint8_t local_38[16];

    v1 = a3;
    if ((uint8_t)sub_145097ea0(((struct s_1400262f0_0 *)(a1->f0x288_64)), a3) != 0) {
        return v1;
    }
    for (;;) {
        v2 = sub_145097ea0(((struct s_1400262f0_0 *)(a1->f0x290_64)), v1);
        if (v1 == -1 || (uint8_t)v2 != 0) break;
        VCALL(a2, 3)(a2, local_38, v1);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_38)), ((struct s_14001cf40_32 *)(local_48)));
        v3 = *(uint32_u *)&local_48[8];
        if ((uint8_t)sub_145097ea0(((struct s_1400262f0_0 *)(a1->f0x288_64)), v3) != 0) {
            v1 = v3;
            break;
        }
        v1 = v3;
    }
    return v1;
}

void sub_14505c730(struct s_14505c730_0 *a1, void *a2)
{
    void *v1, *v3;
    int64_t v2;
    uint16_t v4, v5;
    uint16_t local_2e;
    uint32_t local_2c;

    v1 = (void *)a1->f0x180_64;
    v2 = a1->f0x17c_32;
    sub_14019e7f0(v1, ((char *)(v1)) + (v2 << 3), v2);
    sub_144e089a0(&local_2c);
    local_2e = 0;
    if (a1->f0x17c_32 != 0) {
        v3 = ((char *)((void *)a1)) + 376;
        v4 = 0;
        do {
            local_2c = *(uint32_u *)(*(uint64_u *)(a1->f0x180_64 + ((uint64_t)v4 << 3)) + 44);
            sub_14505c7e0(((struct s_14505c7e0_0 *)(sub_14505cc80(a1, &local_2c, ((uint64_t)(a2))))), ((struct s_1400095e0_32 *)(v3)), &local_2e);
            v5 = local_2e;
            v4 = v5;
        } while (a1->f0x17c_32 > v4);
    }
    return;
}

void sub_14505c7e0(struct s_14505c7e0_0 *a1, struct s_14505c7e0_1 *a2, void *a3)
{
    uint16_t v1, v4, v10;
    uint32_t v2, v3, v6;
    struct s_14505c7e0_32 *v5;
    struct s_14505c7e0_34 *v7, *v8, *v9;

    a1->f0xbe4_16 = *(uint16_u *)a3;
    v1 = *(uint16_u *)a3;
    a1->f0xbe6_16 = 0;
    v2 = a2->f0x4_32;
    if ((int32_t)v2 < v1) {
        return;
    }
    v3 = v1;
    v4 = v1;
    while (v2 != v3) {
        v5 = ((struct s_14505c7e0_32 *)(*(ptr_u *)(a2->f0x8_64 + ((uint64_t)v4 << 3))));
        if (a1->f0xbe0_32 != v5->f0x2c_32) break;
        v6 = *(uint32_u *)(v5->f0x8_64 + 20);
        if (__builtin_expect(!!(v6 == 4), 0)) {
            v7 = (struct s_14505c7e0_34 *)a1->f0xbd0_64;
            if (v7 == NULL) {
                v8 = (struct s_14505c7e0_34 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee3b0)));
                if (__builtin_expect(!!(v8 == NULL), 0)) {
                    v8 = (struct s_14505c7e0_34 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 200, 16);
                    if (v8 == NULL) {
                        v9 = (struct s_14505c7e0_34 *)a1->f0xbd0_64;
                        a1->f0xbd0_64 = 0;
                        goto L_b20;
                    }
                }
                v8->f0x0_64 = 6;
                v9 = (struct s_14505c7e0_34 *)a1->f0xbd0_64;
                if (v9 != v8) {
                    a1->f0xbd0_64 = (uint64_t)v8;
                    if (v9 == NULL) goto L_b15;
                L_b20:
                    v9->f0x0_64 = 6;
                    v8 = v9;
                }
                sub_1401a05d0(v8);
                v8 = (struct s_14505c7e0_34 *)a1->f0xbd0_64;
            L_b15:
                sub_14019f4a0(((struct s_140001550_33 *)(v8)), a2);
                v7 = (struct s_14505c7e0_34 *)a1->f0xbd0_64;
            }
            sub_14019e410(v7, a2, a3, ((char *)((void *)a1)) + 3040);
        } else if (v6 == 2) {
            sub_1456aaab0(((struct s_140001140_32 *)(((char *)((void *)a1)) + 2496)), a2, a3, ((char *)((void *)a1)) + 3040);
        } else {
            sub_14505c950(((struct s_14505caf0_0 *)(a1)), a2, a3, ((char *)((void *)a1)) + 3040);
        }
        v10 = *(uint16_u *)a3;
        if (v2 < v10) {
            return;
        }
        v3 = v10;
        v4 = v10;
    }
    a1->f0xbe6_16 = v4 - a1->f0xbe4_16;
    return;
}

void sub_14505c950(struct s_14505caf0_0 *a1, struct s_14505c950_1 *a2, void *a3, void *a4)
{
    uint16_t v1, v3;
    uint32_t v2, v4, v5, v7;
    struct s_14505c950_32 *v6;

    v1 = *(uint16_u *)a3;
    v2 = a2->f0x4_32;
    if (v2 <= v1) {
        return;
    }
    v3 = v1;
    v4 = 0xffffffff;
    v5 = v2;
    do {
        v6 = ((struct s_1403cf390_35 *)(*(ptr_u *)(a2->f0x8_64 + ((uint64_t)v3 << 3))));
        if (*(uint32_u *)a4 != v6->f0x2c_32) break;
        v7 = v6->f0x30_32;
        if (v7 == -1) break;
        if (v4 != v7) {
            sub_14505c9e0(((struct s_14026c2d0_33 *)(sub_14505caf0(a1, v7, a2))), a2, a3, a4);
            v3 = *(uint16_u *)a3;
            v5 = a2->f0x4_32;
            v4 = v7;
        }
    } while (v5 > v3);
    return;
}

uint64_t sub_14505c9e0(struct s_14505c9e0_0 *a1, struct s_14505c9e0_1 *a2, void *a3, void *a4)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2, v3, v5, v7, v11, v12;
    void *v4;
    uint64_t v6, v8, v9;
    struct s_14505c9e0_32 *v10;

    v1 = *(uint16_u *)a3;
    v2 = a2->f0x4_32;
    if ((int32_t)v2 < v1) {
        return   rax;
    }
    v3 = a1->f0xe8_32;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = v1;
    v6 = v1;
    v7 = 0;
    rax = 0;
    v8 = v1;
    v9 = 0;
    while (v2 != v5) {
        v10 = ((struct s_14505c9e0_32 *)(*(ptr_u *)(a2->f0x8_64 + ((uint64_t)(uint16_t)v6 << 3))));
        if (*(uint32_u *)a4 != v10->f0x2c_32 || v3 != v10->f0x30_32) break;
        v11 = *(uint32_u *)(v10->f0x8_64 + 20);
        if (v7 != v11) {
            sub_14505cac0(((struct s_14175bdf0_37 *)(((char *)(v4)) + (uint64_t)(uint32_t)rax * 72)), v8, v9);
            rax = sub_14505cad0(v11);
            v6 = *(uint16_u *)a3;
            v9 = 0;
            v7 = v11;
            v8 = v6;
        }
        v12 = (uint32_t)v6 + 1;
        *(uint16_u *)a3 = v12;
        if (v2 < (uint16_t)v12) {
            return   rax;
        }
        v5 = (uint16_t)v12;
        v6 = v12;
        v9 = (uint32_t)v9 + 1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14505cac0)(((struct s_14175bdf0_37 *)(((char *)(v4)) + (uint64_t)(uint32_t)rax * 72)), v8, v9)));
}

void sub_14505cac0(struct s_14505cac0_0 *a1, uint16_t a2, uint16_t a3)
{
    a1->f0x18_16 = a2;
    a1->f0x1a_16 = a3;
    return;
}

int32_t sub_14505cad0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1466a28d8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_14505caf0(struct s_14505caf0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v6, v7;
    struct s_145063db0_0 *v2, *v8, *v9, *v11, *v12;
    uint64_t v3, v10, v13, v14, v15, v16;
    void *v4;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[12];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_145063db0_0 *)a1->f0x10_64;
        v3 = (uint64_t)v1 * 304;
        do {
            sub_144dfa150(v2, local_178);
            if (*(uint32_u *)&local_178[8] == a2) {
                return (void *)v2;
            }
            v2 = ((struct s_14019c630_0 *)(((char *)((void *)v2)) + 304));
            v3 = v3 - 304;
        } while (v3 != 0);
    }
    v4 = (void *)a1->f0x9a8_64;
    VCALL(v4, 3)(v4, local_188, a2);
    sub_14019c230(((struct s_14019c230_0 *)(local_178)), local_188, ((uint64_t)(a3)));
    v5 = a1->f0x4_32;
    if (__builtin_expect(!!(v5 == a1->f0x0_32), 0)) {
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (__builtin_expect(!!(v6 < 9), 0)) {
            v7 = v5;
            v8 = ((struct s_14019c630_0 *)(((char *)((void *)a1)) + 32));
        } else {
            v8 = (struct s_145063db0_0 *)sub_144d9c140(16, (uint64_t)v6 * 304);
            v7 = a1->f0x4_32;
        }
        v9 = (struct s_145063db0_0 *)a1->f0x10_64;
        if (v7 != 0) {
            v10 = v7;
            local_190 = v10;
            v11 = v8;
            v12 = v9;
            v13 = v10 * 304;
            do {
                if (v11 != NULL) {
                    sub_145063db0(v11, v12);
                }
                v11 = ((struct s_14019c630_0 *)(((char *)((void *)v11)) + 304));
                v12 = ((struct s_14019c630_0 *)(((char *)((void *)v12)) + 304));
                v13 = v13 - 304;
            } while (v13 != 0);
            v14 = local_190 * 304;
            v15 = 0;
            do {
                *(uint64_u *)(((char *)((void *)v9)) + v15) = 3;
                v15 = v15 + 304;
            } while (v14 != v15);
            v9 = (struct s_145063db0_0 *)a1->f0x10_64;
        }
        if (__builtin_expect(!!(((v9 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v9)) == 0), 0)) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x10_64 = (uint64_t)v8;
        a1->f0x0_32 = v6;
        v16 = a1->f0x4_32;
    } else {
        v16 = v5;
        v8 = (struct s_145063db0_0 *)a1->f0x10_64;
    }
    a1->f0x4_32 = v16 + 1;
    v2 = ((struct s_14019c630_0 *)(((char *)((void *)v8)) + (uint64_t)(uint32_t)v16 * 304));
    if (v8 == NULL) {
        return (void *)v2;
    }
    sub_145063db0(v2, ((struct s_14019c630_0 *)(local_178)));
    return (void *)v2;
}

void *sub_14505cc80(struct s_14505cc80_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v36, v37, v38;
    void *v3, *v11, *v14, *v39, *v40, *v43, *v44;
    uint8_t v8;
    uint128_t v12;
    uint64_t v33, v34, v41, v42, v45;
    struct s_14505cc80_32 *v35;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    for (;;) {
        v1 = a1->f0x20_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = *(uint32_u *)a2;
            v3 = (void *)a1->f0x30_64;
            v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v4 = v1 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & v4;
                v11 = ((char *)(v3)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        v17 = *(uint32_u *)(((char *)(v14)) + (v16 << 4));
                        v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                        if (((v19 >> 16) ^ v19) != v7) goto continue_14505cdbb;
                        v20 = v1 << 4;
                        v21 = v16 | (v10 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                            goto break_b10;
                        }
                        v23 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                v22 = v23;
                                goto break_b10;
                            }
                            v24 = v23 + 1;
                            v23 = v24;
                        } while (v20 != v23);
                        v22 = v20;
                        goto break_b10;
                    continue_14505cdbb:
                        v25 = (v15 - 1) & v15;
                        v15 = v25;
                    } while (v15 != 0);
                }
                v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v26 != 0) break;
                v9 = v10 + 1;
            }
            v27 = a1->f0x24_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b38;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(((char *)(v11)) + v29) = v8;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            v30 = (v10 << 4) | v29;
            v3 = (void *)a1->f0x30_64;
            v31 = a1->f0x20_32 << 4;
            if (v30 == v31) {
                v22 = v30;
            } else {
                v22 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v32 = v22 + 1;
                    if (v31 == v32) {
                        v22 = v31;
                        goto L_b19;
                    }
                    v22 = v32;
                }
            }
        L_b19:
            v33 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + (uint64_t)v3);
            sub_144df8490(((void *)(v33 + 16)), *(uint32_u *)a2);
            *(uint64_u *)(v33 + 24) = 0;
            break;
        }
        v28 = 0;
    continue_b38:
        sub_1401a0620(((struct s_1401a0620_0 *)(((char *)((void *)a1)) + 32)), v28 << 1);
    }
break_b10:
    v34 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + (uint64_t)v3) + 24;
    if (__builtin_expect(!!(*(uint64_u *)v34 != 0), 1)) {
        return *(ptr_u *)v34;
    }
    v35 = (struct s_14505cc80_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee3c8)));
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        v35 = (struct s_14505cc80_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 3056, 16);
        if (v35 == NULL) goto L_b22;
    }
    sub_14019c090(((struct s_1401850f0_32 *)(v35)));
    v35->f0x9c8_64 = (uint64_t)v35 + 2512;
    v35->f0x9c0_64 = 6;
    v35->f0xbd0_64 = 0;
    sub_144e089a0(((char *)((void *)v35)) + 3040);
L_b22:
    sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)v34)));
    *(ptr_u *)v34 = v35;
    sub_14019c160(((struct s_14019c160_0 *)(v35)), a1, a3, *(uint32_u *)a2);
    v36 = a1->f0x154_32;
    if (v36 == a1->f0x150_32) {
        v37 = (v36 > 1 ? v36 >> 1 : 1) + v36;
        if (v37 < 7) {
            v38 = v36;
            v39 = ((char *)((void *)a1)) + 352;
        } else {
            v39 = (void *)sub_144d9c140(4, (uint64_t)v37 << 2);
            v38 = a1->f0x154_32;
        }
        if (v38 != 0) {
            v40 = (void *)a1->f0x158_64;
            v41 = (uint64_t)v38 << 2;
            v42 = 0;
            do {
                v43 = ((char *)(v39)) + v42;
                if (v43 != NULL) {
                    sub_144df8490(v43, *(uint32_u *)(((char *)(v40)) + v42));
                }
                v42 = v42 + 4;
            } while (v41 != v42);
        }
        v44 = (void *)a1->f0x158_64;
        if (((v44 == NULL) | ((uint64_t)a1 + 352 == (uint64_t)v44)) == 0) {
            sub_144d9c130(((uint64_t)(v44)));
        }
        a1->f0x158_64 = (uint64_t)v39;
        a1->f0x150_32 = v37;
        v45 = a1->f0x154_32;
    } else {
        v45 = v36;
        v39 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = v45 + 1;
    if (v39 != NULL) {
        sub_144df8490(((char *)(v39)) + ((uint64_t)(uint32_t)v45 << 2), *(uint32_u *)a2);
    }
    return *(ptr_u *)v34;
}

void sub_14505d070(struct s_14505d070_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v10;
    struct s_14505d070_32 *v7;
    struct s_14505d070_33 *v8;

    v1 = a1->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x30_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = ((struct s_14505d070_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        sub_14019c0f0(((struct s_1400095e0_32 *)(v7->f0x8_64 + 2496)));
        v8 = (struct s_14505d070_33 *)v7->f0x8_64;
        sub_14019c0b0(v8->f0x4_32, ((void *)(v8->f0x10_64)));
        if (__builtin_expect(!!(v4 == v3), 1)) {
            v9 = v3;
            goto continue_b8;
        }
        v9 = v4 + 1;
        for (;;) {
            if (__builtin_expect(!!(v9 >= v3), 0)) {
                if (v9 == v3) {
                    v9 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b8:
        v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_14505d070_32 *)(v10 + 16);
        v4 = v9;
    } while (v10 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 272 + a1->f0x30_64);
    return;
}

void sub_14505d1c0(struct s_14505d1c0_0 *a1, struct class_1465e5f40 *a2, uint8_t a3)
{
    uint32_t v1, v8, v9;
    struct s_14505d1c0_32 *v2;
    uint64_t v3, v4, v11, v12;
    uint128_t v5, v6;
    struct s_14505d1c0_33 *v7;
    struct s_14505d1c0_36 *v10;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_50[16];

    *(ptr_u *)local_d8 = a1;
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[8] = a2;
    *(ptr_u *)&local_d8[8] = local_50;
    v1 = a1->f0x2cc_32;
    v2 = (struct s_14505d1c0_32 *)a1->f0x2d0_64;
    v3 = (uint64_t)v1 * 112;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (v1 != 0) {
            v4 = v3 + (uint64_t)v2;
            do {
                local_a8 = v2->f0x4c_64;
                v5 = *(uint128_t *)v2;
                local_98 = v5;
                sub_14505d440(&local_98, &local_a8, ((struct s_1400095e0_35 *)(local_88)));
                sub_14019fcc0(((struct s_14019fcc0_0 *)(local_d8)), ((struct s_14000cce0_41 *)(a1)), ((struct s_14000c2f0_35 *)(local_88)), v2);
                v2 = ((struct s_14019fcc0_3 *)(((char *)((void *)v2)) + 112));
            } while ((uint64_t)v2 != v4);
        }
    } else {
        if (v1 == 0) {
            return;
        }
        do {
            local_c8 = v2->f0x4c_64;
            v6 = *(uint128_t *)v2;
            local_b8 = v6;
            sub_14505d440(&local_b8, &local_c8, ((struct s_1400095e0_35 *)(local_88)));
            v7 = (struct s_14505d1c0_33 *)sub_144edcb00(v2);
            v8 = *(uint32_u *)&local_88[32];
            v9 = *(uint32_u *)&local_88[36];
            v10 = ((struct class_14633c140 *)(*(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + 8) + 24)));
            v11 = *(uint64_u *)(v10->f0x0_64 + 16);
            if (v11 != (uint64_t)class_14633c140__vf2) {
                v12 = ((fn_t)v11)(v10, &local_c8, local_88);
            } else {
                v12 = class_14633c140__vf2((struct class_14633c140 *)v10);
            }
            if ((uint8_t)sub_14505d3c0(((struct s_14019c1d0_0 *)(a1)), (uint32_t)v12, v9, v8, v7->f0x1c_32) != 0) {
                sub_14019fcc0(((struct s_14019fcc0_0 *)(local_d8)), ((struct s_14000cce0_41 *)(a1)), ((struct s_14000c2f0_35 *)(local_88)), v2);
            }
            v2 = ((struct s_14019fcc0_3 *)(((char *)((void *)v2)) + 112));
            v3 = v3 - 112;
        } while (v3 != 0);
    }
    return;
}

int32_t class_14633c140__vf2(struct class_14633c140 *self)
{
    struct s_14505d350_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14505d350_33 *v4;
    uint32_t v5;

    v1 = (struct s_14505d350_32 *)sub_144dd0bd0(self->f0x28_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    return sub_14505d3b0(v2);
}

int32_t sub_14505d3b0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v1 = a1;
    }
    return v1;
}

int32_t sub_14505d3c0(struct s_14019c1d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a5;
    if (__builtin_expect(!!(a3 == 3), 0)) {
        v2 = a2 | (a4 << 32);
        sub_144df8490(&local_1c, v1);
        v3 = sub_14019c1d0(a1, local_1c, v2);
    } else if (a3 - 4 > 6) {
        v3 = 0;
    } else {
        v4 = a2 | (a4 << 32);
        sub_144df8490(&local_20, v1);
        v3 = sub_14505d4b0(a1, local_20, v4);
    }
    return v3;
}

void sub_14505d440(void *a1, void *a2, struct s_14505d440_2 *a3)
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    *(uint128_t *)a3 = *(uint128_t *)a1;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    v4 = *(uint128_u *)a2;
    a3->f0x20_64 = v_shuffle32x4(v4, v4, 1, 0, 2, 3);
    return;
}

int8_t sub_14505d4b0(struct s_14505d4b0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t local_1c;

    sub_144df8490(&local_1c, a2);
    return sub_14505d510(local_1c, a3, a1->f0x399_8, ((void *)(a1->f0x3a0_64)), a1->f0x319_8, a1->f0x320_64);
}

int8_t sub_14505d510(uint32_t a1, uint64_t a2, uint8_t a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v3, v6, v8, v10, v14;
    void *v2;
    uint64_t v4, v5, v9, v13;
    uint32_t v7, v11, v12;
    bool v15;

    v1 = a5;
    v2 = (void *)a6;
    if (a3 == 0) {
        return 0;
    }
    v3 = v1;
    v4 = a3;
    v5 = 0;
    v6 = 255;
    do {
        v7 = *(uint32_u *)(((char *)(a4)) + (v5 << 3)) == a1 ? (uint32_t)v5 : (uint32_t)v6;
        v5 = v5 + 1;
        v6 = v7;
    } while (v4 != v5);
    if ((uint8_t)v7 == 255) {
        return 0;
    }
    v8 = *(uint8_t *)(((char *)(a4)) + ((uint64_t)(uint8_t)v7 << 3) + 5);
    if (v8 == 255) {
        return 0;
    }
    v9 = 0;
    do {
        v10 = *(uint8_t *)(((char *)(a4)) + (v9 << 3) + 5);
        v11 = v3;
        v12 = v10 == 255 ? v11 : (v10 <= v8 ? v11 : (v10 >= v3 ? v11 : (uint32_t)v10));
        v9 = v9 + 1;
        v3 = v12;
    } while (v4 != v9);
    if (v8 < (uint8_t)v12) {
        v13 = (uint64_t)v8 + 1;
        v14 = v12;
        for (;;) {
            v15 = *(uint64_u *)(((char *)(v2)) + (v13 << 3) - 8) == a2;
            v14 = v15;
            if (__builtin_expect(!!(v15), 1)) {
                return v14;
            }
            if (v13 >= v12) {
                return v14;
            }
            v13 = v13 + 1;
        }
    }
    return 0;
}

int8_t sub_14505d5b0(uint32_t a1, uint64_t a2, uint8_t a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v3, v6, v8, v10, v14;
    void *v2;
    uint64_t v4, v5, v9, v13;
    uint32_t v7, v11, v12;
    bool v15;

    v1 = a5;
    v2 = (void *)a6;
    if (a3 == 0) {
        return 0;
    }
    v3 = v1;
    v4 = a3;
    v5 = 0;
    v6 = 255;
    do {
        v7 = *(uint32_u *)(((char *)(a4)) + (v5 << 3)) == a1 ? (uint32_t)v5 : (uint32_t)v6;
        v5 = v5 + 1;
        v6 = v7;
    } while (v4 != v5);
    if ((uint8_t)v7 == 255) {
        return 0;
    }
    v8 = *(uint8_t *)(((char *)(a4)) + ((uint64_t)(uint8_t)v7 << 3) + 4);
    if (v8 == 255) {
        return 0;
    }
    v9 = 0;
    do {
        v10 = *(uint8_t *)(((char *)(a4)) + (v9 << 3) + 4);
        v11 = v3;
        v12 = v10 == 255 ? v11 : (v10 <= v8 ? v11 : (v10 >= v3 ? v11 : (uint32_t)v10));
        v9 = v9 + 1;
        v3 = v12;
    } while (v4 != v9);
    if (v8 < (uint8_t)v12) {
        v13 = (uint64_t)v8 + 1;
        v14 = v12;
        for (;;) {
            v15 = *(uint64_u *)(((char *)(v2)) + (v13 << 3) - 8) == a2;
            v14 = v15;
            if (__builtin_expect(!!(v15), 1)) {
                return v14;
            }
            if (v13 >= v12) {
                return v14;
            }
            v13 = v13 + 1;
        }
    }
    return 0;
}

void sub_14505d650(struct s_14505d650_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v11, v12, v14, v15, v18, v20, v22, v25, v26;
    uint32_t v3, v5, v23;
    struct s_14505d650_32 *v4;
    struct s_14505d650_34 *v6;
    void *v7;
    struct s_14505d650_36 *v8, *v9, *v13, *v16, *v19;
    struct s_14505d650_38 *v10, *v17, *v24;
    struct s_14505d650_37 *v21;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a1->f0x298_64;
    if (v1 == 0) {
        return;
    }
    v2 = a3;
    if (a1->f0x4_32 > a3) {
        v3 = v2;
        do {
            v4 = ((struct s_14505d650_32 *)(*(ptr_u *)(a1->f0x8_64 + (v2 << 3))));
            v5 = v4->f0x1c_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                if (v5 != 2) goto continue_b10;
                if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 607) == 0) goto continue_b10;
                v6 = ((struct s_14505d650_34 *)(*(ptr_u *)(v4->f0x0_64 + 8)));
                v7 = (void *)v6->f0x40_64;
                if (v7 != NULL) {
                    if (__builtin_expect(!!((((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   & 0xfffffffe) == 2), 0)) {
                        v8 = (struct s_14505d650_36 *)v6->f0x18_64;
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 20))(v8, *(uint64_u *)(a1->f0x298_64 + 24))   == 0), 1)) {
                            if ((uint8_t)sub_14505c100(a1) == 0) goto L_b16;
                            v9 = (struct s_14505d650_36 *)v6->f0x18_64;
                            local_5c = v3;
                            v10 = (struct s_14505d650_38 *)a1->f0x290_64;
                            v11 = VCALL(v9, 2)(v9);
                            v3 = local_5c;
                            v12 = ((uint64_t)(sub_14505db30(v10->f0x10_32, ((void *)(v10->f0x18_64)), (uint32_t)v11)));
                            if (v12 == 0) goto L_b16;
                        } else {
                            v12 = a2;
                        }
                        sub_14019c380(((struct s_14019c380_0 *)(v4)), v12);
                    }
                }
            L_b16:
                v13 = (struct s_14505d650_36 *)v6->f0x18_64;
                VCALL(v13, 21)(v13, local_58);
            } else {
                v14 = *(uint64_u *)(v4->f0x0_64 + 8) + 24;
                if ((uint8_t)sub_14505d8d0(((struct class_14633c140 *)(*(uint64_u *)v14)), ((struct class_14633c140 *)(*(uint64_u *)(a1->f0x298_64 + 24)))) != 0) {
                    if (v4->f0x20_32 == 0) {
                        v15 = a2;
                        goto L_b7;
                    }
                }
                v16 = ((struct class_14633c140 *)(*(ptr_u *)v14));
                local_5c = v3;
                v17 = (struct s_14505d650_38 *)a1->f0x290_64;
                v18 = VCALL(v16, 2)(v16);
                v3 = local_5c;
                v15 = ((uint64_t)(sub_14505db30(v17->f0x10_32, ((void *)(v17->f0x18_64)), (uint32_t)v18)));
            L_b7:
                sub_14505d8c0(v4, v15);
                v19 = ((struct class_14633c140 *)(*(ptr_u *)v14));
                v20 = *(uint64_u *)(v19->f0x0_64 + 168);
                if (v20 != (uint64_t)class_14633c140__vf21) {
                    ((fn_t)v20)(v19, local_58);
                } else {
                    class_14633c140__vf21((struct class_14633c140 *)v19, ((struct s_14505d9f0_1 *)(local_58)));
                }
            }
            if (*(uint64_u *)local_58 == 0) goto continue_b10;
            v21 = ((struct class_14633c140 *)(*(ptr_u *)(a1->f0x298_64 + 24)));
            v22 = VCALL(v21, 2)(v21);
            v23 = *(uint32_u *)&local_58[20];
            if ((uint32_t)v22 != v23) {
                if ((uint8_t)sub_14505c100(a1) == 0) goto continue_b10;
                v24 = (struct s_14505d650_38 *)a1->f0x290_64;
                v25 = ((uint64_t)(sub_14505db30(v24->f0x10_32, ((void *)(v24->f0x18_64)), v23)));
                if (v25 == 0) goto continue_b10;
            } else {
                v25 = a2;
            }
            sub_14019c380(((struct s_14019c380_0 *)(v4)), v25);
        continue_b10:
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
        v2 = v3;
        v1 = a1->f0x298_64;
    }
    v26 = (uint32_t)v2;
    sub_14505d990(a1, v1, a2, (uint32_t)v2);
    sub_14505d8f0(a1, v26);
    return;
}

void sub_14505d8c0(struct s_14505d8c0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x1c_32 == 0), 1)) {
        a1->f0x30_64 = a2;
    }
    return;
}

uint64_t sub_14505d8d0(struct s_14505d8d0_0 *a1, struct s_145060ff0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 160);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14633c140__vf20), 0)) {
        return ((fn_t)v1)(a1, a2, class_14633c140__vf20);
    }
    return ((int8_t (*)(FD_ANYARGS))class_14633c140__vf20)((struct class_14633c140 *)a1, a2, 240);
}

void sub_14505d8f0(struct s_14505d8f0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x4_32 > a2) {
        v1 = a2;
        do {
            sub_14505d920(((struct s_14505d920_0 *)(*(uint64_u *)(a1->f0x8_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
    }
    return;
}

void sub_14505d920(struct s_14505d920_0 *a1)
{
    void *v1;
    struct s_14505dc30_0 *v2;
    bool v3;
    struct s_145062910_3 *v4;

    v1 = (void *)a1->f0x38_64;
    v2 = ((struct s_141584d00_35 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
    v3 = v1 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = (struct s_145062910_3 *)VCALL(v1, 28)(v1);
    } else {
        v4 = NULL;
    }
    sub_14505dc30(v2, ((char *)((void *)a1)) + 40, *(uint64_u *)(a1->f0x40_64 + 24), v4, v3);
    sub_144e07bf0(((struct s_1400535c0_34 *)(a1->f0x28_64)), a1->f0x38_64); return;
}

void sub_14505d990(struct s_14505d990_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    if (a1->f0x4_32 > a4) {
        v1 = a4;
        do {
            sub_14505d9e0(((struct s_140150bd0_32 *)(*(uint64_u *)(a1->f0x8_64 + (v1 << 3)))), a2, a3);
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
    }
    return;
}

void sub_14505d9e0(struct s_14505d9e0_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x40_64 = a2;
    a1->f0x48_64 = a3;
    return;
}

struct s_14505d9f0_1 *class_14633c140__vf21(struct class_14633c140 *self, struct s_14505d9f0_1 *a2)
{
    struct s_14505d9f0_32 *v1;
    struct s_14505d9f0_33 *v2;
    struct s_14505d9f0_34 *v3;
    uint64_t v4, v5, v7, v9;
    int8_t v6, v8, v10;
    struct s_14505d9f0_35 *v11;
    uint32_t v12;

    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 0xffffffff;
    v1 = (struct s_14505d9f0_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_14505d9f0_33 *)sub_1450ed6c0(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x14c_8 == 0) {
        return a2;
    }
    v3 = (struct s_14505d9f0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return a2;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 288);
    if (v4 != (uint64_t)class_1462e6510__vf36) {
        v5 = ((fn_t)v4)(v3);
    } else {
        v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v3)));
    }
    if (v5 == 0) {
        return a2;
    }
    v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v6 == 255) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(v5 + ((uint64_t)v6 << 3) + 16);
    }
    a2->f0x8_64 = v7;
    v8 = *(uint8_t *)(v5 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v8 == 255) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)(v5 + ((uint64_t)v8 << 3) + 16);
    }
    a2->f0x0_64 = v9;
    a2->f0x10_32 = (int16_t)v2->f0x148_16;
    v10 = v3->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    a2->f0x14_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14505d3b0)((((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000), 0);
    return a2;
}

void *sub_14505db30(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v9, v11, v12, v14;
    uint64_t v4;
    void *v5, *v8, *v13;
    uint8_t v7, v10;

    if (a3 == 0) {
        return NULL;
    }
    if ((uint32_t)a1 == 0) {
        return NULL;
    }
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v1 = a1 - 1;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = ((char *)(a2)) + v4 * 48;
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        v8 = ((char *)(a2)) + 48;
        for (;;) {
            v4 = ((uint32_t)((v4 * 48 + (uint64_t)v8 - (uint64_t)a2) >> 4) * 0xaaaaaaab) & v1;
            v5 = ((char *)(a2)) + v4 * 48;
            v9 = *(uint32_u *)v5;
            v10 = v9 != 0;
            v7 = v10;
            if ((v10 & (v9 != a3)) == 0) break;
        }
    }
    if (v7 == 0) {
        return NULL;
    }
    v11 = (uint32_t)(((uint64_t)v5 - (uint64_t)a2) >> 4) * 0xaaaaaaab;
    if (v11 == (uint32_t)a1) {
        return NULL;
    }
    v12 = v11;
    for (;;) {
        v13 = ((char *)(a2)) + (uint64_t)v12 * 48;
        if (*(uint32_u *)v13 != 0) break;
        v14 = v12 + 1;
        if ((uint32_t)a1 == v14) {
            return NULL;
        }
        v12 = v14;
    }
    if (v12 != (uint32_t)a1) {
        return *(ptr_u *)(((char *)(v13)) + 8);
    }
    return NULL;
}

void sub_14505dc30(struct s_14505dc30_0 *a1, void *a2, uint64_t a3, struct s_145062910_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14505dc30_33 *v2, *v3, *v32;
    void *v4, *v31;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30;
    uint64_t v33, v38;
    struct s_14505dc30_34 *v34, *v35, *v36, *v39, *v40, *v41;
    uint32_t v37;
    uint8_t local_149;
    uint8_t local_148[32];
    uint8_t local_128[65];
    uint8_t local_d8[64];
    uint128_t local_98;

    v1 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 607) != 1), 0)) {
        v2 = (struct s_14505dc30_33 *)a1->f0x18_64;
        VCALL(v2, 23)(v2, a2, a3, v1);
        if (a1->f0x20_32 == 0) {
            return;
        }
        if (a1->f0x40_64 == 0) {
            return;
        }
        sub_144e46be0(((void *)(*(uint64_u *)a2)), local_148);
        v3 = (struct s_14505dc30_33 *)a1->f0x18_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 26))(v3, local_148)   != 3) {
            v4 = (void *)a1->f0x40_64;
            VCALL(v4, 5)(v4, local_d8, a1->f0x18_64);
            v5 = *(uint128_t *)local_d8;
            v6 = *(uint128_t *)&local_148[16];
            v7 = *(uint128_t *)local_128;
            v8 = *(uint128_t *)local_148;
            v9 = *(uint128_t *)&local_128[16];
            v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
            v15 = rcpps(v14);
            v16 = v_select32x4(v_fcmp_oeq32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
            v17 = v_fmul32x4(v16, *(uint128_u *)&local_d8[16]);
            v18 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v7, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_d8[48]);
            v19 = v_fmul32x4(v16, v5);
            v20 = v_fmul32x4(v16, *(uint128_u *)&local_d8[32]);
            v21 = (uint32_t)v19;
            v22 = (uint32_t)v17;
            *(uint128_t *)local_148 = v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v8)));
            v23 = (uint32_t)v20;
            v24 = (uint32_t)v18;
            v25 = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v9)));
            v26 = v_shuffle32x4(v25, v9, 0, 1, 2, 7);
            v27 = v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)&local_148[16] = v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v8))), v27, 0, 1, 2, 4);
            *(uint128_t *)local_128 = v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v8))), v27, 0, 1, 2, 6);
            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
            v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        } else {
            v31 = (void *)a1->f0x40_64;
            VCALL(v31, 6)(v31, local_148, a1->f0x18_64);
        }
        sub_14505e260(((void *)(*(uint64_u *)a2)), local_148);
    } else {
        local_149 = 0;
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint64_u *)local_148 = 0;
        *(uint64_u *)&local_148[8] = 0x3f80000000000000;
        *(uint128_t *)&local_148[16] = 0;
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0x3f80000000000000;
        *(uint128_t *)&local_128[16] = 0;
        *(uint32_u *)&local_128[32] = 0xffffffff;
        *(uint64_u *)&local_128[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_128[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_d8[48] = 0;
        *(uint8_t *)&local_128[64] = 0;
        v32 = (struct s_14505dc30_33 *)a1->f0x18_64;
        v33 = *(uint64_u *)(v32->f0x0_64 + 192);
        if (__builtin_expect(!!(v33 != (uint64_t)class_14633c140__vf24), 0)) {
            ((fn_t)v33)(v32, local_d8, local_148, &local_149, a3, v1);
        } else {
            class_14633c140__vf24((struct class_14633c140 *)v32, local_d8, ((struct s_14505e280_2 *)(local_148)), &local_149, a3, v1);
        }
        sub_145062910(a1, local_d8, ((struct s_14505e280_2 *)(local_148)), a4);
        v34 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
        if (*(uint8_t *)&local_128[64] == 1) {
            if (v34 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 5))(v34)   != 0) {
                    v35 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                    goto L_b12;
                }
            }
            v35 = (struct s_14505dc30_34 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb08)));
            if (v35 == NULL) {
                v35 = (struct s_14505dc30_34 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 272, 16);
                if (v35 == NULL) goto L_b15;
            }
            *(uint64_u *)(((char *)((void *)v35)) + 16) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v35)) + 24) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v35)) + 40) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 48) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 56) = 0x3f800000;
            v35->f0x50_8 = 0;
            *(uint128_t *)(((char *)((void *)v35)) + 64) = 0;
            v35->f0x0_64 = (uint64_t)&g_1465e8f50;
            *(uint64_u *)(((char *)((void *)v35)) + 96) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v35)) + 104) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 112) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v35)) + 120) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 128) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 136) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v35)) + 144) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 160) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 168) = 0x3f80000000000000;
            *(uint128_t *)(((char *)((void *)v35)) + 176) = 0;
            v35->f0xc0_32 = 0xffffffff;
            *(uint64_u *)(((char *)((void *)v35)) + 208) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v35)) + 216) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 224) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v35)) + 232) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 240) = 0;
            *(uint64_u *)(((char *)((void *)v35)) + 248) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v35)) + 256) = 0;
        L_b15:
            v36 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
            if (v36 != NULL) {
                VCALL(v36, 2)(v36, 1);
                *(ptr_u *)a2 = v35;
            } else {
                *(ptr_u *)a2 = v35;
            }
        L_b12:
            v37 = *(uint32_u *)&local_128[32];
            local_98 = *(uint128_t *)&local_128[48];
            sub_14019d120(v35, local_d8, local_128, v37, ((uint64_t)(local_148)), ((uint64_t)(&local_98)));
        } else {
            if (v34 != NULL) {
                v38 = *(uint64_u *)(v34->f0x0_64 + 40);
                if (v38 == (uint64_t)sub_14503f490) {
                    sub_14505e260(v34, local_d8);
                    v35 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                    sub_14505e250(v35, local_149);
                    return;
                }
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v38))(v34, sub_14503f490)   == 0), 0)) {
                    v39 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                    sub_14505e260(v39, local_d8);
                    v35 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                    sub_14505e250(v35, local_149);
                    return;
                }
            }
            v40 = (struct s_14505dc30_34 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafaf0)));
            if (v40 == NULL) {
                v40 = (struct s_14505dc30_34 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
                if (v40 == NULL) goto L_b23;
            }
            v40->f0x0_64 = (uint64_t)&g_1465e8f80;
            *(uint64_u *)(((char *)((void *)v40)) + 16) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v40)) + 24) = 0;
            *(uint64_u *)(((char *)((void *)v40)) + 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v40)) + 40) = 0;
            *(uint64_u *)(((char *)((void *)v40)) + 48) = 0;
            *(uint64_u *)(((char *)((void *)v40)) + 56) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v40)) + 64) = 0;
            v40->f0x50_8 = 0;
        L_b23:
            v41 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
            if (v41 != NULL) {
                VCALL(v41, 2)(v41, 1);
                *(ptr_u *)a2 = v40;
            } else {
                *(ptr_u *)a2 = v40;
            }
            sub_14505e260(v40, local_d8);
            v35 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
        }
        sub_14505e250(v35, local_149);
    }
    return;
}

void sub_14505e250(struct s_14505e250_0 *a1, uint8_t a2)
{
    a1->f0x50_8 = a2;
    return;
}

void sub_14505e260(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)(a1)) + 16) = v1;
    return;
}

uint64_t class_14633c140__vf24(struct class_14633c140 *self, void *a2, struct s_14505e280_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v7;
    struct s_14505e280_32 *v2;
    struct class_1463d1380 *v3;
    struct s_14505e280_33 *v4;
    uint64_t v5, v6, v10;
    struct s_14505e280_34 *v8;
    v256_t v9, v15;
    struct s_14505e280_35 *v11;
    uint8_t v12, v13;
    struct class_1463d1380 *v14;
    uint128_t v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56;
    struct s_144ec0a70_0 *v18;
    int16_t v19;
    struct class_1463d1380 *v57;
    uint8_t local_d8[64];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    v1 = ((char *)(a2)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    v2 = (struct s_14505e280_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v4 = (struct s_14505e280_33 *)a5;
    v5 = (uint64_t)v3->vt->vf19;
    if (__builtin_expect(!!(v5 != (uint64_t)class_1463d1380__vf19), 0)) {
        v6 = ((fn_t)v5)(v3, a2, v2);
    } else {
        v6 = class_1463d1380__vf19(((uint64_t)((struct class_1463d1380 *)__noarg)), a2, v2);
    }
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        v7 = (void *)(uint64_t)self->vt;
    } else {
        v8 = (struct s_14505e280_34 *)sub_1450ed6c0(v2->f0x9c_32);
        if (__builtin_expect(!!(v8 == NULL || v8->f0x14c_8 == 0), 1)) {
            v9 = *(v256_u *)(((char *)((void *)v2)) + 64);
            *(v256_u *)v1 = *(v256_u *)(((char *)((void *)v2)) + 96);
            *(v256_u *)a2 = v9;
            v10 = (uint64_t)self->vt->vf20;
            if (v10 != (uint64_t)class_14633c140__vf20) {
                v2 = (struct s_14505e280_32 *)((fn_t)v10)(self, v4);
                *(uint8_t *)a4 = (uint8_t)(uint64_t)v2;
                return (uint64_t)v2;
            }
            v2 = (struct s_14505e280_32 *)class_14633c140__vf20(self, v4);
            *(uint8_t *)a4 = (uint8_t)(uint64_t)v2;
            return (uint64_t)v2;
        }
        v11 = (struct s_14505e280_35 *)v8->f0x10_64;
        v12 = a6;
        v13 = (uint8_t)sub_14505e700(v4->f0x28_32, v11);
        *(uint8_t *)a4 = v13;
        if (__builtin_expect(!!((v12 | v13) == 1), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v11->f0x9c_32) != 0), 0)) {
                v14 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                v14->vt->vf18(v14, a2, v11, 0);
            } else {
                v15 = *(v256_u *)(((char *)((void *)v11)) + 64);
                *(v256_u *)v1 = *(v256_u *)(((char *)((void *)v11)) + 96);
                *(v256_u *)a2 = v15;
            }
            v16 = *(uint128_t *)(((char *)((void *)v8)) + 48);
            v17 = *(uint128_t *)(((char *)((void *)v8)) + 64);
            v18 = (struct s_144ec0a70_0 *)VCALL(v2, 21)(v2);
            if (__builtin_expect(!!(v18 != NULL), 1)) {
                v19 = v8->f0x14a_16;
                if (v19 >= 0) {
                    sub_144ec0a70(v18, (uint32_t)v19, local_d8);
                    v20 = *(uint128_t *)local_d8;
                    v21 = *(uint128_t *)&local_d8[16];
                    v22 = *(uint128_t *)&local_d8[32];
                    v23 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
                    v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
                    v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v27 = rsqrtps(v26);
                    v28 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
                    v29 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
                    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
                    v31 = v_fadd32x4(v28, v30);
                    v32 = v_fsub32x4(v28, v30);
                    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v34 = *(uint32_u *)&local_d8[40];
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
                    v37 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
                    v38 = (uint32_t)v33;
                    v39 = *(uint32_u *)local_d8;
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = *(uint32_u *)&local_d8[20];
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = (uint32_t)v_fcmp_olt32x4(0, v25);
                    v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v35) & v_fcmp_olt32x4(v42, v35), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v42), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v26, 0, 5, 2, 3), v_shuffle32x4(v33, v33, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
                    v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                    v46 = v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7));
                    v47 = v_fmuladd32x4(v46, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v45, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
                    v48 = v_fadd32x4(v47, v47);
                    v49 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
                    v50 = (uint32_t)v44;
                    v51 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v52 = v_shuffle32x4(v51, v17, 0, 5, 2, 7);
                    v53 = v_shuffle32x4(v51, v17, 4, 1, 2, 7);
                    v17 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle64x2(v17, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v49, v17))));
                    v16 = v_fadd32x4(v_fmuladd32x4(v49, v48, v_fadd32x4(v16, *(uint128_u *)&local_d8[48])), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)));
                }
            }
            *(uint128_t *)a3 = v17;
            *(uint128_t *)(((char *)((void *)a3)) + 16) = v16;
            v54 = *(uint128_t *)(((char *)((void *)v8)) + 80);
            *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(((char *)((void *)v8)) + 96);
            *(uint128_t *)(((char *)((void *)a3)) + 48) = v54;
            a3->f0x40_32 = (int16_t)v8->f0x148_16;
            v2 = (struct s_14505e280_32 *)self->vt->vf30(self,   &v55);
            v56 = (uint32_t)v55;
            *(uint128_t *)(((char *)((void *)a3)) + 80) = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            a3->f0x60_8 = 1;
            return (uint64_t)v2;
        }
        v57 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v57->vt->vf18(v57, a2, v2, 0);
        v7 = (void *)(uint64_t)self->vt;
        v4 = (struct s_14505e280_33 *)a5;
    }
    v2 = (struct s_14505e280_32 *)((fn_t)*(uint64_u *)(((char *)(v7)) + 160))(self, v4);
    *(uint8_t *)a4 = (uint8_t)(uint64_t)v2;
    return (uint64_t)v2;
}

void *sub_14505e700(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5;
    struct s_14505e700_32 *v2;
    uint64_t v4, v6;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = v1 * v2->f0x8_32 + v2->f0x0_64;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return (void *)((v4 & 0xffffffffffffff00) | (uint8_t)(((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v3) ^ v3)) == 0 ? v4 : 0) == (uint64_t)a2));
        }
    }
    v6 = 0;
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v6 == (uint64_t)a2));
}

int8_t class_1463d1380__vf19(uint64_t a1, void *a2, struct s_14505e770_2 *a3)
{
    uint32_t v1;
    struct s_14505e770_32 *v2;
    struct s_14505e770_33 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_78[48];

    v1 = a3->f0x9c_32;
    v2 = (struct s_14505e770_32 *)sub_14522c450(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((v2->f0x89_8 & 1) != 0) {
        v3 = (struct s_14505e770_33 *)sub_144faf160(v1);
        if (v3 != NULL) {
            v4 = sub_1453c3aa0(v3->f0x188_32);
            if ((uint8_t)v4 != 0) {
                sub_144faf320(v3, local_78);
                v5 = *(uint128_t *)local_78;
                v6 = *(uint32_u *)&local_78[12];
                v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                v8 = *(uint128_t *)&local_78[16];
                v9 = v_fadd32x4(v5, v5);
                v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
                v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
                v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
                v15 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
                v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v17 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_78[32]);
                *(uint128_t *)a2 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v17, 0, 1, 2, 4);
                *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v17, 0, 1, 2, 6);
                *(uint128_t *)(((char *)(a2)) + 48) = v8;
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_14505e8a0(void *a1, struct s_14505e8a0_1 *a2)
{
    uint64_t v1, v6, v7, v8, v14, v15, v16, v22, v23, v24, v25, v29, v39, v40, v41, v45, v46, v47;
    struct s_14505e8a0_1 *v2, *v30;
    uint32_t v3, v12, v19, v20, v21, v27, v31, v32, v33, v37, v43;
    void *v4, *v5, *v9, *v10, *v13, *v18, *v26, *v35, *v38, *v44;
    struct s_14505e8a0_32 *v11;
    struct s_14505e8a0_33 *v17;
    int8_t v28;
    bool v34;
    struct s_14505e8a0_35 *v36;
    struct s_14505e8a0_36 *v42;
    uint64_t local_b0;
    uint8_t local_a8[17];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[28];

    local_b0 = (uint64_t)a1;
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0xffffffff;
    *(uint64_u *)&local_60[16] = 0;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_60[24] = 0xffffffff;
    *(uint32_u *)&local_70[8] = 0xffffffff;
    sub_14019c3e0(((struct s_14001cf40_32 *)(local_70)), ((struct s_14019c3e0_1 *)(local_60)), a2);
    v1 = *(uint64_u *)(a2->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146696f80__vf3), 0)) {
        ((fn_t)v1)(a2, local_a8, 0);
        v2 = ((struct class_146696f80 *)(*(ptr_u *)local_a8));
        v3 = *(uint32_u *)&local_a8[8];
    } else {
        *(ptr_u *)local_a8 = a2;
        *(uint32_u *)&local_a8[8] = 0;
        v2 = a2;
        v3 = 0;
    }
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v4 = (void *)local_b0;
        *(uint64_u *)(((char *)(v4)) + 2832) = 0;
        *(uint64_u *)(((char *)(v4)) + 2840) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(v4)) + 2848) = 0;
    } else {
        v5 = (void *)v2->f0x0_64;
        v6 = *(uint64_u *)(((char *)(v5)) + 240);
        if (__builtin_expect(!!(v6 != (uint64_t)sub_144e05fe0), 0)) {
            v7 = ((fn_t)v6)(v2, v3);
            v5 = (void *)v2->f0x0_64;
        } else {
            v7 = sub_144e05fe0(v2, v3);
        }
        v8 = *(uint64_u *)(((char *)(v5)) + 264);
        v9 = (void *)(local_b0 + 2832);
        if (__builtin_expect(!!(v8 != (uint64_t)class_146696f80__vf33), 0)) {
            ((fn_t)v8)(v2, (uint32_t)v7, v9);
        } else {
            v10 = ((char *)((void *)v2)) + 16;
            sub_144f64580(((struct class_146696f80 *)(v10)), (uint32_t)v7, v9);
        }
    }
    v11 = ((struct class_146696f80 *)(*(ptr_u *)local_70));
    if (v11 != NULL) {
        v12 = *(uint32_u *)&local_70[8];
        if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
        } else {
            v13 = (void *)v11->f0x0_64;
            v14 = *(uint64_u *)(((char *)(v13)) + 240);
            if (v14 != (uint64_t)sub_144e05fe0) {
                v15 = ((fn_t)v14)(v11, v12);
                v13 = (void *)v11->f0x0_64;
            } else {
                v15 = sub_144e05fe0(v11, v12);
            }
            v16 = *(uint64_u *)(((char *)(v13)) + 272);
            if (__builtin_expect(!!(v16 != (uint64_t)class_146696f80__vf34), 0)) {
                ((fn_t)v16)(v11, (uint32_t)v15, local_a8);
            } else {
                sub_144f64ac0(((struct class_146696f80 *)(((char *)((void *)v11)) + 16)), (uint32_t)v15, local_a8);
            }
        }
        *(uint128_t *)(local_b0 + 2896) = *(uint128_t *)local_a8;
    }
    v17 = (struct s_14505e8a0_33 *)local_b0;
    v18 = (void *)v17->f0x9c0_64;
    v19 = v17->f0x9b0_32 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)v19 * 9;
    v23 = (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3);
    if (v23 != v22) {
        v24 = v22 + 16;
        v25 = v23 + 16;
        do {
            v26 = ((char *)(v18)) + v25;
            v27 = *(uint8_t *)(((char *)(v26)) + 5);
            *(uint64_u *)local_80 = ((uint32_t)*(uint8_t *)(((char *)(v26)) + 4) << 5) + *(uint64_u *)(local_b0 + 16);
            *(uint32_u *)&local_80[8] = v27;
            v28 = *(uint8_t *)v26;
            v29 = *(uint64_u *)(a2->f0x0_64 + 72);
            if (v29 != (uint64_t)class_146696f80__vf9) {
                ((fn_t)v29)(a2, local_a8, v28);
            } else {
                if (v28 == 255) {
                    v30 = NULL;
                } else {
                    v30 = a2;
                }
                *(ptr_u *)local_a8 = (void *)&g_1462feb60;
                *(ptr_u *)&local_a8[8] = v30;
                *(uint8_t *)&local_a8[16] = v28;
            }
            sub_14505edb0(((struct class_14669edf0 *)(local_a8)), local_80);
            if (v20 == v19) {
                v31 = v19;
                goto continue_b29;
            }
            v32 = v20;
            for (;;) {
                v33 = v32 + 1;
                if (v33 >= v19) {
                    v34 = v33 == v19;
                    v31 = v33;
                    if (v34) {
                        v31 = v19;
                        break;
                    }
                } else {
                    v31 = v33;
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) break;
                }
                v32 = v31;
            }
        continue_b29:
            v25 = (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 16;
            v20 = v31;
        } while (v25 != v24);
    }
    v35 = (void *)sub_14505f090(((struct s_140f65b50_0 *)(local_b0)), a2);
    v36 = ((struct class_146696f80 *)(*(ptr_u *)local_60));
    if (v36 != NULL) {
        v37 = *(uint32_u *)&local_60[8];
        if (v37 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v36->f0x8_64)))) {
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
        } else {
            v38 = (void *)v36->f0x0_64;
            v39 = *(uint64_u *)(((char *)(v38)) + 240);
            if (__builtin_expect(!!(v39 != (uint64_t)sub_144e05fe0), 0)) {
                v40 = ((fn_t)v39)(v36, v37);
                v38 = (void *)v36->f0x0_64;
            } else {
                v40 = sub_144e05fe0(v36, v37);
            }
            v41 = *(uint64_u *)(((char *)(v38)) + 272);
            if (__builtin_expect(!!(v41 != (uint64_t)class_146696f80__vf34), 0)) {
                ((fn_t)v41)(v36, (uint32_t)v40, local_a8);
            } else {
                sub_144f64ac0(((struct class_146696f80 *)(((char *)((void *)v36)) + 16)), (uint32_t)v40, local_a8);
            }
        }
        v35 = (void *)local_b0;
        *(uint128_t *)(((char *)(v35)) + 2864) = *(uint128_t *)local_a8;
    }
    v42 = ((struct class_146696f80 *)(*(ptr_u *)&local_60[16]));
    if (v42 == NULL) {
        return (uint64_t)v35;
    }
    v43 = *(uint32_u *)&local_60[24];
    if (v43 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v42->f0x8_64)))) {
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    } else {
        v44 = (void *)v42->f0x0_64;
        v45 = *(uint64_u *)(((char *)(v44)) + 240);
        if (__builtin_expect(!!(v45 != (uint64_t)sub_144e05fe0), 0)) {
            v46 = ((fn_t)v45)(v42, v43);
            v44 = (void *)v42->f0x0_64;
        } else {
            v46 = sub_144e05fe0(v42, v43);
        }
        v47 = *(uint64_u *)(((char *)(v44)) + 272);
        if (__builtin_expect(!!(v47 != (uint64_t)class_146696f80__vf34), 0)) {
            ((fn_t)v47)(v42, (uint32_t)v46, local_a8);
        } else {
            sub_144f64ac0(((struct class_146696f80 *)(((char *)((void *)v42)) + 16)), (uint32_t)v46, local_a8);
        }
    }
    v35 = (void *)local_b0;
    *(uint128_t *)(((char *)(v35)) + 2880) = *(uint128_t *)local_a8;
    return (uint64_t)v35;
}

void sub_14505edb0(struct s_14505edb0_0 *a1, void *a2)
{
    struct s_14505edb0_32 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v15, v16;
    void *v3, *v13, *v17;
    uint32_t v5, v11;
    struct s_14505edb0_33 *v7;
    struct s_14505edb0_34 *v9;
    uint8_t local_68[16];
    uint128_t local_50;

    v1 = (struct s_14505edb0_32 *)a1->f0x8_64;
    v2 = a1->f0x10_8;
    v3 = (void *)v1->f0x0_64;
    v4 = *(uint64_u *)(((char *)(v3)) + 400);
    if (v4 != (uint64_t)class_146696f80__vf50) {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v1, v2, v4, class_146696f80__vf50);
    } else {
        v6 = *(uint64_u *)(((char *)(v3)) + 208);
        if (v6 != (uint64_t)class_146696f80__vf26) {
            v7 = (struct s_14505edb0_33 *)((fn_t)v6)(v1, v6, class_146696f80__vf26, class_146696f80__vf50);
        } else {
            v7 = (struct s_14505edb0_33 *)v1->f0x3b30_64;
        }
        v5 = *(uint16_u *)(v7->f0x30_64 + (v2 << 2) + 2);
    }
    sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_68)), 0);
    if (v5 == 0) {
        return;
    }
    v8 = ((uint64_t)v5 << 5) - 32;
    do {
        v9 = ((struct class_146696f80 *)(*(ptr_u *)local_68));
        v10 = *(uint64_u *)a2;
        v11 = *(uint32_u *)&local_68[8];
        if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
            v12 = v10 + v8;
            *(uint64_u *)v12 = 0;
            *(uint64_u *)(((char *)((void *)v12)) + 8) = 0x3f80000000000000;
            *(uint128_t *)(v12 + 16) = 0;
        } else {
            v13 = (void *)v9->f0x0_64;
            v14 = *(uint64_u *)(((char *)(v13)) + 240);
            if (v14 != (uint64_t)sub_144e05fe0) {
                v15 = ((fn_t)v14)(v9, v11);
                v13 = (void *)v9->f0x0_64;
            } else {
                v15 = sub_144e05fe0(v9, v11);
            }
            v16 = *(uint64_u *)(((char *)(v13)) + 272);
            v17 = (void *)(v10 + v8);
            if (v16 != (uint64_t)class_146696f80__vf34) {
                ((fn_t)v16)(v9, (uint32_t)v15, v17);
            } else {
                sub_144f64ac0(((struct class_146696f80 *)(((char *)((void *)v9)) + 16)), (uint32_t)v15, v17);
            }
        }
        sub_14505ef20(((struct s_14001cf40_32 *)(local_68)), ((struct s_14001cf40_32 *)(&local_50)));
        *(uint128_t *)local_68 = local_50;
        v8 = v8 - 32;
    } while (v8 != -32);
    return;
}

void sub_14505ef20(struct s_14505ef20_0 *a1, struct s_14505ef20_1 *a2)
{
    struct s_14505ef20_32 *v1, *v6;
    uint32_t v2, v7, v8, v11;
    struct s_144da5a50_0 *v3;
    uint64_t v4, v5, v9, v10;

    v1 = (struct s_14505ef20_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (struct s_144da5a50_0 *)v1->f0x8_64;
    v4 = *(uint64_u *)(v1->f0x0_64 + 240);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144e05fe0), 0)) {
        v5 = ((fn_t)v4)(v1, v2);
    } else {
        v5 = sub_144e05fe0(v1, v2);
    }
    if (v3 == NULL || (uint32_t)v5 == 0) {
        v6 = NULL;
        v7 = 0xffffffff;
    } else {
        v6 = (struct s_14505ef20_32 *)a1->f0x0_64;
        v8 = a1->f0x8_32;
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
            v7 = 0xffffffff;
            v6 = NULL;
        } else {
            v9 = *(uint64_u *)(v6->f0x0_64 + 240);
            if (__builtin_expect(!!(v9 != (uint64_t)sub_144e05fe0), 0)) {
                v10 = ((fn_t)v9)(v6, v8);
                v6 = (struct s_14505ef20_32 *)a1->f0x0_64;
            } else {
                v10 = sub_144e05fe0(v6, v8);
            }
            v11 = (uint32_t)sub_144da5a50(v3, (uint32_t)v10);
            if (v11 == -1) {
                v7 = v11;
                v6 = NULL;
            } else {
                v7 = v11;
            }
        }
    }
    a2->f0x0_64 = (uint64_t)v6;
    a2->f0x8_32 = v7;
    return;
}

void sub_14505efe0(struct s_14505efe0_0 *a1, struct s_14505efe0_1 *a2, uint32_t a3)
{
    struct s_14505efe0_32 *v1;
    uint64_t v2, v4, v7;
    struct s_14505efe0_33 *v3;
    struct s_144da5a50_0 *v5;
    uint32_t v6;

    v1 = (struct s_14505efe0_32 *)a1->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146696f80__vf26), 0)) {
        v3 = (struct s_14505efe0_33 *)((fn_t)v2)(v1, class_146696f80__vf26);
        v1 = (struct s_14505efe0_32 *)a1->f0x8_64;
    } else {
        v3 = (struct s_14505efe0_33 *)v1->f0x3b30_64;
    }
    v4 = *(uint16_u *)(v3->f0x30_64 + ((uint64_t)a1->f0x10_8 << 2));
    v5 = (struct s_144da5a50_0 *)v1->f0x8_64;
    v6 = a3;
    while (v6 != 0) {
        v4 = sub_144da5a50(v5, (uint32_t)v4);
        v6 = v6 - 1;
    }
    v7 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v7 != (uint64_t)class_146696f80__vf3), 0)) {
        ((fn_t)v7)(v1, a2, (uint32_t)v4); return;
    }
    if ((uint32_t)v4 == -1) {
        v1 = NULL;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v4;
    return;
}

uint64_t sub_14505f090(struct s_14505f090_0 *a1, struct s_14505f1b0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v12, v13;
    uint64_t v7, v8, v9, v10, v11;
    bool v14;

    v1 = (void *)a1->f0xb00_64;
    v2 = *(uint32_u *)v1;
    v3 = ((char *)(v1)) + 16;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1424 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1424;
    v8 = (uint64_t)(v5 >> 4) * 1424;
    v9 = v8 + (v5 & 0xf) * 88;
    if (v9 == v7) {
        return v8;
    }
    v10 = v7 + 16;
    v11 = v9 + 16;
    do {
        sub_14505f1b0(a1, a2, *(uint32_u *)(((char *)(v3)) + v11));
        if (v5 == v4) {
            v8 = v4;
            goto continue_b8;
        }
        v12 = v5;
        for (;;) {
            v13 = v12 + 1;
            if (v13 >= v4) {
                v14 = v13 == v4;
                v8 = v13;
                if (__builtin_expect(!!(v14), 1)) {
                    v8 = v4;
                    break;
                }
            } else {
                v8 = v13;
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v8 >> 4) * 1424 + ((uint32_t)v8 & 0xf)))) break;
            }
            v12 = v8;
        }
    continue_b8:
        v11 = (uint64_t)((uint32_t)v8 >> 4) * 1424 + ((uint32_t)v8 & 0xf) * 88 + 16;
        v5 = v8;
    } while (v11 != v10);
    return v8;
}

void sub_14505f1b0(struct s_14505f1b0_0 *a1, struct s_14505f1b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v21, v22, v23, v25, v26, v29,
        v31, v32, v33, v41, v50, v55;
    void *v7, *v11, *v17, *v20, *v27, *v30, *v35, *v38, *v40, *v42, *v47, *v49, *v51;
    uint128_t v8, v12, v24, v28;
    uint64_t v34, v39, v43, v44, v45, v48, v52, v53, v54;
    bool v36;
    int32_t v37, v46;

    v1 = a1->f0xa60_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = v1 - 1;
        v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = ((char *)((void *)a1)) + 2672;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == a3) {
                        v2 = v15 | (v10 << 4);
                        goto break_b6;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b6:
    v17 = (void *)a1->f0xb00_64;
    v18 = *(uint32_u *)v17;
    if (v18 == 0) {
        return;
    }
    v19 = v18 - 1;
    v20 = ((char *)(v17)) + 16;
    v21 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
    v23 = (v22 >> 16) ^ v22;
    v24 = (uint8_t)v23 & 0x7f;
    v25 = v23 >> 7;
    for (;;) {
        v26 = v25 & v19;
        v27 = ((char *)(v20)) + (uint64_t)v26 * 1424;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = ((char *)(v27)) + 16;
            v31 = (uint16_t)v29;
            do {
                v32 = ctz32(v31);
                if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 88) != a3) goto continue_14505f526;
                v33 = (v26 << 4) | v32;
                v34 = (uint64_t)(v32 & 0xf) * 88 + ((uint64_t)v20 + (uint64_t)(v33 >> 4) * 1424);
                v35 = (void *)(v34 + 16);
                v36 = v2 == -1;
                if (!v36 && v33 != -1) {
                    v37 = *(uint32_u *)(v34 + 24);
                    if (v37 < 1) {
                        return;
                    }
                    v38 = ((char *)((void *)a2)) + 16;
                    v39 = 0;
                    v40 = ((char *)((void *)a1)) + ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) + 2692) << 5) + 1072;
                    for (;;) {
                        v41 = *(uint32_u *)(((char *)(v35)) + (v39 << 2) + 12);
                        if (v41 >= (uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x18_64 + 468)) + 1) goto continue_b21;
                        if (v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                            *(uint64_u *)v40 = 0;
                            *(uint64_u *)(((char *)(v40)) + 8) = 0x3f80000000000000;
                            *(uint128_t *)(((char *)(v40)) + 16) = 0;
                        } else {
                            v42 = (void *)a2->f0x0_64;
                            v43 = *(uint64_u *)(((char *)(v42)) + 240);
                            if (v43 != (uint64_t)sub_144e05fe0) {
                                v44 = ((fn_t)v43)(a2, v41);
                                v42 = (void *)a2->f0x0_64;
                            } else {
                                v44 = sub_144e05fe0(a2, v41);
                            }
                            v45 = *(uint64_u *)(((char *)(v42)) + 272);
                            if (__builtin_expect(!!(v45 != (uint64_t)class_146696f80__vf34), 0)) {
                                ((fn_t)v45)(a2, (uint32_t)v44, v40);
                            } else {
                                sub_144f64ac0(((struct class_146696f80 *)(v38)), (uint32_t)v44, v40);
                            }
                        }
                    continue_b21:
                        v39 = v39 + 1;
                        if ((uint64_t)v37 == v39) {
                            return;
                        }
                        v40 = ((char *)(v40)) + 32;
                    }
                }
                if (v33 == -1 || v36) {
                    return;
                }
                v46 = *(uint32_u *)(v34 + 24);
                if (v46 < 1) {
                    return;
                }
                v47 = ((char *)((void *)a2)) + 16;
                v48 = 0;
                v49 = ((char *)((void *)a1)) + ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) + 2692) << 5) + 1072;
                do {
                    v50 = *(uint32_u *)(((char *)(v35)) + (v48 << 2) + 12);
                    if (v50 >= (uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x18_64 + 468)) + 1) goto continue_b36;
                    if (v50 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                        *(uint64_u *)v49 = 0;
                        *(uint64_u *)(((char *)(v49)) + 8) = 0x3f80000000000000;
                        *(uint128_t *)(((char *)(v49)) + 16) = 0;
                    } else {
                        v51 = (void *)a2->f0x0_64;
                        v52 = *(uint64_u *)(((char *)(v51)) + 240);
                        if (v52 != (uint64_t)sub_144e05fe0) {
                            v53 = ((fn_t)v52)(a2, v50);
                            v51 = (void *)a2->f0x0_64;
                        } else {
                            v53 = sub_144e05fe0(a2, v50);
                        }
                        v54 = *(uint64_u *)(((char *)(v51)) + 272);
                        if (v54 != (uint64_t)class_146696f80__vf34) {
                            ((fn_t)v54)(a2, (uint32_t)v53, v49);
                        } else {
                            sub_144f64ac0(((struct class_146696f80 *)(v47)), (uint32_t)v53, v49);
                        }
                    }
                continue_b36:
                    v48 = v48 + 1;
                    v49 = ((char *)(v49)) + 32;
                } while ((uint64_t)v46 != v48);
                return;
            continue_14505f526:
                v55 = (v31 - 1) & v31;
                v31 = v55;
            } while (v31 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    return;
}

void sub_14505f590(struct s_14505f590_0 *a1, void *a2)
{
    uint32_t v1, v2, v6, v11, v13, v14, v16, v17, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v3, *v9, *v12, *v15, *v23, *v26;
    uint64_t v4, v5, v8, v45;
    int32_t v7;
    int64_t v10;
    uint8_t v20;
    uint128_t v24;
    uint8_t local_4c[12];

    sub_144e089a0(local_4c);
    v1 = a1->f0x154_32;
    v2 = *(uint32_u *)local_4c;
    if (v1 != 0) {
        v3 = (void *)a1->f0x158_64;
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            if (__builtin_expect(!!(v6 < v2), 0)) {
                *(uint32_u *)local_4c = v6;
                v2 = v6;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 == -1) {
        sub_1450618c0(a1);
    } else {
        v7 = a1->f0x17c_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                sub_14505f9f0(a1, ((struct class_1465e61e0 *)(*(uint64_u *)(a1->f0x180_64 + (v8 << 3)))), ((uint64_t)(a2)), local_4c);
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
        sub_1450618c0(a1);
        v9 = (void *)a1->f0x158_64;
        v10 = a1->f0x154_32;
        sub_14019da90(v9, ((char *)(v9)) + (v10 << 2), v10);
        v11 = a1->f0x154_32;
        if (v11 == 0) {
            return;
        }
        v12 = (void *)a1->f0x158_64;
        *(ptr_u *)&local_4c[4] = ((char *)(v12)) + ((uint64_t)v11 << 2);
        for (;;) {
            v13 = a1->f0x20_32;
            if (v13 != 0) {
                v14 = *(uint32_u *)v12;
                v15 = (void *)a1->f0x30_64;
                v17 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = v13 - 1;
                v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                v19 = (v18 >> 16) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & v16;
                    v23 = ((char *)(v15)) + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = ((char *)(v23)) + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            v29 = *(uint32_u *)(((char *)(v26)) + (v28 << 4));
                            v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                            if (((v31 >> 16) ^ v31) != v19) goto continue_14505f7a2;
                            v32 = v13 << 4;
                            v33 = v28 | (v22 << 4);
                            if (v33 == v32) {
                                v34 = v32;
                                goto break_b20;
                            }
                            v35 = v33;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) {
                                    v34 = v35;
                                    goto break_b20;
                                }
                                v36 = v35 + 1;
                                v35 = v36;
                            } while (v32 != v35);
                            v34 = v32;
                            goto break_b20;
                        continue_14505f7a2:
                            v37 = (v27 - 1) & v27;
                            v27 = v37;
                        } while (v27 != 0);
                    }
                    v38 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v38 == 0) goto continue_14505f870;
                    v39 = a1->f0x24_32;
                    if (v39 == v13 * 1392 / 100) {
                        v40 = v39;
                        goto L_b33;
                    }
                    v41 = ctz32(v38);
                    *(uint8_t *)(((char *)(v23)) + v41) = v20;
                    a1->f0x24_32 = a1->f0x24_32 + 1;
                    v42 = (v22 << 4) | v41;
                    v15 = (void *)a1->f0x30_64;
                    v43 = a1->f0x20_32 << 4;
                    if (v42 == v43) {
                        v34 = v42;
                    } else {
                        v34 = v42;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
                            v44 = v34 + 1;
                            if (v43 == v44) {
                                v34 = v43;
                                break;
                            }
                            v34 = v44;
                        }
                    }
                    v45 = ((v34 & 0xf) << 4) + ((uint64_t)(v34 >> 4) * 272 + (uint64_t)v15);
                    sub_144df8490(((void *)(v45 + 16)), *(uint32_u *)v12);
                    *(uint64_u *)(v45 + 24) = 0;
                    break;
                continue_14505f870:
                    v21 = v22 + 1;
                }
            break_b20:
                sub_14505f8b0(((struct s_14505f8b0_0 *)(*(uint64_u *)(((char *)(v15)) + (uint64_t)(v34 >> 4) * 272 + ((v34 & 0xf) << 4) + 24))));
                v12 = ((char *)(v12)) + 4;
                if ((uint64_t)v12 != *(uint64_u *)&local_4c[4]) continue;
                break;
            }
            v40 = 0;
        L_b33:
            sub_1401a0620(((struct s_1401a0620_0 *)(((char *)((void *)a1)) + 32)), v40 << 1);
        }
    }
    return;
}

void sub_14505f8b0(struct s_14505f8b0_0 *a1)
{
    struct s_14505f8b0_32 *v1;
    uint64_t v2;

    sub_14505f920(((struct s_140c7eb30_43 *)(a1)), a1);
    sub_14505f930(((struct s_14505f930_0 *)(a1)));
    a1->f0xbe9_8 = 0;
    if (a1->f0xbe6_16 != 0) {
        v2 = a1->f0xbe4_16;
        v1 = (struct s_14505f8b0_32 *)a1->f0xbd8_64;
        do {
            sub_14505fdf0(a1, ((struct s_14505fdf0_1 *)(*(uint64_u *)(v1->f0x180_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v2 < a1->f0xbe6_16 + (uint64_t)a1->f0xbe4_16);
    }
    return;
}

void sub_14505f920(struct s_14505f920_0 *a1, void *a2)
{
    a1->f0x9a0_64 = (uint64_t)a2;
    return;
}

void sub_14505f930(struct s_14505f930_0 *a1)
{
    uint32_t v1;
    struct s_14019c630_0 *v2;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14019c630_0 *)a1->f0x10_64;
    sub_14019c630(v2, ((struct s_14019c630_0 *)(((char *)((void *)v2)) + (uint64_t)v1 * 304)), v1);
    sub_14505f970(a1); return;
}

void sub_14505f970(struct s_14505f970_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    int64_t v4;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = sub_14505fc50(a1, (uint32_t)v2);
            sub_14505f9d0(((struct s_1402c6290_65 *)(a1->f0x10_64 + v3)), (uint32_t)v4);
            sub_14505f9e0(((struct s_14007cb40_32 *)(a1->f0x10_64 + v3)), (uint32_t)v2);
            v2 = v2 + 1;
            v3 = v3 + 304;
        } while ((uint64_t)v1 != v2);
    }
    return;
}

void sub_14505f9d0(struct s_14505f9d0_0 *a1, uint32_t a2)
{
    a1->f0x11c_32 = a2;
    return;
}

void sub_14505f9e0(struct s_14505f9e0_0 *a1, uint32_t a2)
{
    a1->f0x120_32 = a2;
    return;
}

void sub_14505f9f0(struct s_14505f9f0_0 *a1, struct s_14505f9f0_1 *a2, uint64_t a3, void *a4)
{
    struct s_14505f9f0_32 *v1;
    void *v2;
    int64_t v3, v5, v6, v7, v8;
    uint32_t v4, v9;
    uint8_t v10, v11;
    struct s_14505fbf0_0 *v12;
    uint32_t local_3c;

    v1 = (struct s_14505f9f0_32 *)a2->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(((char *)(v2)) + 8);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_1451005c0), 0)) {
        if (__builtin_expect(!!(v3 != (uint64_t)sub_14503f490), 0)) {
            v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v1, sub_14503f490);
            if (__builtin_expect(!!(v4 == 1), 1)) {
                v2 = (void *)v1->f0x0_64;
                goto L_b3;
            }
            if (v4 != 0) {
                sub_14505fbc0(((struct class_1465e60e0 *)(a2->f0x38_64)), 0);
                return;
            }
        }
        v5 = *(uint64_u *)(a2->f0x0_64 + 32);
        if (v5 != (uint64_t)class_1465eac10__vf4) {
            ((fn_t)v5)(a2);
            sub_14505fbc0(((struct class_1465e60e0 *)(a2->f0x38_64)), 0);
            return;
        }
        sub_144dfa5d0(((struct class_1465eac40 *)(a2->f0x8_64)));
        sub_14505fbc0(((struct class_1465e60e0 *)(a2->f0x38_64)), 0);
        return;
    }
L_b3:
    v6 = *(uint64_u *)(((char *)(v2)) + 16);
    if (v6 != (uint64_t)class_1465e60e0__vf2) {
        v7 = ((fn_t)v6)(v1);
        v2 = (void *)v1->f0x0_64;
    } else {
        v7 = class_1465e60e0__vf2((struct class_1465e60e0 *)v1);
    }
    v8 = *(uint64_u *)(((char *)(v2)) + 24);
    if (v8 != (uint64_t)class_1465e60e0__vf3) {
        ((fn_t)v8)(v1, &local_3c);
    } else {
        class_1465e60e0__vf3((struct class_1465e60e0 *)v1, &local_3c);
    }
    v9 = local_3c;
    if ((uint32_t)v7 != 29) {
        v10 = 0;
    } else if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 622) == 0) {
        v10 = 0;
    } else {
        v10 = v9 < *(uint32_u *)a4;
    }
    v11 = (v9 == -1) | v10;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        VCALL(a2, 4)(a2);
    } else {
        v12 = (struct s_14505fbf0_0 *)sub_14505cc80(a1, &local_3c, a3);
        sub_14505fbf0(v12, a2, (uint32_t)v7, ((struct s_14183b920_2 *)(a1->f0x10_64)));
    }
    sub_14505fba0(((struct class_1465e60e0 *)(a2->f0x38_64)), v11);
    sub_14505fbc0(((struct class_1465e60e0 *)(a2->f0x38_64)), 0);
    return;
}

int32_t class_1465e60e0__vf2(struct class_1465e60e0 *self)
{
    return self->f0x10_32;
}

void *class_1465e60e0__vf3(struct class_1465e60e0 *self, void *a2)
{
    sub_144df8490(a2, self->f0x14_32);
    return a2;
}

void sub_14505fba0(struct s_14505fba0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 48);
        if (__builtin_expect(!!(v1 != (uint64_t)class_1465e60e0__vf6), 0)) {
            ((fn_t)v1)(a1, a2, class_1465e60e0__vf6); return;
        }
        a1->f0x19_8 = a2;
    }
    return;
}

void sub_14505fbc0(struct s_14505fbc0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (v1 == (uint64_t)class_1465e60e0__vf4) {
        a1->f0x18_8 = a2;
        return;
    }
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e89130), 0)) {
        ((fn_t)v1)(a1, a2, sub_144e89130); return;
    }
    return;
}

void sub_14505fbf0(struct s_14505fbf0_0 *a1, struct s_144f1aa50_2 *a2, uint32_t a3, struct s_145060080_0 *a4)
{
    uint32_t local_2c;
    uint8_t local_28[8];

    a1->f0xbe8_8 = 1;
    sub_144df8490(&local_2c, a1->f0xbe0_32);
    sub_144df8490(local_28, local_2c);
    *(uint32_u *)&local_28[4] = a3;
    sub_145060080(a4, ((struct s_140196350_32 *)(local_28)), a2, 1);
    return;
}

int32_t sub_14505fc50(struct s_14505fc50_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint32_t v3, v5, v7, v12, v17;
    struct s_14505fc50_32 *v4;
    struct s_14505fc50_33 *v6;
    void *v8;
    uint64_t v9, v13, v14, v15, v16;
    struct s_14505fc50_34 *v10;
    struct s_144e05fa0_0 *v11;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a1->f0x4_32;
    sub_144dfa150(((void *)((uint64_t)a2 * 304 + a1->f0x10_64)), local_50);
    v2 = a2 + 1;
    if (v2 >= v1) {
        v3 = v2;
        return (int32_t)v3 < v1 ? v3 : (uint32_t)v1;
    }
    v4 = ((struct class_146696f80 *)(*(ptr_u *)local_50));
    if (v4 == NULL) {
        v3 = v2;
        return (int32_t)v3 < v1 ? v3 : (uint32_t)v1;
    }
    v5 = *(uint32_u *)&local_50[8];
    v3 = v2;
    do {
        sub_144dfa150(((void *)((uint64_t)v3 * 304 + a1->f0x10_64)), local_60);
        v6 = ((struct class_146696f80 *)(*(ptr_u *)local_60));
        if ((void *)v4 != v6) {
            return (int32_t)v3 < v1 ? v3 : (uint32_t)v1;
        }
        v7 = *(uint32_u *)&local_60[8];
        if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
            return (int32_t)v3 < v1 ? v3 : (uint32_t)v1;
        }
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) goto continue_b14;
        v8 = (void *)v6->f0x0_64;
        v9 = *(uint64_u *)(((char *)(v8)) + 224);
        if (__builtin_expect(!!(v9 != (uint64_t)sub_144e3bfa0), 1)) {
            v10 = (struct s_14505fc50_34 *)((fn_t)v9)(v6);
            if (v10 == NULL) {
                v11 = (struct s_144e05fa0_0 *)v6->f0x8_64;
                if (v11 == NULL) {
                    return (int32_t)v3 < v1 ? v3 : (uint32_t)v1;
                }
                v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 30))(v6, v7);
                v13 = VCALL(v4, 30)(v4, v5);
                goto L_b13;
            }
            v8 = (void *)v6->f0x0_64;
        } else {
            v10 = ((struct s_1400247d0_1 *)(((char *)((void *)v6)) + 16));
        }
        v14 = *(uint64_u *)(((char *)(v8)) + 240);
        if (v14 != (uint64_t)sub_144e05fe0) {
            v15 = ((fn_t)v14)(v6, v7);
        } else {
            v15 = sub_144e05fe0(v6, v7);
        }
        v16 = *(uint64_u *)(v4->f0x0_64 + 240);
        if (v16 != (uint64_t)sub_144e05fe0) {
            v13 = ((fn_t)v16)(v4, v5);
        } else {
            v13 = sub_144e05fe0(v4, v5);
        }
        v12 = v15;
        v11 = (struct s_144e05fa0_0 *)v10->f0x8_64;
    L_b13:
        if ((uint8_t)sub_144e06070(v11, (uint32_t)v13, v12) == 0) {
            return (int32_t)v3 < v1 ? v3 : (uint32_t)v1;
        }
    continue_b14:
        v17 = v3 + 1;
        v3 = v17;
    } while ((uint32_t)v1 != v3);
    v3 = v1;
    return (int32_t)v3 < v1 ? v3 : (uint32_t)v1;
}

void sub_14505fdf0(struct s_14505fdf0_0 *a1, struct s_14505fdf0_1 *a2)
{
    struct s_14505fdf0_32 *v1;
    uint32_t v2, v5, v7, v10, v14;
    uint64_t v3, v4, v8, v13, v15;
    struct s_14505fdf0_33 *v6, *v16, *v19, *v22;
    struct s_14505fdf0_34 *v9, *v17;
    void *v11, *v12, *v18, *v21, *v25;
    struct s_14505fdf0_35 *v20, *v24;
    struct s_14505fdf0_36 *v23, *v26;
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = (struct s_14505fdf0_32 *)a2->f0x8_64;
    v2 = v1->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 == 1) {
            v3 = sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x44_8);
            a1->f0xbe9_8 = a1->f0xbe9_8 | (uint8_t)v3;
        }
    } else {
        v4 = sub_144da4370(a2->f0x44_8);
        a1->f0xbe9_8 = a1->f0xbe9_8 | (uint8_t)v4;
        v5 = a2->f0x40_32;
        if (__builtin_expect(!!(v5 == 3), 1)) {
            return;
        }
        sub_144f8bc00(v1, ((struct s_140004ce0_1 *)(local_50)));
        v6 = (struct s_14505fdf0_33 *)a1->f0xbd8_64;
        v7 = v6->f0x18c_32;
        v8 = v6->f0x190_64;
        v9 = (struct s_14505fdf0_34 *)sub_14019c5c0(v7, v8, 3);
        if (v9 == NULL) {
            v10 = v7;
        } else {
            v11 = (void *)v9->f0x8_64;
            sub_14505efe0(v9, ((struct s_144dfbe50_1 *)(local_40)), (uint32_t)(VCALL(v11, 50)(v11, v9->f0x10_8, 3)   - 1));
            if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
                v12 = ((char *)((void *)a1)) + 2992;
                v13 = VCALL(v9, 1)(v9);
                v14 = a2->f0x10_32;
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
            if ((uint8_t)sub_144f8a830(((struct s_14001cf40_32 *)(local_40)), ((struct s_14001cf40_32 *)(local_50))) != 0) {
                v12 = ((char *)((void *)a1)) + 2992;
                v13 = VCALL(v9, 1)(v9);
                v14 = a2->f0x10_32;
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
            v16 = (struct s_14505fdf0_33 *)a1->f0xbd8_64;
            v10 = v16->f0x18c_32;
            v8 = v16->f0x190_64;
        }
        v17 = (struct s_14505fdf0_34 *)sub_14019c5c0(v10, v8, 2);
        if (v17 != NULL) {
            v18 = (void *)v17->f0x8_64;
            sub_14505efe0(v17, ((struct s_144dfbe50_1 *)(local_40)), (uint32_t)(VCALL(v18, 50)(v18, v17->f0x10_8, 2)   - 1));
            if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
                v12 = ((char *)((void *)a1)) + 2992;
                v13 = VCALL(v17, 1)(v17);
                v14 = a2->f0x10_32;
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
            if ((uint8_t)sub_144f8a830(((struct s_14001cf40_32 *)(local_40)), ((struct s_14001cf40_32 *)(local_50))) != 0) {
                v12 = ((char *)((void *)a1)) + 2992;
                v13 = VCALL(v17, 1)(v17);
                v14 = a2->f0x10_32;
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
            v19 = (struct s_14505fdf0_33 *)a1->f0xbd8_64;
            v10 = v19->f0x18c_32;
            v8 = v19->f0x190_64;
        }
        v20 = (struct s_14505fdf0_35 *)sub_14019c5c0(v10, v8, 5);
        if (v20 != NULL) {
            v21 = (void *)v20->f0x8_64;
            sub_14505efe0(v20, ((struct s_144dfbe50_1 *)(local_40)), (uint32_t)(VCALL(v21, 50)(v21, v20->f0x10_8, 5)   - 1));
            if (*(uint32_u *)&local_40[8] != *(uint32_u *)&local_50[8]) {
                if ((uint8_t)sub_144f8a830(((struct s_14001cf40_32 *)(local_40)), ((struct s_14001cf40_32 *)(local_50))) == 0) {
                    v22 = (struct s_14505fdf0_33 *)a1->f0xbd8_64;
                    v10 = v22->f0x18c_32;
                    v8 = v22->f0x190_64;
                    goto L_b21;
                }
            }
            v23 = (struct s_14505fdf0_36 *)v20->f0x0_64;
            v12 = ((char *)((void *)a1)) + 2992;
            v13 = ((fn_t)v23->f0x8_64)(v20);
            v14 = a2->f0x10_32;
            v15 = 0;
            goto L_b13;
        }
    L_b21:
        v24 = (struct s_14505fdf0_35 *)sub_14019c5c0(v10, v8, 4);
        if (v24 == NULL) {
            return;
        }
        v25 = (void *)v24->f0x8_64;
        sub_14505efe0(v24, ((struct s_144dfbe50_1 *)(local_40)), (uint32_t)(VCALL(v25, 50)(v25, v24->f0x10_8, 4)   - 1));
        if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
            v26 = (struct s_14505fdf0_36 *)v24->f0x0_64;
            v12 = ((char *)((void *)a1)) + 2992;
        } else {
            if ((uint8_t)sub_144f8a830(((struct s_14001cf40_32 *)(local_40)), ((struct s_14001cf40_32 *)(local_50))) == 0) {
                return;
            }
            v26 = (struct s_14505fdf0_36 *)v24->f0x0_64;
            v12 = ((char *)((void *)a1)) + 2992;
        }
        v13 = ((fn_t)v26->f0x8_64)(v24);
        v14 = a2->f0x10_32;
        v15 = 0;
    L_b13:
        sub_14019c600(v12, v15, (uint32_t)v13, v5, v14);
    }
    return;
}

uint64_t sub_145060080(struct s_145060080_0 *a1, struct s_145060080_1 *a2, struct s_144f1aa50_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v6, v11, v12, v15, v17, v18, v22, v23, v24, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v37, v55, v56, v60, v72, v73, v74;
    void *v2, *v13, *v16, *v52, *v58, *v63, *v64, *v65, *v66, *v67, *v70, *v71, *v75, *v76, *v80, *v81;
    uint64_t v5, v7, v8, v9, v19, v20, v21, v25, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v51, v53, v54, v57, v61, v62, v68, v69, v82, v83, v85;
    uint8_t v10, v84;
    uint128_t v14, v59;
    struct s_145060080_32 *v30;
    struct s_145060080_35 *v50;
    v256_t v77, v78, v79;
    uint8_t local_182[1];
    uint8_t local_181[49];
    uint8_t local_150[32];
    uint8_t local_130[32];
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_99[89];

    *(ptr_u *)local_130 = local_181;
    *(ptr_u *)&local_130[8] = (void *)sub_144e89130;
    *(ptr_u *)&local_130[16] = (void *)sub_144e89130;
    *(ptr_u *)local_150 = local_182;
    *(ptr_u *)&local_150[8] = (void *)sub_1448e09e0;
    *(ptr_u *)&local_130[24] = (void *)sub_145955790;
    *(ptr_u *)&local_150[16] = (void *)sub_140004380;
    *(ptr_u *)&local_150[24] = (void *)sub_140004380;
    sub_145060730(((struct s_144fc3270_0 *)(local_110)), ((struct s_1400548c0_2 *)(local_150)), ((struct s_1400548c0_2 *)(local_130)));
    if (a4 != 0) {
        sub_144f1aa50(((struct s_144f1aa50_0 *)(local_110)), 0, a3);
    }
    *(ptr_u *)&local_181[17] = a3;
    *(ptr_u *)&local_181[1] = a1;
    for (;;) {
        v1 = a1->f0x448_32;
        v2 = (void *)a1->f0x450_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = a2->f0x0_64;
            v6 = v1 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (uint32_t)v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = ((char *)(v2)) + (uint64_t)v12 * 2448;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = *(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 152);
                        v20 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                        v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                        if (((v21 >> 33) ^ v21) != v9) goto continue_14506036c;
                        v23 = v18 | (v12 << 4);
                        v22 = v1 << 4;
                        if (v23 == v22) {
                            v24 = v22;
                            v25 = *(uint64_u *)&local_181[17];
                            goto break_b12;
                        }
                        v25 = *(uint64_u *)&local_181[17];
                        v26 = v23;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v26 >> 4) * 2448 + (v26 & 0xf)))) {
                                v24 = v26;
                                goto break_b12;
                            }
                            v27 = v26 + 1;
                            v26 = v27;
                        } while (v22 != v26);
                        v24 = v22;
                        goto break_b12;
                    continue_14506036c:
                        v28 = (v17 - 1) & v17;
                        v17 = v28;
                    } while (v17 != 0);
                }
                v29 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v29 != 0) break;
                v11 = v12 + 1;
            }
            v30 = ((struct s_145060080_32 *)(*(ptr_u *)&local_181[1]));
            v31 = v30->f0x44c_32;
            if (v31 != v1 * 1392 / 100) {
                v32 = ctz32(v29);
                *(uint8_t *)(((char *)(v13)) + v32) = v10;
                v30->f0x44c_32 = v30->f0x44c_32 + 1;
                v33 = (v12 << 4) | v32;
                v2 = (void *)v30->f0x450_64;
                v34 = v30->f0x448_32 << 4;
                if (v33 == v34) {
                    v24 = v33;
                } else {
                    v24 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v24 >> 4) * 2448 + (v24 & 0xf)))) break;
                        v35 = v24 + 1;
                        if (v34 == v35) {
                            v24 = v34;
                            break;
                        }
                        v24 = v35;
                    }
                }
                v36 = (uint64_t)(v24 & 0xf) * 152 + ((uint64_t)(v24 >> 4) * 2448 + (uint64_t)v2);
                sub_144df8490(((void *)(v36 + 16)), a2->f0x0_32);
                *(uint32_u *)(v36 + 20) = a2->f0x4_32;
                *(uint64_u *)(v36 + 32) = v36 + 40;
                *(uint64_u *)(v36 + 24) = 16;
                v25 = *(uint64_u *)&local_181[17];
                break;
            }
            v3 = v31;
            v4 = v1;
        }
        v37 = v3 << 1;
        v38 = mulhi_u64((uint64_t)(v37 > 16 ? v37 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = (v43 >> 4) * 2448;
        v45 = sub_144d9c140(16, v44);
        a1 = ((struct s_14183b920_2 *)(*(ptr_u *)&local_181[1]));
        *(uint64_u *)(*(uint64_u *)&local_181[1] + 1104) = v45;
        *(uint32_u *)(*(uint64_u *)&local_181[1] + 1096) = (uint32_t)(v43 >> 4);
        v46 = 0;
        do {
            *(uint64_u *)(v45 + v46) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v45 + v46))) + 8) = 0x8080808080808080;
            v46 = v46 + 2448;
        } while (v44 != v46);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(ptr_u *)&local_181[9] = v2;
            *(ptr_u *)&local_181[41] = ((char *)(v2)) + (uint64_t)v4 * 2448;
            for (;;) {
                v47 = *(uint64_u *)&local_181[9];
                *(ptr_u *)&local_181[33] = a2;
                *(uint64_u *)&local_181[25] = v47 + 16;
                v48 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(*(uint64_u *)&local_181[9] + v48))) goto continue_b56;
                    v49 = v48 * 152;
                    v50 = ((struct s_145060080_35 *)(*(ptr_u *)&local_181[1]));
                    v51 = *(uint64_u *)(*(uint64_u *)&local_181[25] + v49);
                    v52 = (void *)v50->f0x450_64;
                    v53 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
                    v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                    v55 = (v54 >> 33) ^ v54;
                    v56 = v50->f0x448_32 - 1;
                    v57 = (v55 >> 7) & v56;
                    for (;;) {
                        v58 = ((char *)(v52)) + v57 * 2448;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v57 = ((uint32_t)v57 + 1) & v56;
                    }
                    v61 = v49 + *(uint64_u *)&local_181[25];
                    v62 = ctz32(v60);
                    *(uint8_t *)(((char *)(v58)) + v62) = (uint8_t)v55 & 0x7f;
                    v63 = ((char *)(v58)) + v62 * 152;
                    sub_144df8490(((char *)(v63)) + 16, *(uint32_u *)v61);
                    v64 = ((char *)(v63)) + 24;
                    v65 = (void *)(v61 + 8);
                    *(uint32_u *)(((char *)(v63)) + 20) = *(uint32_u *)(v61 + 4);
                    *(ptr_u *)(((char *)(v63)) + 32) = ((char *)(v63)) + 40;
                    *(uint64_u *)v64 = 16;
                    sub_1448e0a20(((struct s_140253d00_0 *)(v64)), ((struct s_140058f30_0 *)(v65)));
                    *(uint8_t *)(*(uint64_u *)&local_181[9] + v48) = 128;
                    *(uint32_u *)(v61 + 12) = 0;
                    v66 = (void *)(v61 + 16);
                    v67 = *(ptr_u *)v66;
                    if (__builtin_expect(!!(((v67 == NULL) | (v61 + 24 == (uint64_t)v67)) == 0), 0)) {
                        sub_144d9c130(((uint64_t)(v67)));
                    }
                    *(uint32_u *)v65 = 16;
                    *(uint64_u *)v66 = 0;
                continue_b56:
                    v48 = v48 + 1;
                } while (v48 != 16);
                a2 = ((struct s_140196350_32 *)(*(ptr_u *)&local_181[33]));
                a1 = ((struct s_14183b920_2 *)(*(ptr_u *)&local_181[1]));
                v68 = *(uint64_u *)&local_181[9] + 2448;
                *(uint64_u *)&local_181[9] = v68;
                if (v68 == *(uint64_u *)&local_181[41]) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
break_b12:
    v69 = (uint64_t)(v24 & 0xf) * 152 + ((uint64_t)(v24 >> 4) * 2448 + (uint64_t)v2);
    v70 = (void *)(v69 + 24);
    v71 = (void *)(v69 + 28);
    v72 = *(uint32_u *)v71;
    if (v72 == *(uint32_u *)v70) {
        v73 = (v72 > 1 ? v72 >> 1 : 1) + v72;
        if (v73 < 17) {
            v74 = v72;
            v75 = (void *)(v69 + 40);
        } else {
            v75 = (void *)sub_144d9c140(8, (uint64_t)v73 << 3);
            v74 = *(uint32_u *)v71;
        }
        if (v74 != 0) {
            v76 = *(ptr_u *)(v69 + 32);
            if (v74 != 16) {
                memcpy(v75, v76, (uint64_t)v74 << 3);
            } else {
                v77 = *(v256_u *)v76;
                v78 = *(v256_u *)(((char *)(v76)) + 32);
                v79 = *(v256_u *)(((char *)(v76)) + 64);
                *(v256_u *)(((char *)(v75)) + 96) = *(v256_u *)(((char *)(v76)) + 96);
                *(v256_u *)(((char *)(v75)) + 64) = v79;
                *(v256_u *)(((char *)(v75)) + 32) = v78;
                *(v256_u *)v75 = v77;
            }
        }
        v80 = (void *)(v69 + 32);
        v81 = *(ptr_u *)v80;
        if (((v81 == NULL) | (v69 + 40 == (uint64_t)v81)) == 0) {
            sub_144d9c130(((uint64_t)(v81)));
        }
        *(ptr_u *)v80 = v75;
        *(uint32_u *)v70 = v73;
        v82 = *(uint32_u *)v71;
    } else {
        v82 = v72;
        v75 = *(ptr_u *)(v69 + 32);
    }
    *(uint32_u *)v71 = v82 + 1;
    *(uint64_u *)(((char *)(v75)) + ((uint64_t)(uint32_t)v82 << 3)) = v25;
    v83 = *(uint64_u *)&local_99[81];
    v84 = (v83 == (uint64_t)sub_145955790) | (v83 == 0);
    if (v84 == 0) {
        ((fn_t)v83)((uint64_t)local_99 & 0xfffffffffffffff0, v84);
    }
    v85 = *(uint64_u *)&local_101[81];
    if (v85 != 0) {
        v85 = ((fn_t)v85)((uint64_t)local_101 & 0xfffffffffffffff0);
    }
    return v85;
}

struct s_145060730_0 *sub_145060730(struct s_145060730_0 *a1, struct s_145060730_1 *a2, struct s_145060730_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a2->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&a1->f0x50_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0) = v2;
            a1->f0x50_64 = (uint64_t)sub_142e7e900;
            a1->f0x58_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x60_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v1);
        a1->f0x50_64 = a2->f0x8_64;
        a1->f0x60_64 = a2->f0x18_64;
        a1->f0x58_64 = a2->f0x10_64;
    }
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a3->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&a1->f0xb8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 119) & 0xfffffffffffffff0) = v4;
            a1->f0xb8_64 = (uint64_t)sub_142e7e900;
            a1->f0xc0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0xc8_64 = 0;
    } else {
        v5 = a3->f0x10_64;
        if (__builtin_expect(!!(v5 != (uint64_t)sub_144e89130), 0)) {
            ((fn_t)v5)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, v3, sub_144e89130);
        }
        a1->f0xb8_64 = a3->f0x8_64;
        a1->f0xc0_64 = a3->f0x10_64;
        a1->f0xc8_64 = a3->f0x18_64;
    }
    return a1;
}

int32_t sub_145060850(struct s_145060850_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v6, v8, v12, v13;
    v256_t v2;
    uint64_t v3, v4, v7, v14;
    int8_t v5;
    struct s_145060850_32 *v9;
    uint128_t v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30, v31, v32;
    void *v27, *v28;
    struct s_145060850_33 *v29;
    uint8_t local_d8[32];
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a6;
    v2 = concat256_64(a10, concat192_64(a9, ((uint128_t)a8 << 64) | a7));
    v3 = a11;
    local_a9 = *(uint8_t *)a5;
    *(v256_u *)local_d8 = v2;
    ((struct class_14669ab70 *)((struct class_14669ab70 *)a1))->vf1(a2, ((uint64_t)(a3)), a4, ((uint64_t)(&local_a9)), v1, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), v3);
    v4 = sub_144df8330(a1, 0);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = a1->f0x4e02_8;
    if (v5 == 255) {
        return (uint64_t)v5;
    }
    v6 = a1->f0x4ad4_32;
    if (v6 < v5) {
        return (uint64_t)v5;
    }
    v7 = *(uint64_u *)&g_14ab7ef10;
    if (__builtin_expect(!!(*(uint8_t *)(v7 + 617) != 1), 0)) {
        v4 = 0;
    } else {
        v8 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)(v6 - 1) * 48 + 0x4ae0);
        if (v8 == -1) {
            v9 = NULL;
        } else {
            v9 = (struct s_145060850_32 *)a1->f0x20_64;
        }
        if (*(uint8_t *)(v7 + 620) != 1) {
            v10 = 0x3f800000;
            v11 = u128(0x3f800000, 0x0);
        } else {
            v7 = sub_1401a1510(v9, v8, ((uint64_t)(local_a8)));
            if (*(uint32_u *)local_a8 != 0x34c53e77) {
                v10 = 0x3f800000;
                v11 = u128(0x3f800000, 0x0);
            } else {
                v12 = *(uint32_u *)(((char *)((void *)a1)) + 0x4ae0 + ((uint32_t)((uint64_t)a1->f0x4e02_8 * 3) << 4));
                *(ptr_u *)local_a8 = v9;
                *(uint32_u *)&local_a8[8] = v8;
                v13 = v8;
                v10 = 0x3f800000;
                v11 = u128(0x3f800000, 0x0);
                for (;;) {
                    v14 = *(uint64_u *)(v9->f0x0_64 + 240);
                    if (__builtin_expect(!!(v14 != (uint64_t)sub_144e05fe0), 0)) {
                        v7 = ((fn_t)v14)(v9, v13);
                    } else {
                        v7 = sub_144e05fe0(v9, v13);
                    }
                    if ((uint32_t)v7 == v12) break;
                    sub_1450661f0(v9, v13, local_88);
                    v15 = *(uint128_t *)local_88;
                    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                    v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
                    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
                    v19 = v_fadd32x4(v18, v18);
                    v20 = *(uint32_u *)&local_88[12];
                    sub_1450661f0(v9, v13, local_98);
                    v21 = *(uint128_t *)local_98;
                    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                    v23 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
                    v24 = v_fmuladd32x4(v23, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
                    v25 = v_fadd32x4(v24, v24);
                    v26 = *(uint32_u *)&local_98[12];
                    sub_14505ef20(((struct s_14001cf40_32 *)(local_a8)), ((struct s_14001cf40_32 *)(&local_78)));
                    *(uint128_t *)local_a8 = local_78;
                    v9 = ((struct class_146696f80 *)(*(ptr_u *)local_a8));
                    v13 = *(uint32_u *)&local_a8[8];
                    v10 = v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v10), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
                    v11 = v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v11), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
                }
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 0x4d70) = v10;
        *(uint128_t *)(((char *)((void *)a1)) + 0x4d80) = v11;
        v4 = (v7 & 0xffffffffffffff00) | 3;
        v27 = ((char *)((void *)a1)) + 0x4dd0;
        *(uint64_u *)v27 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v27)) + 8) = 0x3f8000003f800000;
        v28 = ((char *)((void *)a1)) + 0x4de0;
        *(uint64_u *)v28 = 0x3f4000003f400000;
        *(uint64_u *)(((char *)(v28)) + 8) = 0x3f4000003f400000;
        v29 = ((struct s_145060850_33 *)(*(ptr_u *)&g_14ab7ef10));
        v30 = v29->f0x6ec_32;
        *(uint128_t *)(((char *)((void *)a1)) + 0x4df0) = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        if (__builtin_expect(!!(v29->f0x26b_8 == 1), 0)) {
            v31 = v29->f0x6e4_32;
            *(uint128_t *)v27 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v32 = v29->f0x6e8_32;
            *(uint128_t *)v28 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        }
    }
    a1->f0x4e00_8 = v4;
    return v4;
}

void sub_145060b70(struct s_145060b70_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    struct s_145060b70_32 *v1;
    uint32_t v2, v11, v16, v17, v20, v21, v22, v25, v26, v39, v41, v49, v54, v64;
    struct s_145060b70_33 *v3, *v8, *v14;
    void *v4, *v7, *v9, *v15, *v29, *v32, *v36, *v38, *v40, *v42, *v45, *v51, *v53, *v59;
    uint64_t v5, v6, v10, v13, v18, v19, v24, v27, v30, v31, v33, v35, v43, v44, v48, v50, v52, v55, v56,
        v58, v60, v62, v63;
    struct s_1450612f0_0 *v12, *v37;
    struct s_145060b70_42 *v23, *v57, *v61;
    struct s_145060b70_43 *v28;
    struct s_145060b70_44 *v34;
    struct s_145060b70_36 *v46;
    struct s_145060b70_39 *v47;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (struct s_145060b70_32 *)a1->f0x298_64;
    v2 = a1->f0x4_32;
    local_70 = (uint64_t)a4;
    *(ptr_u *)&local_60[24] = a2;
    v3 = (struct s_145060b70_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v2 << 3;
        *(ptr_u *)local_78 = ((char *)((void *)a1)) + 16;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            v8 = ((struct class_14633c140 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v7 + 8) + 24)));
            v9 = (void *)v8->f0x0_64;
            v10 = *(uint64_u *)(((char *)(v9)) + 160);
            if (__builtin_expect(!!(v10 != (uint64_t)class_14633c140__vf20), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v8, v3)   != 0) {
                    v11 = a7;
                    v12 = ((struct s_144375390_0 *)(*(ptr_u *)local_78));
                    v13 = local_70;
                    local_88 = v11;
                    v14 = v3;
                    v15 = a3;
                    v16 = v11;
                    goto L_b11;
                }
                v9 = (void *)v8->f0x0_64;
            } else if ((uint8_t)class_14633c140__vf20((struct class_14633c140 *)v8, v3) != 0) {
                v17 = a7;
                v12 = ((struct s_144375390_0 *)(*(ptr_u *)local_78));
                v13 = local_70;
                local_88 = v17;
                v14 = v3;
                v15 = a3;
                v16 = v17;
                goto L_b11;
            }
            v18 = *(uint64_u *)(((char *)(v9)) + 208);
            if (v18 != (uint64_t)class_14633c140__vf26) {
                v19 = ((fn_t)v18)(v8);
            } else {
                v19 = class_14633c140__vf26((struct class_14633c140 *)v8);
            }
            if (__builtin_expect(!!((uint32_t)(v19 - 1) <= 1), 1)) {
                VCALL(v8, 21)(v8, local_60);
                v20 = *(uint32_u *)&local_60[20];
                if (__builtin_expect(!!(v20 != ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 27))(v3, a6, v8)   == 0) {
                        v21 = 1;
                        sub_145061660(((struct s_144375390_0 *)(*(uint64_u *)local_78)), v8, v21);
                        sub_145061000(((struct s_14505aca0_38 *)(*(uint64_u *)v7)), v21);
                        goto continue_b13;
                    }
                    v22 = a7;
                    sub_145061660(((struct s_144375390_0 *)(*(uint64_u *)local_78)), v8, v22);
                } else {
                    v22 = a7;
                    sub_145061660(((struct s_144375390_0 *)(*(uint64_u *)local_78)), v8, v22);
                }
                sub_145061000(((struct s_14505aca0_38 *)(*(uint64_u *)v7)), v22);
                goto continue_b13;
            }
            if ((uint32_t)v19 != 0) goto continue_b13;
            if (a5 != 0) {
                v23 = (struct s_145060b70_42 *)a1->f0x290_64;
                if (v23 != NULL) {
                    v24 = VCALL(v8, 2)(v8);
                    sub_141043d20(v23->f0x10_32, ((void *)(v23->f0x18_64)), (uint32_t)v24);
                }
            }
            VCALL(v8, 21)(v8, local_60);
            v25 = *(uint32_u *)&local_60[20];
            if (__builtin_expect(!!(v25 == ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)), 1)) {
                v26 = a7;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 27))(v3, a6, v8)   != 0) {
                v26 = a7;
            } else {
                v26 = 1;
            }
            local_80 = a1->f0x290_64;
            v27 = VCALL(v8, 2)(v8);
            v28 = (struct s_145060b70_43 *)local_80;
            v29 = (void *)v28->f0x18_64;
            v30 = ((uint64_t)(sub_14505db30(v28->f0x10_32, v29, (uint32_t)v27)));
            v31 = a1->f0x290_64;
            local_80 = v30;
            v32 = (void *)v8->f0x0_64;
            local_68 = v31;
            v33 = VTCALL(v32, 2)(v8, v29);
            v34 = (struct s_145060b70_44 *)local_68;
            v35 = sub_141043d20(v34->f0x10_32, ((void *)(v34->f0x18_64)), (uint32_t)v33);
            v36 = (void *)local_80;
            v37 = ((struct s_144375390_0 *)(*(ptr_u *)local_78));
            local_88 = v26;
            v38 = ((char *)(v36)) + 16;
            sub_1450612f0(v37, ((uint64_t)(v8)), ((uint64_t)(v38)), v35, local_88);
            sub_145061000(((struct s_14505aca0_38 *)(*(uint64_u *)v7)), v26);
            goto continue_b13;
        L_b11:
            sub_1450612f0(v12, ((uint64_t)(v14)), ((uint64_t)(v15)), v13, local_88);
            sub_145061000(((struct s_14505aca0_38 *)(*(uint64_u *)v7)), v16);
        continue_b13:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v39 = a7;
    sub_145061010(((struct class_14669af08 *)(*(uint64_u *)&local_60[24])), v39);
    v40 = ((char *)((void *)a1)) + 16;
    sub_144f83f30(((struct s_144375390_0 *)(v40)), 0);
    sub_1450612f0(((struct s_144375390_0 *)(v40)), ((uint64_t)(v3)), ((uint64_t)(a3)), local_70, v39);
    v41 = a1->f0x4_32;
    if (v41 != 0) {
        v42 = (void *)a1->f0x8_64;
        v43 = (uint64_t)v41 << 3;
        v44 = 0;
        do {
            v45 = ((char *)(v42)) + v44;
            v46 = ((struct s_145060b70_36 *)(*(ptr_u *)v45));
            v47 = ((struct class_14633c140 *)(*(ptr_u *)(*(uint64_u *)(v46->f0x0_64 + 8) + 24)));
            v48 = *(uint64_u *)(v47->f0x0_64 + 160);
            if (__builtin_expect(!!(v48 != (uint64_t)class_14633c140__vf20), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v48))(v47, v3)   == 0) goto continue_b24;
                v46 = ((struct s_145060b70_36 *)(*(ptr_u *)v45));
            } else if ((uint8_t)class_14633c140__vf20((struct class_14633c140 *)v47, v3) == 0) goto continue_b24;
            sub_145061000(((struct s_14505aca0_38 *)(v46)), a7);
        continue_b24:
            v44 = v44 + 8;
        } while (v43 != v44);
    }
    if (__builtin_expect(!!((uint8_t)sub_14505c100(a1) == 0), 1)) {
        return;
    }
    v49 = a1->f0x4_32;
    if (__builtin_expect(!!(v49 == 0), 1)) {
        return;
    }
    v50 = (uint64_t)v49 << 3;
    v51 = (void *)a1->f0x8_64;
    v52 = 0;
    do {
        v53 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v51)) + v52) + 8) + 24);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v53, 26))(v53)   != 0) goto continue_b31;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 20))(v53, v3)   != 0) goto continue_b31;
        VCALL(v53, 21)(v53, local_60);
        v54 = *(uint32_u *)&local_60[20];
        v55 = VCALL(v3, 2)(v3);
        local_70 = (uint64_t)v51;
        if (v54 == (uint32_t)v55) {
            *(uint32_u *)local_78 = a7;
        } else {
            v56 = VCALL(v3, 27)(v3, a6, v53);
            *(uint32_u *)local_78 = 1;
            if ((uint8_t)v56 != 0) {
                *(uint32_u *)local_78 = a7;
            }
        }
        v57 = (struct s_145060b70_42 *)a1->f0x290_64;
        v58 = VCALL(v53, 2)(v53);
        v59 = (void *)v57->f0x18_64;
        v60 = ((uint64_t)(sub_14505db30(v57->f0x10_32, v59, (uint32_t)v58)));
        v61 = (struct s_145060b70_42 *)a1->f0x290_64;
        v62 = VCALL(v53, 2)(v53, v59);
        v63 = sub_141043d20(v61->f0x10_32, ((void *)(v61->f0x18_64)), (uint32_t)v62);
        v64 = *(uint32_u *)local_78;
        sub_1450612f0(((struct s_144375390_0 *)(v40)), ((uint64_t)(v53)), v60 + 16, v63, v64);
        v51 = (void *)local_70;
        sub_145061000(((struct s_14505aca0_38 *)(*(uint64_u *)(((char *)(v51)) + v52))), v64);
    continue_b31:
        v52 = v52 + 8;
    } while (v50 != v52);
    return;
}

int8_t class_14633c140__vf20(struct class_14633c140 *self, struct s_145060ff0_1 *a2)
{
    return self->f0x28_32 == a2->f0x28_32;
}

void sub_145061000(struct s_145061000_0 *a1, uint32_t a2)
{
    a1->f0x108_32 = a2;
    return;
}

uint64_t sub_145061010(struct s_145061010_0 *a1, uint32_t a2)
{
    struct s_14019d290_0 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    void *v4;
    struct s_144f5baf0_2 *v7;
    uint32_t local_5c;
    uint8_t local_58[24];
    uint8_t local_40[32];

    local_5c = a2;
    v1 = (struct s_14019d290_0 *)sub_144e3bfa0(((char *)((void *)a1)) + 24);
    v2 = *(uint64_u *)(a1->f0x2b0_64 + 24);
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_1448de9b0;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint64_u *)local_58 = v2;
    *(ptr_u *)&local_58[8] = v1;
    *(ptr_u *)&local_58[16] = &local_5c;
    sub_145061290(a1->f0x1c_32, ((void *)(a1->f0x20_64)), ((struct s_140007b80_0 *)(local_40)));
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct class_1465eab60 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            sub_1450610d0(((struct s_1450610d0_0 *)(((char *)((void *)v7)) + 69)), v1, v7, 0);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    return sub_144e0bb10(v1);
}

void sub_1450610d0(struct s_1450610d0_0 *a1, struct s_14019d290_0 *a2, struct s_144f5baf0_2 *a3, uint64_t a4)
{
    uint8_t v1;
    uint8_t v2, v3, v6, v13, v14, v22, v23;
    void *v4, *v5, *v12, *v21;
    uint32_t v7, v8, v15, v16, v17, v18, v24, v25;
    uint64_t v9, v10, v11, v19, v20;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a1->f0x50_8;
    if (v1 > -1) {
        sub_145063f80(a1, a3);
        v2 = a1->f0x50_8;
        a4 = (uint32_t)a4;
    } else {
        v2 = v1;
    }
    v3 = (v2 >> 4) & 7;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 56;
    v5 = ((char *)((void *)a1)) + 32;
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        v6 = v2 & 0xf;
        if ((v2 & 1) != 0) {
            v7 = a1->f0x51_8;
            v8 = a1->f0x55_8;
            *(ptr_u *)local_50 = v4;
            *(ptr_u *)local_60 = v5;
            *(uint32_u *)&local_50[8] = v8;
            *(uint32_u *)&local_60[8] = v7;
            sub_14019d290(a2, a1->f0x0_64, ((struct s_14019d290_2 *)(local_60)), ((struct s_14019d290_2 *)(local_50)));
        }
        if (v3 == 1) {
            return;
        }
        v9 = (uint64_t)v3 - 1;
        v10 = 0;
        for (;;) {
            v11 = v10 + 1;
            if (((uint32_t)v6 >> ((uint32_t)(uint8_t)v11 & 0x1f)) & 1) {
                v12 = ((char *)((void *)a1)) + v10;
                v13 = *(uint8_t *)(((char *)(v12)) + 85);
                v14 = *(uint8_t *)(((char *)(v12)) + 81);
                v15 = *(uint8_t *)(((char *)(v12)) + 86) - (uint32_t)v13;
                v16 = *(uint8_t *)(((char *)(v12)) + 82) - (uint32_t)v14;
                *(ptr_u *)local_60 = ((char *)(v5)) + ((uint64_t)v14 << 2);
                *(ptr_u *)local_50 = ((char *)(v4)) + ((uint64_t)v13 << 2);
                *(uint32_u *)&local_50[8] = v15;
                *(uint32_u *)&local_60[8] = v16;
                sub_14019d290(a2, *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 8), ((struct s_14019d290_2 *)(local_60)), ((struct s_14019d290_2 *)(local_50)));
            }
            if (v9 == v11) break;
            v10 = v11;
        }
    } else {
        v17 = a1->f0x51_8;
        v18 = a1->f0x55_8;
        *(ptr_u *)local_50 = v4;
        *(ptr_u *)local_60 = v5;
        *(uint32_u *)&local_50[8] = v18;
        *(uint32_u *)&local_60[8] = v17;
        sub_14019d290(a2, a1->f0x0_64, ((struct s_14019d290_2 *)(local_60)), ((struct s_14019d290_2 *)(local_50)));
        if (v3 != 1) {
            v19 = (uint64_t)v3 - 1;
            v20 = 0;
            for (;;) {
                v21 = ((char *)((void *)a1)) + v20;
                v22 = *(uint8_t *)(((char *)(v21)) + 85);
                v23 = *(uint8_t *)(((char *)(v21)) + 81);
                v24 = *(uint8_t *)(((char *)(v21)) + 86) - (uint32_t)v22;
                v25 = *(uint8_t *)(((char *)(v21)) + 82) - (uint32_t)v23;
                *(ptr_u *)local_60 = ((char *)(v5)) + ((uint64_t)v23 << 2);
                *(ptr_u *)local_50 = ((char *)(v4)) + ((uint64_t)v22 << 2);
                *(uint32_u *)&local_50[8] = v24;
                *(uint32_u *)&local_60[8] = v25;
                sub_14019d290(a2, *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 8), ((struct s_14019d290_2 *)(local_60)), ((struct s_14019d290_2 *)(local_50)));
                v20 = v20 + 1;
                if (v19 == v20) break;
            }
        }
    }
    return;
}

void sub_145061290(uint32_t a1, void *a2, struct s_145061290_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 == 0) {
        return;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(((char *)(a2)) + v2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 == v2);
            v6 = ((fn_t)v5)(v3);
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 == v2);
            v6 = ((fn_t)v5)(v4, v3);
        }
        if (((uint8_t)v6 | (uint8_t)rbp) != 0) break;
        v2 = v2 + 8;
    }
    return;
}

void sub_1450612f0(struct s_1450612f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25;
    uint64_t v2, v3, v26;
    uint8_t v6;
    void *v8, *v11, *v14, *v22;
    uint128_t v12;
    uint8_t local_70[24];
    uint8_t local_58[16];

    if (__builtin_expect(!!((uint8_t)sub_145061520(a1->f0x2_16, ((void *)(a1->f0x8_64)), a2) != 0), 0)) {
        return;
    }
    v1 = a5;
    sub_145061550(a1, a2);
    *(uint64_u *)&local_58[8] = a4;
    *(uint64_u *)local_58 = a3;
    sub_145061500(((struct s_140005030_32 *)(local_70)), local_58, v1);
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v6 = (uint8_t)v4 & 0x7f;
    v5 = v4 >> 7;
    for (;;) {
        v7 = a1->f0xc0_32;
        if (v7 != 0) {
            v9 = v7 - 1;
            v8 = (void *)a1->f0xc8_64;
            v10 = v9 & v5;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v14)) + (ctz32(v15) << 5)) == a2) {
                            return;
                        }
                        v16 = (v15 - 1) & v15;
                        if (v16 == 0) break;
                        v15 = v16;
                    }
                }
                v17 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v17 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v18 = a1->f0xc4_32;
            if (v18 == v7 * 1392 / 100) {
                v19 = v18;
                goto continue_b13;
            }
            v20 = ctz32(v17);
            *(uint8_t *)(((char *)(v11)) + v20) = v6;
            a1->f0xc4_32 = a1->f0xc4_32 + 1;
            v21 = (v10 << 4) | v20;
            v22 = (void *)a1->f0xc8_64;
            v23 = a1->f0xc0_32 << 4;
            if (__builtin_expect(!!(v21 == v23), 1)) {
                v24 = v21;
            } else {
                v24 = v21;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) break;
                    v25 = v24 + 1;
                    if (v23 == v25) {
                        v24 = v23;
                        break;
                    }
                    v24 = v25;
                }
            }
            v26 = ((v24 & 0xf) << 5) + ((uint64_t)v22 + (uint64_t)(v24 >> 4) * 528);
            *(uint64_u *)(v26 + 16) = a2;
            *(uint128_u *)(v26 + 24) = *(uint128_u *)local_70;
            *(uint64_u *)(v26 + 40) = *(uint64_u *)&local_70[16];
            break;
        }
        v19 = 0;
    continue_b13:
        sub_14019f780(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 192)), v19 << 1);
    }
    return;
}

struct s_145061500_0 *sub_145061500(struct s_145061500_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_32 = 0;
    a1->f0x4_32 = a3;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)a2;
    return a1;
}

int8_t sub_145061520(uint16_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)a1 << 4) - 16;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(((char *)(a2)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 16;
        } else {
            break;
        }
    }
    return v3;
}

void sub_145061550(struct s_145061550_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x2_16;
    if (__builtin_expect(!!(v1 == a1->f0x0_16), 0)) {
        sub_144375390(a1, (uint16_t)((v1 > 1 ? (uint32_t)v1 >> 1 : 1) + v1));
        v2 = a1->f0x2_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x2_16 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint32_t)(uint16_t)v2 << 4);
    *(uint64_u *)v4 = a2;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    return;
}

void sub_1450615c0(struct s_1450615c0_0 *a1, fn_t a2, uint64_t a3, uint32_t a4)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_1450615c0_32 *v4;

    if (__builtin_expect(!!(a1->f0x30_16 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c17c70)));
    v1 = a1->f0x30_16;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_141fa0080_2 *)(*(ptr_u *)(a1->f0x28_64 + (v2 << 3))));
        if (v4->f0x18_8 != (uint8_t)a4) goto continue_b8;
        v5 = v4->f0x0_64;
        if (v5 == 0) goto continue_b8;
        if ((uint8_t)a2(v5, a3, a1, a4)   == 0) break;
        v3 = a1->f0x30_16;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))); return;
}

void sub_145061660(struct s_145061660_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v8, *v11, *v14, *v27;
    uint64_t v2, v3, v20, v31;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v28, v29,
        v30;
    uint8_t v6;
    uint128_t v12;
    uint8_t local_60[24];

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_145061520(a1->f0x2_16, v1, ((uint64_t)(a2))) != 0), 0)) {
        return;
    }
    if (VCALL(a2, 8)(a2, v1)   == 0) {
        return;
    }
    if (VCALL(a2, 4)(a2)   == 0) {
        return;
    }
    sub_145061550(a1, ((uint64_t)(a2)));
    sub_14019d650(((struct s_140005030_32 *)(local_60)), a3);
    v2 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v6 = (uint8_t)v4 & 0x7f;
    v5 = v4 >> 7;
    for (;;) {
        v7 = a1->f0xc0_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0xc8_64;
            v9 = v7 - 1;
            v10 = v5 & v9;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v14)) + (v16 << 5)) == (uint64_t)a2) {
                            v17 = v7 << 4;
                            v18 = v16 | (v10 << 4);
                            if (v18 == v17) {
                                return;
                            }
                            v19 = v17 - 1;
                            v20 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v20 >> 4) * 528 + ((uint32_t)v20 & 0xf)))) {
                                    return;
                                }
                                if (v19 != (uint32_t)v20) {
                                    v20 = (uint32_t)(v20 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v21 = (v15 - 1) & v15;
                        if (v21 == 0) break;
                        v15 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v23 = a1->f0xc4_32;
            if (v23 == v7 * 1392 / 100) {
                v24 = v23;
                goto continue_b15;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v11)) + v25) = v6;
            a1->f0xc4_32 = a1->f0xc4_32 + 1;
            v26 = (v10 << 4) | v25;
            v27 = (void *)a1->f0xc8_64;
            v28 = a1->f0xc0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 528 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            v31 = ((v29 & 0xf) << 5) + ((uint64_t)v27 + (uint64_t)(v29 >> 4) * 528);
            *(ptr_u *)(v31 + 16) = a2;
            *(uint128_u *)(v31 + 24) = *(uint128_u *)local_60;
            *(uint64_u *)(v31 + 40) = *(uint64_u *)&local_60[16];
            break;
        }
        v24 = 0;
    continue_b15:
        sub_14019f780(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 192)), v24 << 1);
    }
    return;
}

void sub_1450618c0(struct s_1450618c0_0 *a1)
{
    uint32_t v1, v4, v6, v9, v11, v12, v13, v14, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v44, v45, v46, v47, v48, v50, v51, v54,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v70, v71, v72, v75, v76, v77, v78, v87, v88, v96,
        v99, v100, v101;
    int32_t v2;
    int64_t v3;
    void *v5, *v8, *v10, *v18, *v21, *v43, *v52, *v55, *v68, *v81, *v83, *v85, *v90, *v91, *v92, *v94,
        *v95, *v102;
    uint64_t v7, v40, v41, v65, v66, v67, v74, v79, v80, v82, v89, v97, v98;
    uint8_t v15;
    uint128_t v19, v49, v53, v69, v86;
    struct s_1450618c0_32 *v73;
    struct s_14019c270_0 *v84;
    struct s_14019c270_0 *v93;

    v1 = a1->f0x154_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x158_64;
        for (;;) {
            v6 = a1->f0x20_32;
            if (v6 != 0) {
                v7 = v3 << 2;
                v8 = ((char *)(v5)) + v7;
                v9 = *(uint32_u *)v8;
                v10 = (void *)a1->f0x30_64;
                v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v11 = v6 - 1;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = v14 >> 7;
                for (;;) {
                    v17 = v16 & v11;
                    v18 = ((char *)(v10)) + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = ((char *)(v18)) + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            v24 = *(uint32_u *)(((char *)(v21)) + (v23 << 4));
                            v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                            if (((v26 >> 16) ^ v26) != v14) goto continue_145061a47;
                            v27 = v6 << 4;
                            v28 = v23 | (v17 << 4);
                            if (__builtin_expect(!!(v28 == v27), 1)) {
                                v29 = v27;
                                goto break_b12;
                            }
                            v30 = v28;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                                    v29 = v30;
                                    goto break_b12;
                                }
                                v31 = v30 + 1;
                                v30 = v31;
                            } while (v27 != v30);
                            v29 = v27;
                            goto break_b12;
                        continue_145061a47:
                            v32 = (v22 - 1) & v22;
                            v22 = v32;
                        } while (v22 != 0);
                    }
                    v33 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v33 != 0) break;
                    v16 = v17 + 1;
                }
                v34 = a1->f0x24_32;
                if (v34 == v6 * 1392 / 100) {
                    v35 = v34;
                    goto continue_b57;
                }
                v36 = ctz32(v33);
                *(uint8_t *)(((char *)(v18)) + v36) = v15;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v37 = (v17 << 4) | v36;
                v10 = (void *)a1->f0x30_64;
                v38 = a1->f0x20_32 << 4;
                if (__builtin_expect(!!(v37 == v38), 1)) {
                    v29 = v37;
                } else {
                    v29 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                        v39 = v29 + 1;
                        if (v38 == v39) {
                            v29 = v38;
                            break;
                        }
                        v29 = v39;
                    }
                }
                v40 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v10);
                sub_144df8490(((void *)(v40 + 16)), *(uint32_u *)v8);
                *(uint64_u *)(v40 + 24) = 0;
                break;
            }
            v35 = 0;
        continue_b57:
            sub_1401a0620(((struct s_1401a0620_0 *)(((char *)((void *)a1)) + 32)), v35 << 1);
        }
    break_b12:
        v41 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v10) + 24;
        sub_145061e90(((struct s_14037f420_0 *)(*(uint64_u *)v41)));
        if ((uint8_t)sub_145061ea0(((struct s_145061ea0_0 *)(*(uint64_u *)v41))) == 0) goto continue_b13;
        v42 = a1->f0x20_32;
        if (__builtin_expect(!!(v42 != 0), 0)) {
            v43 = (void *)a1->f0x30_64;
            v44 = *(uint32_u *)(a1->f0x158_64 + v7);
            v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
            v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
            v47 = (v46 >> 16) ^ v46;
            v48 = v42 - 1;
            v49 = (uint8_t)v47 & 0x7f;
            v50 = v47 >> 7;
            for (;;) {
                v51 = v50 & v48;
                v52 = ((char *)(v43)) + (uint64_t)v51 * 272;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = ((char *)(v52)) + 16;
                    v56 = (uint16_t)v54;
                    do {
                        v57 = ctz32(v56);
                        v58 = *(uint32_u *)(((char *)(v55)) + (v57 << 4));
                        v59 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                        v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                        if (((v60 >> 16) ^ v60) != v47) goto continue_145061ca3;
                        v61 = (v51 << 4) | v57;
                        if (v61 == -1) goto break_b53;
                        v62 = v61 >> 4;
                        v63 = v62;
                        v64 = v57 & 0xf;
                        v65 = v42;
                        for (;;) {
                            v66 = v62;
                            v67 = v66 * 272;
                            v68 = ((char *)(v43)) + v67;
                            v69 = *(uint128_t *)v68;
                            v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                            v71 = v70 == 0 ? 16 : ctz32(v70);
                            if (__builtin_expect(!!(v62 != v63), 0)) {
                                if (v71 == 0) break;
                                v72 = v65 - 1;
                                v73 = ((struct s_1400262f0_0 *)(((char *)(v68)) + 16));
                                v74 = 0;
                                while ((v75 = v73->f0x0_32, v76 = ((v75 >> 16) ^ v75) * 0x85ebca6b, v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35, v78 = ((v77 >> 7) ^ (v77 >> 23)) & v72, v63 - v78 + (v63 < v78 ? (uint32_t)v65 : 0) > (v62 < v78 ? (uint32_t)v65 : 0) + (v62 - v78))) {
                                    v74 = v74 + 1;
                                    if (v71 == v74) {
                                        v79 = v71;
                                        goto L_b36;
                                    }
                                    v73 = ((struct s_1400262f0_0 *)(((char *)((void *)v73)) + 16));
                                }
                                v80 = v64;
                                v81 = ((char *)(v43)) + (uint64_t)v63 * 272;
                                *(uint8_t *)(((char *)(v81)) + v80) = *(uint8_t *)(((char *)(v68)) + v74);
                                v82 = (v80 << 4) + (uint64_t)v81;
                                *(uint32_u *)(v82 + 16) = v73->f0x0_32;
                                v83 = (void *)(v82 + 24);
                                v84 = ((struct s_14019c270_0 *)(*(ptr_u *)v83));
                                v85 = (void *)v73->f0x8_64;
                                if (v84 != v85) {
                                    v73->f0x8_64 = 0;
                                    *(ptr_u *)v83 = v85;
                                    sub_14019c270(v84);
                                }
                                v68 = (void *)(a1->f0x30_64 + v67);
                                v86 = *(uint128_t *)v68;
                                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                v79 = v87 != 0 ? ctz32(v87) : 16;
                            } else {
                                v79 = v71;
                                v74 = v64;
                            }
                            v88 = v79 - 1;
                            if (v88 == (uint32_t)v74) {
                                v63 = v66;
                                v64 = v74;
                            } else {
                                v89 = (uint32_t)v74;
                                *(uint8_t *)(((char *)(v68)) + v89) = *(uint8_t *)(((char *)(v68)) + v88);
                                v90 = ((char *)(v68)) + ((uint64_t)v88 << 4);
                                v91 = ((char *)(v68)) + (v89 << 4);
                                *(uint32_u *)(((char *)(v91)) + 16) = *(uint32_u *)(((char *)(v90)) + 16);
                                v92 = ((char *)(v91)) + 24;
                                v93 = ((struct s_14019c270_0 *)(*(ptr_u *)v92));
                                v94 = ((char *)(v90)) + 24;
                                v95 = *(ptr_u *)v94;
                                if (v93 != v95) {
                                    *(uint64_u *)v94 = 0;
                                    *(ptr_u *)v92 = v95;
                                    sub_14019c270(v93);
                                }
                                v63 = v66;
                                v64 = v88;
                            }
                        L_b36:
                            v43 = (void *)a1->f0x30_64;
                            if ((uint32_t)v79 != 16) break;
                            v96 = a1->f0x20_32;
                            v62 = (v62 + 1) & (v96 - 1);
                            v65 = v96;
                        }
                        v97 = (uint64_t)v63 * 272 + (uint64_t)v43;
                        v98 = v64;
                        *(uint8_t *)(v98 + v97) = 128;
                        sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)((v98 << 4) + v97 + 24))));
                        a1->f0x24_32 = a1->f0x24_32 - 1;
                        goto break_b53;
                    continue_145061ca3:
                        v99 = (v56 - 1) & v56;
                        v56 = v99;
                    } while (v56 != 0);
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                v50 = v51 + 1;
            }
        }
    break_b53:
        v100 = a1->f0x154_32;
        v101 = v100 - 1;
        if (v100 != v4) {
            v102 = (void *)a1->f0x158_64;
            *(uint32_u *)(((char *)(v102)) + v7) = *(uint32_u *)(((char *)(v102)) + ((uint64_t)v101 << 2));
        }
        a1->f0x154_32 = v101;
    continue_b13:
        if (__builtin_expect(!!(v3 > 0), 0)) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_145061e90(struct s_145061f00_0 *a1)
{
    sub_145061f00(a1); return;
}

int8_t sub_145061ea0(struct s_145061ea0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_145061ef0(a1->f0x4_32) == 0), 0)) {
        if ((uint8_t)sub_14019d850(a1) == 0) {
            if ((uint8_t)sub_14019d860(((struct s_140001550_33 *)(a1->f0xbd0_64))) == 0) {
                v1 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xbe8_8);
                return (uint8_t)v1 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_145061ef0(uint32_t a1)
{
    return sub_1450903f0(a1);
}

void sub_145061f00(struct s_145061f00_0 *a1)
{
    int32_t v1;
    int64_t v2, v5;
    void *v3, *v6, *v9, *v12, *v15, *v16, *v19;
    uint64_t v4, v8, v10, v13, v14;
    uint32_t v7, v11;
    uint128_t v17, v18;
    v256_t v20;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = v1;
    v3 = (void *)a1->f0x10_64;
    v4 = (int64_t)v1 * 304;
    for (;;) {
        v5 = v2 - 1;
        v6 = ((char *)(v3)) + v5 * 304;
        if ((uint8_t)sub_145062080(((struct s_145062080_0 *)(v6))) != 0) goto continue_b3;
        v7 = a1->f0x4_32;
        v8 = v7 - 1;
        if (__builtin_expect(!!((uint64_t)v2 != v7), 0)) {
            v9 = ((char *)(v6)) + 4;
            *(uint32_u *)v9 = 0;
            v10 = v8 * 304 + (uint64_t)v3;
            v11 = *(uint32_u *)(v10 + 4);
            if (__builtin_expect(!!(v11 != 0), 1)) {
                if (__builtin_expect(!!(*(uint32_u *)v6 < v11), 0)) {
                    *(uint32_u *)v6 = v11;
                }
                local_58 = v11;
                v12 = ((char *)(v3)) + v4;
                local_48 = v10;
                v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 6);
                local_50 = v13;
                v14 = 0;
                do {
                    v15 = (void *)(v10 + v14);
                    v16 = ((char *)(v12)) + v14;
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v16 - 296)))->ctor(((struct s_14169f970_2 *)(((char *)(v15)) + 8)));
                    v17 = *(uint128_u *)(((char *)(v15)) + 40);
                    v18 = *(uint128_u *)(((char *)(v15)) + 52);
                    v19 = ((char *)(v16)) - 236;
                    local_60 = (uint64_t)v19;
                    *(uint128_u *)(((char *)(v16)) - 264) = v17;
                    *(uint128_u *)(((char *)(v16)) - 252) = v18;
                    sub_144df8490(v19, *(uint32_u *)(((char *)(v15)) + 68));
                    v14 = v14 + 72;
                    *(uint32_u *)(((char *)(v16)) - 232) = *(uint32_u *)(((char *)(v15)) + 72);
                    *(uint8_t *)(((char *)(v16)) - 228) = *(uint8_t *)(((char *)(v15)) + 76);
                } while (v13 != v14);
                *(uint32_u *)v9 = v11;
            }
            *(uint32_u *)(((char *)(v6)) + 288) = *(uint32_u *)(v10 + 288);
            v20 = *(v256_u *)(v10 + 224);
            *(v256_u *)(((char *)(v6)) + 256) = *(v256_u *)(v10 + 256);
            *(v256_u *)(((char *)(v6)) + 224) = v20;
            v8 = a1->f0x4_32 - 1;
            v3 = (void *)a1->f0x10_64;
        }
        a1->f0x4_32 = v8;
        *(uint64_u *)(((char *)(v3)) + v8 * 304) = 3;
    continue_b3:
        if (v2 > 1) {
            v2 = v5;
            v4 = v4 - 304;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_145062080(struct s_145062080_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x6a_16 | a1->f0x22_16 | a1->f0xb2_16;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

void sub_1450620a0(struct s_1450620a0_0 *a1, struct s_1450620a0_1 *a2)
{
    uint64_t v1, v9, v11, v13, v15, v16, v17, v18, v19, v26, v29;
    uint32_t v2, v21, v23, v24, v25, v28;
    uint8_t v3, v4, v5, v6;
    void *v7, *v8, *v10, *v12, *v14, *v20, *v22;
    struct s_1450620a0_33 *v27;
    uint8_t local_d0[26];
    uint8_t local_b0[26];
    uint8_t local_90[26];
    uint8_t local_70[26];
    uint8_t local_50[17];

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145a54f10), 0)) {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a2);
    } else {
        v2 = 9;
    }
    if (__builtin_expect(!!((uint8_t)sub_145062850(v2) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14019da10(v2) != 0), 0)) {
            v3 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 74);
            *(ptr_u *)&local_d0[8] = a2;
            *(uint8_t *)&local_d0[16] = v3;
            *(ptr_u *)local_d0 = (void *)&g_14669edf0;
            *(uint16_u *)&local_d0[24] = 0;
            v4 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 75);
            *(ptr_u *)&local_70[8] = a2;
            *(uint8_t *)&local_70[16] = v4;
            *(ptr_u *)local_70 = (void *)&g_14669edf0;
            *(uint16_u *)&local_70[24] = 1;
            v5 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 76);
            *(ptr_u *)&local_90[8] = a2;
            *(uint8_t *)&local_90[16] = v5;
            *(ptr_u *)local_90 = (void *)&g_14669edf0;
            *(uint16_u *)&local_90[24] = 2;
            v6 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 77);
            *(ptr_u *)&local_b0[8] = a2;
            *(uint8_t *)&local_b0[16] = v6;
            *(ptr_u *)local_b0 = (void *)&g_14669edf0;
            *(uint16_u *)&local_b0[24] = 3;
            v7 = (void *)(a1->f0x190_64 + 80);
            if (v2 != 10) {
                sub_1449551b0(((struct s_14002dec0_2 *)(v7)), ((struct s_14019f9a0_0 *)(local_d0)));
                sub_1449551b0(((struct s_14002dec0_2 *)(a1->f0x190_64 + 120)), ((struct s_14019f9a0_0 *)(local_70)));
                sub_1449551b0(((struct s_14002dec0_2 *)(a1->f0x190_64 + 160)), ((struct s_14019f9a0_0 *)(local_90)));
                sub_1449551b0(((struct s_14002dec0_2 *)(a1->f0x190_64 + 200)), ((struct s_14019f9a0_0 *)(local_b0)));
            } else {
                sub_14019f960(((struct s_14002dec0_2 *)(v7)), ((struct s_14019f9a0_0 *)(local_d0)));
                sub_14019f960(((struct s_14002dec0_2 *)(a1->f0x190_64 + 120)), ((struct s_14019f9a0_0 *)(local_70)));
                sub_14019f960(((struct s_14002dec0_2 *)(a1->f0x190_64 + 160)), ((struct s_14019f9a0_0 *)(local_90)));
                sub_14019f960(((struct s_14002dec0_2 *)(a1->f0x190_64 + 200)), ((struct s_14019f9a0_0 *)(local_b0)));
            }
        } else if ((uint8_t)sub_14019da00(v2) != 0) {
            v8 = (void *)(a1->f0x190_64 + 80);
            v9 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 2);
            ((struct class_146698d80 *)((struct class_146698d80 *)local_d0))->ctor(a2, (uint8_t)v9, 0);
            *(ptr_u *)local_d0 = (void *)&g_14669b250;
            sub_14019f660(((struct s_14002dec0_2 *)(v8)), ((struct s_14019da30_1 *)(local_d0)));
            v10 = (void *)(a1->f0x190_64 + 120);
            v11 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 3);
            ((struct class_146698d80 *)((struct class_146698d80 *)local_d0))->ctor(a2, (uint8_t)v11, 1);
            *(ptr_u *)local_d0 = (void *)&g_14669b250;
            sub_14019f660(((struct s_14002dec0_2 *)(v10)), ((struct s_14019da30_1 *)(local_d0)));
            v12 = (void *)(a1->f0x190_64 + 160);
            v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 4);
            ((struct class_146698d80 *)((struct class_146698d80 *)local_d0))->ctor(a2, (uint8_t)v13, 0);
            *(ptr_u *)local_d0 = (void *)&g_14669fe60;
            sub_14019f6a0(((struct s_14002dec0_2 *)(v12)), ((struct s_14019da30_1 *)(local_d0)));
            v14 = (void *)(a1->f0x190_64 + 200);
            v15 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 5);
            ((struct class_146698d80 *)((struct class_146698d80 *)local_d0))->ctor(a2, (uint8_t)v15, 1);
            *(ptr_u *)local_d0 = (void *)&g_14669fe60;
            sub_14019f6a0(((struct s_14002dec0_2 *)(v14)), ((struct s_14019da30_1 *)(local_d0)));
        }
    } else {
        v16 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_70))->ctor_2(a2, (uint8_t)v16, 0);
        *(ptr_u *)local_70 = (void *)&g_14669bc60;
        ((struct class_146698b00 *)((struct class_146698b00 *)local_d0))->ctor_2(a2, *(uint8_t *)&local_70[16], 0);
        *(ptr_u *)local_d0 = (void *)&g_14669bc60;
        v17 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 3);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_90))->ctor_2(a2, (uint8_t)v17, 1);
        *(ptr_u *)local_90 = (void *)&g_14669bc60;
        ((struct class_146698b00 *)((struct class_146698b00 *)local_70))->ctor_2(a2, *(uint8_t *)&local_90[16], 1);
        *(ptr_u *)local_70 = (void *)&g_14669bc60;
        v18 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_b0))->ctor_2(a2, (uint8_t)v18, 0);
        *(ptr_u *)local_b0 = (void *)&g_14669fee0;
        ((struct class_146698b00 *)((struct class_146698b00 *)local_90))->ctor_2(a2, *(uint8_t *)&local_b0[16], 0);
        *(ptr_u *)local_90 = (void *)&g_14669fee0;
        v19 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 5);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_50))->ctor_2(a2, (uint8_t)v19, 1);
        *(ptr_u *)local_50 = (void *)&g_14669fee0;
        ((struct class_146698b00 *)((struct class_146698b00 *)local_b0))->ctor_2(a2, *(uint8_t *)&local_50[16], 1);
        *(ptr_u *)local_b0 = (void *)&g_14669fee0;
        v20 = (void *)(a1->f0x190_64 + 80);
        if (__builtin_expect(!!(v2 != 9), 0)) {
            sub_14019f5c0(((struct s_14002dec0_2 *)(v20)), ((struct s_14019da30_1 *)(local_d0)));
            sub_14019f5c0(((struct s_14002dec0_2 *)(a1->f0x190_64 + 120)), ((struct s_14019da30_1 *)(local_70)));
            sub_14019f620(((struct s_14002dec0_2 *)(a1->f0x190_64 + 160)), ((struct s_14019da30_1 *)(local_90)));
            sub_14019f620(((struct s_14002dec0_2 *)(a1->f0x190_64 + 200)), ((struct s_14019da30_1 *)(local_b0)));
        } else {
            sub_145062870(((struct s_14002dec0_2 *)(v20)), ((struct s_14019da30_1 *)(local_d0)));
            sub_145062870(((struct s_14002dec0_2 *)(a1->f0x190_64 + 120)), ((struct s_14019da30_1 *)(local_70)));
            sub_1450628d0(((struct s_14002dec0_2 *)(a1->f0x190_64 + 160)), ((struct s_14019da30_1 *)(local_90)));
            sub_1450628d0(((struct s_14002dec0_2 *)(a1->f0x190_64 + 200)), ((struct s_14019da30_1 *)(local_b0)));
        }
    }
    v21 = a1->f0x20_32;
    v23 = v21 << 4;
    v22 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4);
    if (v26 == (uint64_t)(v21 & 0xfffffff) * 272) {
        return;
    }
    v27 = ((struct s_1450620a0_33 *)(((char *)(v22)) + (v26 + 16)));
    do {
        sub_1450626a0(((struct s_1450626f0_0 *)(v27->f0x8_64)), a2);
        if (v24 == v23) {
            v28 = v23;
            goto continue_b20;
        }
        v28 = v24 + 1;
        for (;;) {
            if (v28 >= v23) {
                if (__builtin_expect(!!(v28 == v23), 1)) {
                    v28 = v23;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v28 = v28 + 1;
        }
    continue_b20:
        v29 = ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + (uint64_t)v22);
        v27 = (struct s_1450620a0_33 *)(v29 + 16);
        v24 = v28;
    } while (v29 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 272 + a1->f0x30_64);
    return;
}

void sub_1450626a0(struct s_1450626f0_0 *a1, void *a2)
{
    sub_1450626f0(a1, a2);
    sub_1450626c0(a1); return;
}

void sub_1450626c0(void *a1)
{
    sub_1450626d0(((char *)(a1)) + 2992); return;
}

void sub_1450626d0(void *a1)
{
    sub_1450626e0(a1); return;
}

void sub_1450626e0(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_1450626f0(struct s_1450626f0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1450626f0_32 *v2;
    uint64_t v3, v5;
    void *v6;
    uint8_t local_38[12];

    a1->f0x9a8_64 = (uint64_t)a2;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450626f0_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 304;
    do {
        v4 = v2->f0xe8_32;
        v5 = *(uint64_u *)(*(uint64_u *)a2 + 24);
        if (__builtin_expect(!!(v5 != (uint64_t)class_146696f80__vf3), 0)) {
            ((fn_t)v5)(a2, local_38, v4);
        } else {
            if (v4 == -1) {
                v6 = NULL;
            } else {
                v6 = a2;
            }
            *(ptr_u *)local_38 = v6;
            *(uint32_u *)&local_38[8] = v4;
        }
        sub_145062780(((struct s_145062780_0 *)(v2)), ((struct s_14001cf40_32 *)(local_38)));
        v2 = ((struct s_14026c2d0_33 *)(((char *)((void *)v2)) + 304));
        v3 = v3 - 304;
    } while (v3 != 0);
    return;
}

void sub_145062780(struct s_145062780_0 *a1, struct s_145062780_1 *a2)
{
    struct s_145062780_32 *v1;
    uint32_t v2;
    void *v3, *v7, *v8;
    uint64_t v4, v5, v6;

    *(uint128_u *)(((char *)((void *)a1)) + 224) = *(uint128_u *)a2;
    v1 = (struct s_145062780_32 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    } else {
        v3 = (void *)v1->f0x0_64;
        v4 = *(uint64_u *)(((char *)(v3)) + 240);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_144e05fe0), 0)) {
            v5 = ((fn_t)v4)(v1, v2);
            v3 = (void *)v1->f0x0_64;
        } else {
            v5 = sub_144e05fe0(v1, v2);
        }
        v6 = *(uint64_u *)(((char *)(v3)) + 264);
        v7 = ((char *)((void *)a1)) + 240;
        if (__builtin_expect(!!(v6 != (uint64_t)class_146696f80__vf33), 0)) {
            ((fn_t)v6)(v1, (uint32_t)v5, v7);
        } else {
            v8 = ((char *)((void *)v1)) + 16;
            sub_144f64580(((struct class_146696f80 *)(v8)), (uint32_t)v5, v7);
        }
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    return;
}

uint64_t sub_145062850(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)612 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 10));
}

struct s_145062870_0 *sub_145062870(struct s_145062870_0 *a1, struct s_14019da60_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 3), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 3;
        ((struct class_14669bc60 *)((struct class_14669bc60 *)a1))->ctor(a2);
    } else {
        sub_1450628b0(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

void sub_1450628b0(struct s_1450628b0_0 *a1, struct s_1450628b0_1 *a2)
{
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

struct s_1450628d0_0 *sub_1450628d0(struct s_1450628d0_0 *a1, struct s_14019da30_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 4), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 4;
        ((struct class_14669fee0 *)((struct class_14669fee0 *)a1))->ctor(a2);
    } else {
        sub_1450628b0(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

void sub_145062910(struct s_145062910_0 *a1, void *a2, struct s_145062910_2 *a3, struct s_145062910_3 *a4)
{
    struct s_145062910_32 *v1, *v13, *v104;
    uint64_t v2, v3, v5, v226;
    struct s_145062910_33 *v4, *v6, *v7, *v106, *v181, *v182, *v290, *v320;
    uint32_t v8, v183;
    struct s_140a9e210_0 *v9;
    uint128_t v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v291,
        v293, v295, v296, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319;
    void *v57, *v89, *v166, *v292, *v294, *v297;
    struct s_1400746e0_0 *v105;
    struct s_1401b5a00_0 *v184;
    v256_t v321;
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_118[64];

    if (__builtin_expect(!!(a1->f0x20_32 == 0), 1)) {
        return;
    }
    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = (struct s_145062910_32 *)a1->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v2 != (uint64_t)class_14633c140__vf26), 0)) {
        v3 = ((fn_t)v2)(v1, class_14633c140__vf26);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))class_14633c140__vf26)((struct class_14633c140 *)v1, 128);
    }
    if ((uint32_t)v3 != 3) {
        v4 = (struct s_145062910_33 *)a1->f0x40_64;
        v5 = VCALL(v4, 1)(v4);
        if (a3->f0x60_8 == 1) {
            v6 = (struct s_145062910_33 *)a1->f0x40_64;
            VCALL(v6, 4)(v6, local_168, a1->f0x18_64);
            if (__builtin_expect(!!((uint32_t)v5 == 3), 0)) {
                v7 = (struct s_145062910_33 *)a1->f0x40_64;
                *(uint32_u *)local_128 = 0;
                *(uint64_u *)&local_128[8] = 0;
                sub_140092f40(((struct s_140092f40_0 *)(local_128)), v7->f0x50_32, ((void *)(a1->f0x18_64)));
                v8 = *(uint32_u *)local_128;
                v9 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_128[8]));
                if ((uint8_t)sub_14505bd10(v8, v9) != 0) {
                    v10 = *(uint128_t *)local_168;
                    v11 = *(uint128_t *)&local_168[16];
                    v12 = *(uint128_t *)&local_168[32];
                    v13 = (struct s_145062910_32 *)a1->f0x18_64;
                    v14 = *(uint128_t *)&local_168[48];
                    v15 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
                    v17 = v_fadd32x4(v16, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
                    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v19 = rsqrtps(v18);
                    v20 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
                    v21 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
                    v23 = v_fadd32x4(v20, v22);
                    v24 = v_fsub32x4(v20, v22);
                    v25 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                    v26 = *(uint32_u *)&local_168[40];
                    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                    v28 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
                    v29 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
                    v30 = (uint32_t)v25;
                    v31 = v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7));
                    v32 = *(uint32_u *)&local_168[20];
                    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                    v34 = *(uint32_u *)local_168;
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = v_select32x4(v_fcmp_olt32x4(v33, v27) & v_fcmp_olt32x4(v35, v27), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v33), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v18, 4, 1, 2, 3))));
                    v37 = (uint32_t)v_fcmp_olt32x4(0, v17);
                    v38 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31, v36);
                    sub_14505bc80(v8, v9, local_118, ((struct class_146699e40 *)(VCALL(v13, 8)(v13, v31, v36, 0.0))), 0);
                    v39 = *(uint128_t *)local_118;
                    v40 = *(uint32_u *)local_118;
                    v41 = *(uint32_u *)&local_118[4];
                    v42 = *(uint32_u *)&local_118[8];
                    v43 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                    v44 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                    v45 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
                    v46 = v_fadd32x4(v45, v45);
                    v47 = *(uint32_u *)&local_118[12];
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v50 = v_shuffle32x4(v49, v38, 0, 5, 2, 7);
                    v51 = v_shuffle32x4(v49, v38, 4, 1, 2, 7);
                    v52 = *(uint128_t *)a3;
                    v53 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle64x2(v38, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v38, v48))));
                    v54 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v55 = v_shuffle32x4(v53 ^ u128(0x8000000080000000, 0x8000000080000000), v53, 0, 1, 2, 7);
                    v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                    v57 = ((char *)((void *)a3)) + 16;
                    v58 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43))), v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fadd32x4(v14, *(uint128_u *)&local_118[16])))), *(uint128_u *)v57);
                    v59 = v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7));
                    v60 = v_fmuladd32x4(v59, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v58, v58, 2, 0, 5, 7)));
                    v61 = v_fadd32x4(v60, v60);
                    v62 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
                    v63 = v_shuffle32x4(v54, v52, 0, 5, 2, 7);
                    v64 = (uint32_t)v53;
                    v65 = v_shuffle32x4(v54, v52, 4, 1, 2, 7);
                    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6)), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v52, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v52, v62))))));
                    *(uint128_t *)v57 = v_fadd32x4(v_fmuladd32x4(v62, v61, v58), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v56)));
                }
            } else if ((uint32_t)v5 != 2) {
                v66 = *(uint128_t *)local_168;
                v67 = *(uint128_t *)&local_168[16];
                v68 = *(uint128_t *)&local_168[32];
                v69 = v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 6), v_shuffle32x4(v69, v69, 1, 2, 4, 5));
                v71 = v_fadd32x4(v70, v_shuffle32x4(v69, v69, 0, 1, 6, 4));
                v72 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v69, v70), v71, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v73 = rsqrtps(v72);
                v74 = v_shuffle32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v66, 2, 0, 5, 4);
                v75 = v_shuffle32x4(v_shuffle32x4(v66, v67, 4, 5, 2, 3), v68, 0, 5, 2, 3);
                v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 4);
                v77 = v_fadd32x4(v74, v76);
                v78 = v_fsub32x4(v74, v76);
                v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v80 = *(uint32_u *)&local_168[40];
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = v_shuffle32x4(v77, v78, 4, 1, 2, 3);
                v83 = v_shuffle32x4(v77, v78, 0, 5, 2, 3);
                v84 = (uint32_t)v79;
                v85 = *(uint32_u *)local_168;
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = *(uint32_u *)&local_168[20];
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = ((char *)((void *)a3)) + 16;
                v90 = v_fsub32x4(*(uint128_t *)v89, *(uint128_u *)&local_168[48]);
                v91 = *(uint128_t *)a3;
                v92 = (uint32_t)v_fcmp_olt32x4(0, v71);
                v93 = v_select32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v_shuffle32x4(v78, v72, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v86, v81) & v_fcmp_olt32x4(v88, v81), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v77, v78, 1, 0, 6, 6), v72, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v86, v88), v_fmul32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v72, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v72, 4, 1, 2, 3)))));
                v94 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
                v95 = v_shuffle32x4(v93 ^ u128(0x8000000080000000, 0x8000000080000000), v93, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
                v97 = v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7));
                v98 = v_fmuladd32x4(v97, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v96, v_shuffle32x4(v90, v90, 2, 0, 5, 7)));
                v99 = v_fadd32x4(v98, v98);
                v100 = v_shuffle32x4(v94, v91, 0, 5, 2, 7);
                v101 = v_shuffle32x4(v93, v93, 3, 3, 7, 7);
                v102 = (uint32_t)v93;
                v103 = v_shuffle32x4(v94, v91, 4, 1, 2, 7);
                *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6)), v_shuffle32x4(v103, v103, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle64x2(v91, v94, 1, 2), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v101, v91))))));
                *(uint128_t *)v89 = v_fadd32x4(v_fmuladd32x4(v101, v99, v90), v_fmuladd32x4(v97, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v96)));
            } else {
                v104 = (struct s_145062910_32 *)a1->f0x18_64;
                v105 = (struct s_1400746e0_0 *)VCALL(v104, 8)(v104);
                if (v105 != NULL) {
                    v106 = (struct s_145062910_33 *)a1->f0x40_64;
                    *(uint32_u *)local_128 = 0;
                    if ((uint8_t)sub_1400746e0(v105, v106->f0x50_32, local_128) != 0) {
                        v107 = *(uint128_t *)local_168;
                        v108 = *(uint128_t *)&local_168[16];
                        v109 = *(uint128_t *)&local_168[32];
                        v110 = *(uint32_u *)&local_168[40];
                        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                        v112 = *(uint128_t *)&local_168[48];
                        v113 = v_shuffle32x4(v109, v_shuffle32x4(v107, v108, 0, 5, 2, 3), 4, 5, 2, 3);
                        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 6), v_shuffle32x4(v113, v113, 1, 2, 4, 5));
                        v115 = v_fadd32x4(v114, v_shuffle32x4(v113, v113, 0, 1, 6, 4));
                        v116 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v113, v114), v115, 0, 1, 2, 7));
                        v117 = rsqrtps(v116);
                        v118 = v_shuffle32x4(v_shuffle32x4(v108, v109, 4, 5, 2, 3), v107, 2, 0, 5, 4);
                        v119 = v_shuffle32x4(v_shuffle32x4(v107, v108, 4, 5, 2, 3), v109, 0, 5, 2, 3);
                        v120 = v_shuffle32x4(v119, v119, 1, 2, 4, 4);
                        v121 = v_fadd32x4(v118, v120);
                        v122 = v_fsub32x4(v118, v120);
                        v123 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117));
                        v124 = v_shuffle32x4(v121, v122, 4, 1, 2, 3);
                        v125 = v_shuffle32x4(v121, v122, 0, 5, 2, 3);
                        v126 = (uint32_t)v123;
                        v127 = *(uint32_u *)&local_168[20];
                        v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                        v129 = *(uint32_u *)local_168;
                        v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                        v131 = (uint32_t)v_fcmp_olt32x4(0, v115);
                        v132 = v_select32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_shuffle32x4(v122, v116, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v128, v111) & v_fcmp_olt32x4(v130, v111), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v121, v122, 1, 0, 6, 6), v116, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v130, v128), v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v116, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v116, 4, 1, 2, 3)))));
                        sub_144ec0a70(v105, *(uint32_u *)local_128, local_118);
                        v133 = *(uint128_t *)local_118;
                        v134 = *(uint128_t *)&local_118[16];
                        v135 = *(uint128_t *)&local_118[32];
                        v136 = v_shuffle32x4(v135, v_shuffle32x4(v133, v134, 0, 5, 2, 3), 4, 5, 2, 3);
                        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 6), v_shuffle32x4(v136, v136, 1, 2, 4, 5));
                        v138 = v_fadd32x4(v137, v_shuffle32x4(v136, v136, 0, 1, 6, 4));
                        v139 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v136, v137), v138, 0, 1, 2, 7));
                        v140 = (uint32_t)v_fcmp_olt32x4(0, v138);
                        v141 = rsqrtps(v139);
                        v142 = v_shuffle32x4(v_shuffle32x4(v134, v135, 4, 5, 2, 3), v133, 2, 0, 5, 4);
                        v143 = v_shuffle32x4(v_shuffle32x4(v133, v134, 4, 5, 2, 3), v135, 0, 5, 2, 3);
                        v144 = v_shuffle32x4(v143, v143, 1, 2, 4, 4);
                        v145 = v_fadd32x4(v142, v144);
                        v146 = v_fsub32x4(v142, v144);
                        v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v148 = *(uint32_u *)&local_118[40];
                        v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                        v150 = v_shuffle32x4(v145, v146, 4, 1, 2, 3);
                        v151 = v_shuffle32x4(v145, v146, 0, 5, 2, 3);
                        v152 = (uint32_t)v147;
                        v153 = *(uint32_u *)local_118;
                        v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
                        v155 = *(uint32_u *)&local_118[20];
                        v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                        v157 = v_select32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v_shuffle32x4(v146, v139, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v154, v149) & v_fcmp_olt32x4(v156, v149), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v145, v146, 1, 0, 6, 6), v139, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v154, v156), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v151, v151, 1, 2), v139, 0, 5, 2, 3), v_shuffle32x4(v147, v147, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v150, v150, 0, 2, 5, 4), v139, 4, 1, 2, 3)))));
                        v158 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
                        v159 = v_shuffle32x4(v157, v157, 2, 0, 5, 7);
                        v160 = (uint32_t)v157;
                        v161 = v_fmuladd32x4(v_fneg32x4(v159), v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v112, v112, 2, 0, 5, 7)));
                        v162 = v_fadd32x4(v161, v161);
                        v163 = v_shuffle32x4(v157, v157, 3, 3, 7, 7);
                        v164 = v132 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v165 = v_shuffle32x4(v164, v132, 0, 5, 2, 7);
                        v166 = ((char *)((void *)a3)) + 16;
                        v167 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v159, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v158))), v_fmuladd32x4(v_fneg32x4(v163), v162, v_fneg32x4(v_fadd32x4(v112, *(uint128_u *)&local_118[48])))), *(uint128_u *)v166);
                        v168 = v_shuffle32x4(v164, v132, 4, 1, 2, 7);
                        v169 = v_fmuladd32x4(v_shuffle32x4(v157, v157, 2, 2, 6, 6), v_shuffle32x4(v168, v168, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_shuffle64x2(v132, v164, 1, 2), v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v165, v165, 3, 2, 5, 4), v_fmul32x4(v163, v132))));
                        v170 = *(uint128_t *)a3;
                        v171 = v_shuffle32x4(v169 ^ u128(0x8000000080000000, 0x8000000080000000), v169, 0, 1, 2, 7);
                        v172 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
                        v173 = v170 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v174 = v_fneg32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7));
                        v175 = v_fmuladd32x4(v174, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7), v172));
                        v176 = v_fadd32x4(v175, v175);
                        v177 = v_shuffle32x4(v169, v169, 3, 3, 7, 7);
                        v178 = v_shuffle32x4(v173, v170, 0, 5, 2, 7);
                        v179 = (uint32_t)v169;
                        v180 = v_shuffle32x4(v173, v170, 4, 1, 2, 7);
                        *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v169, v169, 2, 2, 6, 6)), v_shuffle32x4(v180, v180, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_shuffle64x2(v170, v173, 1, 2), v_fmuladd32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_shuffle32x4(v178, v178, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v170, v177))))));
                        *(uint128_t *)v166 = v_fadd32x4(v_fmuladd32x4(v177, v176, v167), v_fmuladd32x4(v174, v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v176, v176, 2, 0, 5, 7), v172)));
                    }
                }
            }
        } else {
            if (__builtin_expect(!!(a4 != NULL), 0)) {
                if (((uint32_t)v5 & 0xfffffffe) == 2) {
                    v181 = (struct s_145062910_33 *)a1->f0x40_64;
                    VCALL(v181, 4)(v181, local_168, a1->f0x18_64);
                    v182 = (struct s_145062910_33 *)a1->f0x40_64;
                    if ((uint32_t)v5 != 2) {
                        *(uint32_u *)local_128 = 0;
                        *(uint64_u *)&local_128[8] = 0;
                        sub_140092f40(((struct s_140092f40_0 *)(local_128)), v182->f0x50_32, ((void *)(a1->f0x18_64)));
                        v183 = *(uint32_u *)local_128;
                        v184 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_128[8]));
                        if ((uint8_t)sub_14505bd10(v183, v184) == 0) {
                            return;
                        }
                        v185 = *(uint128_t *)local_168;
                        v186 = *(uint128_t *)&local_168[16];
                        v187 = *(uint128_t *)&local_168[32];
                        v188 = *(uint32_u *)&local_168[40];
                        v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                        v190 = *(uint128_t *)&local_168[48];
                        v191 = v_shuffle32x4(v187, v_shuffle32x4(v185, v186, 0, 5, 2, 3), 4, 5, 2, 3);
                        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 6), v_shuffle32x4(v191, v191, 1, 2, 4, 5));
                        v193 = v_fadd32x4(v192, v_shuffle32x4(v191, v191, 0, 1, 6, 4));
                        v194 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v191, v192), v193, 0, 1, 2, 7));
                        v195 = rsqrtps(v194);
                        v196 = v_shuffle32x4(v_shuffle32x4(v186, v187, 4, 5, 2, 3), v185, 2, 0, 5, 4);
                        v197 = v_shuffle32x4(v_shuffle32x4(v185, v186, 4, 5, 2, 3), v187, 0, 5, 2, 3);
                        v198 = v_shuffle32x4(v197, v197, 1, 2, 4, 4);
                        v199 = v_fadd32x4(v196, v198);
                        v200 = v_fsub32x4(v196, v198);
                        v201 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v202 = v_shuffle32x4(v199, v200, 4, 1, 2, 3);
                        v203 = v_shuffle32x4(v199, v200, 0, 5, 2, 3);
                        v204 = (uint32_t)v201;
                        v205 = *(uint32_u *)local_168;
                        v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
                        v207 = *(uint32_u *)&local_168[20];
                        v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
                        v209 = (uint32_t)v_fcmp_olt32x4(0, v193);
                        v210 = v_select32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v201, v201, 3, 3, 7, 7), v_shuffle32x4(v200, v194, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v206, v189) & v_fcmp_olt32x4(v208, v189), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v199, v200, 1, 0, 6, 6), v194, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v206, v208), v_fmul32x4(v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v203, v203, 1, 2), v194, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v202, v202, 0, 2, 5, 4), v194, 4, 1, 2, 3)))));
                        sub_144e47e70(v183, v184, local_118, a4, 0);
                        v211 = *(uint128_t *)local_118;
                        v212 = *(uint32_u *)&local_118[12];
                        v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
                        v214 = v_fadd32x4(v190, *(uint128_u *)&local_118[16]);
                        v215 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
                        v216 = v_fneg32x4(v_shuffle32x4(v211, v211, 2, 0, 5, 7));
                        v217 = v_fmuladd32x4(v216, v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v215, v_shuffle32x4(v190, v190, 2, 0, 5, 7)));
                        v218 = v_fadd32x4(v217, v217);
                        v219 = *(uint32_u *)local_118;
                        v220 = *(uint32_u *)&local_118[4];
                        v221 = v210 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v222 = *(uint32_u *)&local_118[8];
                        v223 = v_shuffle32x4(v221, v210, 0, 5, 2, 7);
                        v224 = v_shuffle32x4(v221, v210, 4, 1, 2, 7);
                        v225 = v_fmuladd32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle32x4(v224, v224, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_shuffle64x2(v210, v221, 1, 2), v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_shuffle32x4(v223, v223, 3, 2, 5, 4), v_fmul32x4(v210, v213))));
                        v226 = sub_1401b5910(v183, v184);
                        sub_145281cc0(a4, (uint32_t)v226, local_118);
                        v227 = *(uint128_t *)local_118;
                        v228 = *(uint128_t *)&local_118[16];
                        v229 = *(uint128_t *)&local_118[32];
                        v230 = v_shuffle32x4(v229, v_shuffle32x4(v227, v228, 0, 5, 2, 3), 4, 5, 2, 3);
                        v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 2, 0, 5, 6), v_shuffle32x4(v230, v230, 1, 2, 4, 5));
                        v232 = v_fadd32x4(v231, v_shuffle32x4(v230, v230, 0, 1, 6, 4));
                        v233 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v230, v231), v232, 0, 1, 2, 7));
                        v234 = (uint32_t)v_fcmp_olt32x4(0, v232);
                        v235 = rsqrtps(v233);
                        v236 = v_shuffle32x4(v_shuffle32x4(v228, v229, 4, 5, 2, 3), v227, 2, 0, 5, 4);
                        v237 = v_shuffle32x4(v_shuffle32x4(v227, v228, 4, 5, 2, 3), v229, 0, 5, 2, 3);
                        v238 = v_shuffle32x4(v237, v237, 1, 2, 4, 4);
                        v239 = v_fadd32x4(v236, v238);
                        v240 = v_fsub32x4(v236, v238);
                        v241 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v242 = *(uint32_u *)&local_118[40];
                        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
                        v244 = v_shuffle32x4(v239, v240, 4, 1, 2, 3);
                        v245 = v_shuffle32x4(v239, v240, 0, 5, 2, 3);
                        v246 = (uint32_t)v241;
                        v247 = *(uint32_u *)local_118;
                        v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
                        v249 = *(uint32_u *)&local_118[20];
                        v250 = v_shuffle32x4(v249, v249, 0, 0, 0, 0);
                        v251 = v_select32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v241, v241, 3, 3, 7, 7), v_shuffle32x4(v240, v233, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v250, v243) & v_fcmp_olt32x4(v248, v243), v_fmul32x4(v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v239, v240, 1, 0, 6, 6), v233, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v248, v250), v_fmul32x4(v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v245, v245, 1, 2), v233, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v244, v244, 0, 2, 5, 4), v233, 4, 1, 2, 3)))));
                        v252 = v_fsub32x4(v_fmuladd32x4(v218, v213, v214), *(uint128_u *)&local_118[48]);
                        a3->f0x60_8 = 1;
                        v253 = v_fadd32x4(v_fmuladd32x4(v216, v_shuffle32x4(v218, v218, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v218, v218, 2, 0, 5, 7), v215)), v252);
                        a3->f0x40_32 = (uint32_t)sub_1401b5910(*(uint32_u *)local_128, ((struct s_140005d90_0 *)(*(uint64_u *)&local_128[8])));
                        v254 = v_shuffle32x4(v251 ^ u128(0x8000000080000000, 0x8000000080000000), v251, 0, 1, 2, 7);
                        v255 = v_shuffle32x4(v254, v254, 1, 2, 4, 7);
                        v256 = v_fneg32x4(v_shuffle32x4(v254, v254, 2, 0, 5, 7));
                        v257 = v_fmuladd32x4(v256, v_shuffle32x4(v253, v253, 1, 2, 4, 7), v_fmul32x4(v255, v_shuffle32x4(v253, v253, 2, 0, 5, 7)));
                        v258 = v_fadd32x4(v257, v257);
                        v259 = (uint32_t)v251;
                        v260 = v_shuffle32x4(v251, v251, 3, 3, 7, 7);
                        v261 = v225 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v262 = v_shuffle32x4(v261, v225, 0, 5, 2, 7);
                        v263 = v_shuffle32x4(v261, v225, 4, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v251, v251, 2, 2, 6, 6)), v_shuffle32x4(v263, v263, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_shuffle64x2(v225, v261, 1, 2), v_fmuladd32x4(v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_shuffle32x4(v262, v262, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v225, v260))))));
                        *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fadd32x4(v_fmuladd32x4(v260, v258, v253), v_fmuladd32x4(v256, v_shuffle32x4(v258, v258, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v258, v258, 2, 0, 5, 7), v255)));
                    } else {
                        *(uint32_u *)local_118 = 0;
                        if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(a4->f0x8_64)), v182->f0x50_32, local_118) == 0) {
                            return;
                        }
                        a3->f0x60_8 = 1;
                        a3->f0x40_32 = *(uint32_u *)local_118;
                        v264 = *(uint128_t *)local_168;
                        v265 = *(uint128_t *)&local_168[16];
                        v266 = *(uint128_t *)&local_168[32];
                        v267 = *(uint128_t *)&local_168[48];
                        v268 = v_shuffle32x4(v266, v_shuffle32x4(v264, v265, 0, 5, 2, 3), 4, 5, 2, 3);
                        v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 2, 0, 5, 6), v_shuffle32x4(v268, v268, 1, 2, 4, 5));
                        v270 = v_fadd32x4(v269, v_shuffle32x4(v268, v268, 0, 1, 6, 4));
                        v271 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v268, v269), v270, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v272 = rsqrtps(v271);
                        v273 = v_shuffle32x4(v_shuffle32x4(v265, v266, 4, 5, 2, 3), v264, 2, 0, 5, 4);
                        v274 = v_shuffle32x4(v_shuffle32x4(v264, v265, 4, 5, 2, 3), v266, 0, 5, 2, 3);
                        v275 = v_shuffle32x4(v274, v274, 1, 2, 4, 4);
                        v276 = v_fadd32x4(v273, v275);
                        v277 = v_fsub32x4(v273, v275);
                        v278 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v272, v272), v271), u128(0x3f0000003f000000, 0x3f0000003f000000)), v272, v272));
                        v279 = *(uint32_u *)&local_168[40];
                        v280 = v_shuffle32x4(v279, v279, 0, 0, 0, 0);
                        v281 = v_shuffle32x4(v276, v277, 4, 1, 2, 3);
                        v282 = v_shuffle32x4(v276, v277, 0, 5, 2, 3);
                        v283 = (uint32_t)v278;
                        v284 = *(uint32_u *)local_168;
                        v285 = v_shuffle32x4(v284, v284, 0, 0, 0, 0);
                        v286 = *(uint32_u *)&local_168[20];
                        v287 = v_shuffle32x4(v286, v286, 0, 0, 0, 0);
                        v288 = (uint32_t)v_fcmp_olt32x4(0, v270);
                        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_select32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v278, v278, 3, 3, 7, 7), v_shuffle32x4(v277, v271, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v285, v280) & v_fcmp_olt32x4(v287, v280), v_fmul32x4(v_shuffle32x4(v278, v278, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v276, v277, 1, 0, 6, 6), v271, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v285, v287), v_fmul32x4(v_shuffle32x4(v278, v278, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v282, v282, 1, 2), v271, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v281, v281, 0, 2, 5, 4), v271, 4, 1, 2, 3)))));
                        *(uint128_t *)(((char *)((void *)a3)) + 48) = v267;
                    }
                    v289 = (uint32_t)sub_140bda800(*(uint32_u *)(a4->f0x10_64 + 28));
                    *(uint128_t *)(((char *)((void *)a3)) + 80) = v_shuffle32x4(v289, v289, 0, 0, 0, 0);
                    return;
                }
            }
            v290 = (struct s_145062910_33 *)a1->f0x40_64;
            VCALL(v290, 5)(v290, local_168, a1->f0x18_64);
            v291 = *(uint128_t *)local_168;
            v292 = ((char *)(a2)) + 16;
            v293 = *(uint128_t *)v292;
            v294 = ((char *)(a2)) + 32;
            v295 = *(uint128_t *)v294;
            v296 = *(uint128_t *)a2;
            v297 = ((char *)(a2)) + 48;
            v298 = *(uint128_t *)v297;
            v299 = v_shuffle32x4(v_fmul32x4(v291, v291), 0, 0, 1, 2, 7);
            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
            v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
            v302 = rsqrtps(v301);
            v303 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v302, v302), v301), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v302, v302), v301) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v301);
            v304 = rcpps(v303);
            v305 = v_select32x4(v_fcmp_oeq32x4(v303 ^ u128(0x8000000080000000, 0x8000000080000000), v303), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v303, v304, u128(0xbf800000bf800000, 0xbf800000bf800000))), v304, v304));
            v306 = v_fmul32x4(v305, *(uint128_u *)&local_168[16]);
            v307 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v293, v_shuffle32x4(v295, v293, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_168[48]);
            v308 = v_fmul32x4(v305, v291);
            v309 = v_fmul32x4(v305, *(uint128_u *)&local_168[32]);
            v310 = (uint32_t)v308;
            v311 = (uint32_t)v307;
            v312 = (uint32_t)v306;
            *(uint128_t *)a2 = v_fmuladd32x4(v295, v_shuffle32x4(v308, v308, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v308, v308, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v310, v310, 0, 0, 0, 0), v296)));
            v313 = (uint32_t)v309;
            v314 = v_fmuladd32x4(v295, v_shuffle32x4(v307, v307, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v307, v307, 1, 1, 5, 5), v_fmuladd32x4(v296, v_shuffle32x4(v311, v311, 0, 0, 0, 0), v298)));
            v315 = v_shuffle32x4(v314, v298, 0, 1, 2, 7);
            v316 = v_fadd32x4(v303, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)v292 = v_shuffle32x4(v_fmuladd32x4(v295, v_shuffle32x4(v306, v306, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v306, v306, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v312, v312, 0, 0, 0, 0), v296))), v316, 0, 1, 2, 4);
            *(uint128_t *)v294 = v_shuffle32x4(v_fmuladd32x4(v295, v_shuffle32x4(v309, v309, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v309, v309, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v313, v313, 0, 0, 0, 0), v296))), v316, 0, 1, 2, 6);
            v317 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v318 = v_fround_rtz32x4(v_fmul32x4(v315, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v317), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v317, v317)));
            v319 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v318));
            *(uint128_t *)v297 = v_shuffle32x4(v_shuffle32x4(v314, v_fmuladd32x4(v_fneg32x4(v318), u128(0x4200000042000000, 0x4200000042000000), v315), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v319, v319, 0, 0, 0, 0), v298), 0, 1, 2, 7);
        }
    } else {
        v320 = (struct s_145062910_33 *)a1->f0x40_64;
        VCALL(v320, 6)(v320, local_168, a1->f0x18_64);
        v321 = *(v256_u *)local_168;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)&local_168[32];
        *(v256_u *)a2 = v321;
    }
    return;
}

void *class_1465e5b10::vf6(void *a2)
{
    uint64_t r8;
    uint128_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v5;
    void *v8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    if (__builtin_expect(!!((uint8_t)sub_144eec1e0(this->f0x40_32) == 0), 0)) {
        this->vt->vf5(this, local_b8, r8);
        v1 = *(uint128_t *)&local_b8[48];
        v2 = *(uint128_t *)local_b8;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(0, *(uint128_u *)&local_b8[16], 4, 5, 6, 3);
        v7 = v_shuffle32x4(0, *(uint128_u *)&local_b8[32], 4, 5, 6, 3);
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    } else {
        v8 = ((char *)(a2)) + 48;
        *(uint128_t *)v8 = 0;
        local_c8 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_144e46d90(&local_c8, v8);
        v9 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
        v10 = v_fmul32x4(v9, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v9));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
        v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
        v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_shuffle32x4(v22, v21, 2, 6, 3, 7);
        v25 = (uint32_t)v21;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v22;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_fmul32x4(v24, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
        v30 = v_shuffle32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v2 = v_fmul32x4(v24, v_shuffle32x4(v22, v23, 1, 1, 5, 4));
        v6 = v_shuffle32x4(v_fmuladd32x4(v30, v28, v_fmul32x4(v29, v26)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v26), v30, v_fmul32x4(v29, v28)), 0, 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v6;
    *(uint128_t *)(((char *)(a2)) + 32) = v7;
    return a2;
}

struct s_145063db0_0 *sub_145063db0(struct s_145063db0_0 *a1, struct s_145063db0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145063db0_34 *v3;
    struct s_145063db0_35 *v4;
    uint128_t v5, v8;
    struct s_145063db0_32 *v6;
    struct s_145063db0_33 *v7;
    uint128_t local_40;

    a1->f0x0_64 = 3;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0x11c_64 = 0;
    sub_144dfa150(a2, &local_40);
    *(uint128_u *)&a1->f0xe0_64 = local_40;
    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        if (__builtin_expect(!!(v1 - 1 > 2), 0)) {
            if (v1 != 0) {
                a1->f0x0_32 = v1;
                v3 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
                v4 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
                do {
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v4 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v3)) - 64)));
                    v5 = *(uint128_u *)(((char *)((void *)v3)) - 20);
                    *(uint128_u *)(((char *)((void *)v4)) - 32) = *(uint128_u *)(((char *)((void *)v3)) - 32);
                    *(uint128_u *)(((char *)((void *)v4)) - 20) = v5;
                    sub_144df8490(((char *)((void *)v4)) - 4, *(uint32_u *)(((char *)((void *)v3)) - 4));
                    v4->f0x0_32 = v3->f0x0_32;
                    v4->f0x4_8 = v3->f0x4_8;
                    v3 = ((struct s_1400554e0_0 *)(((char *)((void *)v3)) + 72));
                    v4 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 72));
                    v2 = v2 - 72;
                } while (v2 != 0);
                a1->f0x4_32 = v1;
            }
        } else {
            v6 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
            v7 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v7 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v6)) - 64)));
                v8 = *(uint128_u *)(((char *)((void *)v6)) - 20);
                *(uint128_u *)(((char *)((void *)v7)) - 32) = *(uint128_u *)(((char *)((void *)v6)) - 32);
                *(uint128_u *)(((char *)((void *)v7)) - 20) = v8;
                sub_144df8490(((char *)((void *)v7)) - 4, *(uint32_u *)(((char *)((void *)v6)) - 4));
                v7->f0x0_32 = v6->f0x0_32;
                v7->f0x4_8 = v6->f0x4_8;
                v6 = ((struct s_1400554e0_0 *)(((char *)((void *)v6)) + 72));
                v7 = ((struct s_1400554e0_0 *)(((char *)((void *)v7)) + 72));
                v2 = v2 - 72;
            } while (v2 != 0);
            a1->f0x4_32 = v1;
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a2)) + 240);
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_32 = a2->f0x118_32;
    return a1;
}

struct class_1465e6020 *class_1465e6020::ctor(struct s_14169f970_2 *a2)
{
    ((struct class_146315c50 *)((struct class_146315c50 *)this))->ctor();
    this->vt = ((struct class_1465e6020_vtbl *)((void *)&g_1465e6020));
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x8_64 = a2->f0x8_64;
    return this;
}

void sub_145063f80(struct s_145063f80_0 *a1, struct s_144f5baf0_2 *a2)
{
    uint32_t v1, v2, v3, v5, v10, v11, v12, v16, v17, v18, v19, v21, v22, v23, v26, v29, v30, v32, v33,
        v34, v39, v40, v41, v43, v45, v48, v53, v73, v85, v105;
    uint64_t v4, v6, v7, v8, v13, v14, v20, v24, v25, v27, v28, v31, v35, v36, v37, v38, v46, v49, v50,
        v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123;
    uint8_t v9, v15, v47, v51;
    bool v42;
    void *v44;
    uint8_t local_1008[64];
    uint8_t local_fc8[24];
    uint8_t local_fb0[17];
    uint8_t local_f98[32];
    uint8_t local_e78[32];
    uint8_t local_e58[32];
    uint8_t local_e38[15];
    uint8_t local_e29[89];
    uint8_t local_dc1[89];
    uint8_t local_d68[8];
    uint128_t local_d58;
    uint8_t local_d19[96];
    uint8_t local_cb9[3193];

    *(uint64_u *)local_d68 = 1;
    *(uint64_u *)local_f98 = 1;
    *(ptr_u *)local_e58 = local_fc8;
    *(ptr_u *)&local_e58[8] = (void *)sub_145955790;
    *(ptr_u *)&local_e58[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e58[24] = (void *)sub_144e89130;
    *(ptr_u *)local_fb0 = local_f98;
    *(ptr_u *)&local_fb0[8] = local_d68;
    *(ptr_u *)local_e78 = local_fb0;
    *(ptr_u *)&local_e78[8] = (void *)sub_1448dea10;
    *(ptr_u *)&local_e78[16] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_f98[16] = 0x8080808080808080;
    *(uint64_u *)&local_f98[24] = 0x8080808080808080;
    local_d58 = u128(0x8080808080808080, 0x8080808080808080);
    *(ptr_u *)&local_e78[24] = (void *)sub_140004380;
    sub_144fc3270(((struct s_144fc3270_0 *)(local_e38)), ((struct s_1400548c0_2 *)(local_e78)), ((struct s_1400548c0_2 *)(local_e58)));
    sub_144f5baf0(((struct s_144f1aa50_0 *)(local_e38)), 0, a2);
    a1->f0x50_8 = a1->f0x50_8 & 0x80;
    v1 = *(uint32_u *)local_d68;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
        v4 = __clobbered_r8;
    } else {
        v3 = 0;
        for (;;) {
            v4 = (uint64_t)(v3 >> 4) * 3344 + (uint64_t)&local_d58;
            if (!sub_overflow_s8(0, *(uint8_t *)((v3 & 0xf) + v4))) break;
            v5 = v3 + 1;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v3 = v2;
                break;
            }
            v3 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 3344;
    v7 = (uint64_t)(v3 >> 4) * 3344;
    v8 = v7 + (v3 & 0xf) * 208;
    if (v8 == v6) {
        v9 = 128;
    } else {
        v4 = v8 + 16;
        v10 = 0;
        v11 = 0;
        v6 = v6 + 16;
        for (;;) {
            v12 = *(uint32_u *)(local_1008 + v4 + 708);
            v13 = (uint64_t)&local_d58 + v4;
            if (__builtin_expect(!!(v12 != 0 || *(uint32_u *)(v13 + 116) != 0), 0)) {
                v14 = *(uint64_u *)v13;
                *(uint64_u *)local_fc8 = v14;
                v15 = a1->f0x50_8;
                v16 = ((uint32_t)v15 >> 4) & 7;
                if (__builtin_expect(!!((uint8_t)v16 > 3), 0)) {
                    v17 = v10;
                } else {
                    *(uint64_u *)&local_fc8[8] = v14;
                    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v16 << 3)) = v14;
                    v18 = v12 + v10;
                    *(uint32_u *)&local_1008[44] = v11;
                    *(uint64_u *)&local_fc8[16] = v6;
                    a1->f0x50_8 = (v15 & 0x8f) | ((v15 + 16) & 0x70);
                    if (v18 > 6) {
                        v19 = 6;
                    } else {
                        v19 = v18;
                    }
                    *(uint8_t *)(((char *)((void *)a1)) + v16 + 81) = v19;
                    *(uint64_u *)&local_1008[56] = v16;
                    v20 = v13 + 32;
                    *(uint32_u *)&local_1008[52] = v19;
                    *(uint32_u *)&local_1008[48] = v10;
                    v21 = *(uint32_u *)(v13 + 16) << 4;
                    if (__builtin_expect(!!(v21 == 0), 0)) {
                        v22 = 0;
                    } else {
                        v22 = 0;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v22 & 0xf) + ((uint64_t)(v22 >> 4) * 80 + v20)))) goto L_b24;
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v21 != v22);
                        v22 = v21;
                    }
                L_b24:
                    v24 = (uint64_t)v21 * 5;
                    v25 = (uint64_t)(v22 >> 4) * 80 + ((uint64_t)(v22 & 0xf) << 2);
                    v26 = *(uint32_u *)&local_1008[48];
                    if (v25 != v24) {
                        v27 = v24 + 16;
                        v28 = v25 + 16;
                        do {
                            if (v26 <= 5) {
                                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v26 << 2) + 32) = *(uint32_u *)(v20 + v28);
                                v26 = v26 + 1;
                            }
                            if (v22 == v21) {
                                v29 = v21;
                                goto continue_b35;
                            }
                            v29 = v22 + 1;
                            for (;;) {
                                if (__builtin_expect(!!(v29 >= v21), 0)) {
                                    if (v29 == v21) {
                                        v29 = v21;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v29 & 0xf) + ((uint64_t)(v29 >> 4) * 80 + v20)))) break;
                                v29 = v29 + 1;
                            }
                        continue_b35:
                            v28 = (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16;
                            v22 = v29;
                        } while (v28 != v27);
                    }
                    v30 = *(uint32_u *)(v13 + 116) + *(uint32_u *)&local_1008[44];
                    if (v30 > 6) {
                        v11 = 6;
                    } else {
                        v11 = v30;
                    }
                    *(uint8_t *)(((char *)((void *)a1)) + *(uint64_u *)&local_1008[56] + 85) = v11;
                    v31 = v13 + 128;
                    v32 = *(uint32_u *)(v13 + 112) << 4;
                    if (v32 == 0) {
                        v33 = 0;
                    } else {
                        v33 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v33 & 0xf) + ((uint64_t)(v33 >> 4) * 80 + v31)))) break;
                            v34 = v33 + 1;
                            if (v32 == v34) {
                                v33 = v32;
                                break;
                            }
                            v33 = v34;
                        }
                    }
                    v35 = (uint64_t)v32 * 5;
                    v36 = (uint64_t)(v33 >> 4) * 80 + ((uint64_t)(v33 & 0xf) << 2);
                    if (v36 != v35) {
                        v37 = v35 + 16;
                        v38 = v36 + 16;
                        for (;;) {
                            if (*(uint32_u *)&local_1008[44] <= 5) {
                                v39 = *(uint32_u *)&local_1008[44];
                                v40 = *(uint32_u *)(v31 + v38);
                                *(uint32_u *)&local_1008[44] = v39 + 1;
                                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v39 << 2) + 56) = v40;
                            }
                            if (__builtin_expect(!!(v33 != v32), 0)) {
                                v41 = v33 + 1;
                                for (;;) {
                                    v42 = v41 == v32;
                                    if (__builtin_expect(!!(v41 >= v32), 0)) {
                                        if (v42) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v41 & 0xf) + ((uint64_t)(v41 >> 4) * 80 + v31)))) goto L_b175;
                                    v41 = v41 + 1;
                                }
                                v41 = v32;
                            } else {
                                v41 = v32;
                            }
                        L_b175:
                            v38 = (uint64_t)(v41 >> 4) * 80 + ((uint64_t)(v41 & 0xf) << 2) + 16;
                            if (v38 == v37) break;
                            v33 = v41;
                        }
                    }
                    sub_145064b40(((struct s_140005030_32 *)(local_f98)), ((struct s_1400155c0_1 *)(local_fb0)), local_fc8);
                    v43 = *(uint32_u *)&local_fb0[12];
                    v45 = v43 & 0xf;
                    v44 = *(ptr_u *)local_fb0;
                    v46 = v43 >> 4;
                    if (*(uint8_t *)&local_fb0[16] == 1) {
                        *(uint64_u *)(((char *)(v44)) + v46 * 272 + (v45 << 4) + 16) = *(uint64_u *)&local_fc8[8];
                    }
                    v6 = *(uint64_u *)&local_fc8[16];
                    v17 = *(uint32_u *)&local_1008[52];
                    v47 = *(uint64_u *)&local_1008[56];
                    if (*(uint8_t *)(((char *)(v44)) + v46 * 272 + (v45 << 4) + 24) != 0) {
                        a1->f0x50_8 = a1->f0x50_8 | shl8(1, v47 & 0x1f);
                    }
                }
                v10 = v17;
            }
            if (v3 == v2) {
                v48 = v2;
            } else {
                v48 = v3 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v48 >= v2), 0)) {
                        if (v48 == v2) {
                            v48 = v2;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_d58)) + (uint64_t)(v48 >> 4) * 3344 + (v48 & 0xf)))) break;
                    v48 = v48 + 1;
                }
            }
            v49 = (uint64_t)(v48 >> 4) * 3344;
            v4 = v49 + (v48 & 0xf) * 208 + 16;
            if (v4 == v6) break;
            v3 = v48;
        }
        v9 = a1->f0x50_8 | 0x80;
    }
    a1->f0x50_8 = v9;
    v50 = *(uint64_u *)&local_dc1[81];
    v51 = (v50 == (uint64_t)sub_144e89130) | (v50 == 0);
    if (__builtin_expect(!!(v51 == 0), 0)) {
        ((fn_t)v50)((uint64_t)local_dc1 & 0xfffffffffffffff0, v51, v4, v6);
    }
    v52 = *(uint64_u *)&local_e29[81];
    if (v52 != 0) {
        ((fn_t)v52)((uint64_t)local_e29 & 0xfffffffffffffff0);
    }
    v53 = *(uint32_u *)local_f98;
    if (v53 != 0) {
        v54 = (uint64_t)v53 * 272;
        v55 = 0;
        do {
            v56 = (uint64_t)local_1008 + v55;
            v57 = v56 + 128;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v56 + 129;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v56 + 130;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v56 + 131;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v56 + 132;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v56 + 133;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v56 + 134;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v56 + 135;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v56 + 136;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v56 + 137;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v56 + 138;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v56 + 139;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v56 + 140;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v56 + 141;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v56 + 142;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v56 + 143;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v55 = v55 + 272;
        } while (v54 != v55);
    }
    v73 = *(uint32_u *)local_d68;
    if (v73 == 0) {
        return;
    }
    v74 = (uint64_t)local_1008 + (uint64_t)v73 * 3344 + 688;
    v75 = (uint64_t)&local_d58;
    v76 = (uint64_t)local_d19;
    v77 = (uint64_t)local_cb9;
    do {
        v78 = v75 + 16;
        v79 = 0;
        v80 = v77;
        v81 = v76;
        do {
            v82 = v75 + v79;
            if (sub_overflow_s8(0, *(uint8_t *)v82)) goto continue_145064548;
            *(uint8_t *)v82 = 128;
            v83 = v78 + v79 * 208;
            v84 = v83 + 112;
            v85 = *(uint32_u *)v84;
            if (v85 != 0) {
                v86 = ((uint64_t)v85 << 4) + ((uint64_t)v85 << 6);
                v87 = 0;
                do {
                    v88 = v80 + v87;
                    v89 = v88 - 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                        *(uint8_t *)v89 = 128;
                    }
                    v90 = v88 - 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                        *(uint8_t *)v90 = 128;
                    }
                    v91 = v88 - 13;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v91)), 0)) {
                        *(uint8_t *)v91 = 128;
                    }
                    v92 = v88 - 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                        *(uint8_t *)v92 = 128;
                    }
                    v93 = v88 - 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                        *(uint8_t *)v93 = 128;
                    }
                    v94 = v88 - 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                        *(uint8_t *)v94 = 128;
                    }
                    v95 = v88 - 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                        *(uint8_t *)v95 = 128;
                    }
                    v96 = v88 - 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                        *(uint8_t *)v96 = 128;
                    }
                    v97 = v88 - 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                        *(uint8_t *)v97 = 128;
                    }
                    v98 = v88 - 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                        *(uint8_t *)v98 = 128;
                    }
                    v99 = v88 - 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                        *(uint8_t *)v99 = 128;
                    }
                    v100 = v88 - 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                        *(uint8_t *)v100 = 128;
                    }
                    v101 = v88 - 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                        *(uint8_t *)v101 = 128;
                    }
                    v102 = v88 - 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                        *(uint8_t *)v102 = 128;
                    }
                    v103 = v88 - 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                        *(uint8_t *)v103 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                        *(uint8_t *)v88 = 128;
                    }
                    v87 = v87 + 80;
                } while (v86 != v87);
            }
            *(uint64_u *)v84 = 1;
            v104 = v83 + 16;
            v105 = *(uint32_u *)v104;
            if (v105 != 0) {
                v106 = ((uint64_t)v105 << 4) + ((uint64_t)v105 << 6);
                v107 = 0;
                do {
                    v108 = v81 + v107;
                    v109 = v108 - 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v108 - 14;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v110)), 0)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v108 - 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v108 - 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v108 - 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v108 - 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v108 - 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v108 - 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v108 - 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v108 - 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v108 - 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v108 - 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v108 - 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v108 - 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v108 - 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v107 = v107 + 80;
                } while (v106 != v107);
            }
            *(uint64_u *)v104 = 1;
        continue_145064548:
            v79 = v79 + 1;
            v80 = v80 + 208;
            v81 = v81 + 208;
        } while (v79 != 16);
        v75 = v75 + 3344;
        v76 = v76 + 3344;
        v77 = v77 + 3344;
    } while (v75 != v74);
    return;
}

void sub_145064b40(struct s_145064b40_0 *a1, struct s_145064b40_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) != v3) goto continue_145064c47;
                v17 = v2 << 4;
                v18 = v16 | (v10 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a2->f0x8_32 = v17;
                a2->f0xc_32 = v19;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_145064c47:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_145064d22;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b18;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_145064d22:
        v9 = v10 + 1;
    }
    return;
}

struct class_1465e6020 *sub_145064d40(struct class_1465e6020 *a1, uint64_t a2)
{
    ((struct class_1465e6020 *)(a1))->ctor_2(a2);
    sub_144e08970(((struct s_144dec7b0_1 *)(((char *)((void *)a1)) + 32)));
    return a1;
}

struct class_1465e6020 *class_1465e6020::ctor_2(uint64_t a2)
{
    ((struct class_146315c50 *)((struct class_146315c50 *)this))->ctor();
    this->vt = ((struct class_1465e6020_vtbl *)((void *)&g_1465e6020));
    this->f0x10_64 = a2;
    this->f0x18_32 = 0;
    return this;
}
