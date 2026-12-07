#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bfbe0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/text/text_1418a3090.h"
#include "americas/src/sub_story/game/text/text_1418a3a00.h"
#include "americas/src/sub_story/game/text/text_14192f010.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc58a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142010f30.h"
#include "americas/src/sub_story/game/audio/audio_142034720.h"
#include "americas/src/sub_story/game/renderer/renderer_1420353c0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/camera/camera_142c88470.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ec7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1435529c0.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143810cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/system/system_144e52420.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450bbaa0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d0480.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455351a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bdef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145aabdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/streaming/DistantObjects.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede370.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede6d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_1435ccc30(struct s_1435ccc30_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x10_64 = 0;
    }
    return;
}

void *sub_1435ccc80(int32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            if (a2 != 2) {
                return NULL;
            }
            v1 = (void *)&g_148981f60;
            v2 = a1;
        } else {
            v1 = (void *)&g_148981f40;
            v2 = a1;
        }
        v3 = ((char *)(v1)) + (v2 << 3);
    } else {
        v3 = ((char *)((void *)g_148981f00)) + ((int64_t)a1 << 4) + ((uint64_t)(a3 != 1) << 3);
    }
    return *(ptr_u *)v3;
}

void sub_1435cccd0(struct s_1435cccd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = 2 - (uint32_t)(a3 == 0);
    if (__builtin_expect(!!(a2 > 3), 0)) {
        a1->f0x0_32 = 0;
        v2 = 0;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            a1->f0x0_32 = v1;
            v2 = ((uint64_t)v1 << 5) + (uint64_t)&g_148d33910;
            break;
        case 1: case 2: case 3:
            a1->f0x0_32 = v1;
            v2 = ((uint64_t)v1 << 5) + (uint64_t)g_148d338b0;
            break;
        default:
            __unreachable();
        }
    }
    a1->f0x8_64 = v2;
    return;
}

struct s_1435ccd30_0 *sub_1435ccd30(struct s_1435ccd30_0 *a1, struct s_1435ccd30_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    a2->f0x40_64 = 0;
    a2->f0x48_32 = 0;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_32 = a2->f0x58_32;
    a2->f0x50_64 = 0;
    a2->f0x58_32 = 0;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    a2->f0x60_64 = 0;
    a2->f0x68_32 = 0;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_32 = a2->f0x78_32;
    a2->f0x70_64 = 0;
    a2->f0x78_32 = 0;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_32 = a2->f0x88_32;
    a2->f0x80_64 = 0;
    a2->f0x88_32 = 0;
    a1->f0x90_64 = a2->f0x90_64;
    a1->f0x98_32 = a2->f0x98_32;
    a2->f0x90_64 = 0;
    a2->f0x98_32 = 0;
    a1->f0xa0_64 = a2->f0xa0_64;
    a1->f0xa8_32 = a2->f0xa8_32;
    a2->f0xa0_64 = 0;
    a2->f0xa8_32 = 0;
    a1->f0xb0_64 = a2->f0xb0_64;
    a1->f0xb8_32 = a2->f0xb8_32;
    a2->f0xb0_64 = 0;
    a2->f0xb8_32 = 0;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_32 = a2->f0xc8_32;
    a2->f0xc0_64 = 0;
    a2->f0xc8_32 = 0;
    a1->f0xd0_64 = a2->f0xd0_64;
    a1->f0xd8_32 = a2->f0xd8_32;
    a2->f0xd0_64 = 0;
    a2->f0xd8_32 = 0;
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xe8_32 = a2->f0xe8_32;
    a2->f0xe0_64 = 0;
    a2->f0xe8_32 = 0;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_32 = a2->f0xf8_32;
    a2->f0xf0_64 = 0;
    a2->f0xf8_32 = 0;
    a1->f0x100_64 = a2->f0x100_64;
    a1->f0x108_32 = a2->f0x108_32;
    a2->f0x100_64 = 0;
    a2->f0x108_32 = 0;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_32 = a2->f0x118_32;
    a2->f0x110_64 = 0;
    a2->f0x118_32 = 0;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_32 = a2->f0x128_32;
    a2->f0x120_64 = 0;
    a2->f0x128_32 = 0;
    a1->f0x130_16 = a2->f0x130_16;
    return a1;
}

void sub_1435ccfc0(struct s_1435ccfc0_0 *a1, struct s_1435ccfc0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1435ccfc0_32 *v3, *v7;
    struct s_1435ccfc0_33 *v5;
    void *v6;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 0)) {
        v2 = v1;
        v3 = (struct s_1435ccfc0_32 *)a1->f0x8_64;
    } else {
        v3 = (struct s_1435ccfc0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(a1->f0x0_32 >= v1), 0)) {
            v2 = v1;
        } else {
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v3 = (struct s_1435ccfc0_32 *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3));
            a1->f0x8_64 = (uint64_t)v3;
            if (v3 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v4 = a2->f0x4_32;
            if (v4 == 0) {
                v2 = 0;
                goto L_b14;
            }
            v2 = v4;
        }
        v5 = (struct s_1435ccfc0_33 *)a2->f0x8_64;
        v6 = ((char *)((void *)v5)) + v2 * 12;
        v7 = v3;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = v5->f0x0_64;
                v7->f0x8_32 = v5->f0x8_32;
            }
            v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 12));
            v7 = ((struct s_14001b020_1 *)(((char *)((void *)v7)) + 12));
        } while (v5 != v6);
    }
L_b14:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_1435cd0c0(uint32_t a1)
{
    uint32_t v1, v7, v8, v10, v11, v13;
    void *v2;
    uint64_t v3, v5, v9, v12, v14;
    struct s_1435cd0c0_32 *v4;
    struct s_1435cd0c0_33 *v6;
    bool v15;
    uint8_t v16;
    uint32_t local_44;

    if (a1 != 8 && a1 != 1) {
        return;
    }
    local_44 = a1;
    sub_145aabef0();
    v1 = *(uint32_u *)&g_148982234;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148982238;
        v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
        do {
            v4 = ((struct s_140070be0_0 *)(*(ptr_u *)(((char *)(v2)) + 40)));
            if (v4 == NULL) goto continue_b12;
            v4->f0x4_32 = 0;
            v5 = v4->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0x0_32 = 0;
            v4->f0x8_64 = 0;
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aac0));
            v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v6->f0x20_64;
            v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v12 = v10 & 0x1ffff;
            v13 = v10 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0x1ffff) | v13;
                v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v12) + 0x100000000);
                v15 = v9 == v14;
                if (v9 != v14) {
                    v9 = v15 ? v9 : v14;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v4);
            }
        continue_b12:
            v2 = ((char *)(v2)) + 64;
        } while ((uint64_t)v2 != v3);
    }
    *(uint32_u *)&g_148982234 = 0;
    *(uint32_u *)&g_148982224 = 0;
    *(uint32_u *)&g_148982244 = 0;
    v16 = *(uint32_u *)&g_148982254;
    *(uint32_u *)&g_148982254 = 0;
    ((void (*)(FD_ANYARGS))sub_1407deda0)(v16);
    if (a1 == 1) {
        sub_1435cd290();
        sub_1407decc0();
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d338b0)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d338d0)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d338f0)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d33910)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d33930)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d33950)));
        sub_1435cd5f0();
        *(uint8_t *)&g_148d3b792 = 0;
    }
    return;
}

void sub_1435cd290(void)
{
    uint32_t v1, v7, v8, v10, v11, v13, v16, v19, v22, v29, v36, v43, v50;
    void *v2, *v3, *v23, *v26, *v27, *v30, *v33, *v34, *v37, *v40, *v41, *v44, *v47, *v51, *v54;
    struct s_1435cd290_32 *v4;
    uint64_t v5, v9, v12, v14, v18, v21, v24, v25, v28, v31, v32, v35, v38, v39, v42, v45, v46, v48, v49,
        v52, v53, v55, v56;
    struct s_1435cd290_33 *v6;
    bool v15;
    struct s_145ede6d0_0 *v17;
    struct s_145ede370_0 *v20;

    v1 = *(uint32_u *)&g_148982144;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148982148;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_140070be0_0 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b9;
            v4->f0x4_32 = 0;
            v5 = v4->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0x0_32 = 0;
            v4->f0x8_64 = 0;
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aac0));
            v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v6->f0x20_64;
            v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v12 = v10 & 0x1ffff;
            v13 = v10 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0x1ffff) | v13;
                v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v12) + 0x100000000);
                v15 = v9 == v14;
                if (v9 != v14) {
                    v9 = v15 ? v9 : v14;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v4);
            }
        continue_b9:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_148982144 = 0;
    v16 = *(uint32_u *)&g_148982154;
    if (v16 != 0) {
        v17 = ((struct s_145ede6d0_0 *)(*(ptr_u *)&g_148982158));
        v18 = ((uint64_t)v16 << 5) + ((uint64_t)v16 << 7);
        do {
            sub_145ede6d0(v17);
            v17 = ((struct s_145ede6d0_0 *)(((char *)((void *)v17)) + 160));
            v18 = v18 - 160;
        } while (v18 != 0);
    }
    *(uint32_u *)&g_148982154 = 0;
    v19 = *(uint32_u *)&g_148982164;
    if (v19 != 0) {
        v20 = ((struct s_140af7c60_0 *)(*(ptr_u *)&g_148982168));
        v21 = (uint64_t)v19 * 312;
        do {
            sub_145ede370(v20);
            v20 = ((struct s_140af7c60_0 *)(((char *)((void *)v20)) + 312));
            v21 = v21 - 312;
        } while (v21 != 0);
    }
    *(uint32_u *)&g_148982164 = 0;
    *(uint32_u *)&g_148982174 = 0;
    *(uint32_u *)&g_148982184 = 0;
    v22 = *(uint32_u *)&g_148982194;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_148982198;
        v24 = (uint64_t)v22 << 4;
        v25 = 0;
        do {
            v26 = ((char *)(v23)) + v25;
            *(uint32_u *)(((char *)(v26)) + 4) = 0;
            v27 = ((char *)(v26)) + 8;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 16;
        } while (v24 != v25);
    }
    *(uint32_u *)&g_148982194 = 0;
    v29 = *(uint32_u *)&g_1489821a4;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_1489821a8;
        v31 = (uint64_t)v29 << 4;
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            *(uint32_u *)(((char *)(v33)) + 4) = 0;
            v34 = ((char *)(v33)) + 8;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)v33 = 0;
            *(uint64_u *)v34 = 0;
            v32 = v32 + 16;
        } while (v31 != v32);
    }
    *(uint32_u *)&g_1489821a4 = 0;
    v36 = *(uint32_u *)&g_1489821b4;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1489821b8;
        v38 = (uint64_t)v36 << 4;
        v39 = 0;
        do {
            v40 = ((char *)(v37)) + v39;
            *(uint32_u *)(((char *)(v40)) + 4) = 0;
            v41 = ((char *)(v40)) + 8;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)v40 = 0;
            *(uint64_u *)v41 = 0;
            v39 = v39 + 16;
        } while (v38 != v39);
    }
    *(uint32_u *)&g_1489821b4 = 0;
    *(uint32_u *)&g_1489821e4 = 0;
    *(uint32_u *)&g_1489821f4 = 0;
    v43 = *(uint32_u *)&g_1489821d4;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1489821d8;
        v45 = (uint64_t)v43 << 5;
        v46 = 0;
        do {
            v47 = ((char *)(v44)) + v46;
            if (*(uint16_u *)(((char *)(v47)) + 26) != 0) {
                v48 = *(uint64_u *)(((char *)(v47)) + 16);
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
            }
            if (*(uint16_u *)(((char *)(v47)) + 10) == 0) goto continue_b39;
            v49 = *(uint64_u *)v47;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
        continue_b39:
            v46 = v46 + 32;
        } while (v45 != v46);
    }
    *(uint32_u *)&g_1489821d4 = 0;
    v50 = *(uint32_u *)&g_1489821c4;
    if (v50 == 0) {
        *(uint32_u *)&g_1489821c4 = 0;
        return;
    }
    v51 = *(ptr_u *)&g_1489821c8;
    v52 = (uint64_t)v50 << 5;
    v53 = 0;
    do {
        v54 = ((char *)(v51)) + v53;
        if (*(uint16_u *)(((char *)(v54)) + 26) != 0) {
            v55 = *(uint64_u *)(((char *)(v54)) + 16);
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
        }
        if (*(uint16_u *)(((char *)(v54)) + 10) == 0) goto continue_b48;
        v56 = *(uint64_u *)v54;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    continue_b48:
        v53 = v53 + 32;
    } while (v52 != v53);
    *(uint32_u *)&g_1489821c4 = 0;
    return;
}

void sub_1435cd5f0(void)
{
    void *v1;
    struct s_1435cd5f0_32 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;

    sub_142c88470(&g_148d3b978);
    sub_142c88470(&g_148d3b988);
    v1 = *(ptr_u *)&g_148d3bc58;
    sub_1424957b0(((char *)(v1)) + 8);
    sub_1424957b0(v1);
    v2 = ((struct s_1423702f0_35 *)(*(ptr_u *)&g_148d3bc58));
    if (v2 != NULL) {
        sub_1424957a0(((struct class_146197d60 *)(v2->f0x8_64)));
        sub_1424957a0(((struct class_146197d60 *)(v2->f0x0_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d3b938));
    *(uint64_u *)&g_148d3bc58 = 0;
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_148d3b938 = 0;
    }
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d3b940));
    if (v4 != NULL) {
        sub_144faf600(v4);
        *(uint64_u *)&g_148d3b940 = 0;
    }
    v5 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d3b948));
    if (v5 != NULL) {
        sub_144faf600(v5);
        *(uint64_u *)&g_148d3b948 = 0;
    }
    return;
}

int8_t sub_1435cd6c0(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 176))(&g_1475de450);
    sub_145bbf220();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 184))(&g_1475de450);
    return 1;
}

void sub_1435cd700(void *a1, struct s_144f1d350_0 *a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a3)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = *(uint128_t *)a1;
    v3 = ((char *)(a1)) + 16;
    v4 = *(uint128_t *)v3;
    local_a8 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v4, v2), v_fsub32x4(v2, v4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_a8)));
    v5 = local_98;
    v6 = v_fmin_x86_32x4(v5, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v7 = v_fmax_x86_32x4(v5, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    *(uint128_t *)a3 = v6;
    *(uint128_t *)v1 = v7;
    v9 = *(uint128_t *)v3;
    v8 = *(uint128_t *)a1;
    local_b8 = v_fmul32x4(v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_fsub32x4(v9, v8), v_fadd32x4(v9, v8)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_b8)));
    v10 = local_98;
    v11 = v_fmin_x86_32x4(v10, v6);
    v12 = v_fmax_x86_32x4(v10, v7);
    *(uint128_t *)a3 = v11;
    *(uint128_t *)v1 = v12;
    v14 = *(uint128_t *)v3;
    v13 = *(uint128_t *)a1;
    local_c8 = v_fmul32x4(v_fmuladd32x4(u128(0xbf800000bf800000, 0x3f800000bf800000), v_fsub32x4(v14, v13), v_fadd32x4(v14, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_c8)));
    v15 = local_98;
    v16 = v_fmin_x86_32x4(v15, v11);
    v17 = v_fmax_x86_32x4(v15, v12);
    *(uint128_t *)a3 = v16;
    *(uint128_t *)v1 = v17;
    v19 = *(uint128_t *)v3;
    v18 = *(uint128_t *)a1;
    local_d8 = v_fmul32x4(v_fmuladd32x4(u128(0x3f800000bf800000, 0x3f8000003f800000), v_fsub32x4(v19, v18), v_fadd32x4(v19, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_d8)));
    v20 = local_98;
    v21 = v_fmin_x86_32x4(v20, v16);
    v22 = v_fmax_x86_32x4(v20, v17);
    *(uint128_t *)a3 = v21;
    *(uint128_t *)v1 = v22;
    v24 = *(uint128_t *)v3;
    v23 = *(uint128_t *)a1;
    local_e8 = v_fmul32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0xbf800000bf800000), v_fsub32x4(v24, v23), v_fadd32x4(v24, v23)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_e8)));
    v25 = local_98;
    v26 = v_fmin_x86_32x4(v25, v21);
    v27 = v_fmax_x86_32x4(v25, v22);
    *(uint128_t *)a3 = v26;
    *(uint128_t *)v1 = v27;
    v29 = *(uint128_t *)v3;
    v28 = *(uint128_t *)a1;
    local_f8 = v_fmul32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0xbf8000003f800000), v_fsub32x4(v29, v28), v_fadd32x4(v29, v28)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_f8)));
    v30 = local_98;
    v31 = v_fmin_x86_32x4(v30, v26);
    v32 = v_fmax_x86_32x4(v30, v27);
    *(uint128_t *)a3 = v31;
    *(uint128_t *)v1 = v32;
    v34 = *(uint128_t *)v3;
    v33 = *(uint128_t *)a1;
    local_108 = v_fmul32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0x3f800000bf800000), v_fsub32x4(v34, v33), v_fadd32x4(v34, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_108)));
    v35 = local_98;
    v36 = v_fmin_x86_32x4(v35, v31);
    v37 = v_fmax_x86_32x4(v35, v32);
    *(uint128_t *)a3 = v36;
    *(uint128_t *)v1 = v37;
    v38 = *(uint128_t *)a1;
    v39 = *(uint128_t *)v3;
    local_118 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v39, v38), v_fsub32x4(v39, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_118)));
    v40 = local_98;
    *(uint128_t *)a3 = v_fmin_x86_32x4(v40, v36);
    *(uint128_t *)v1 = v_fmax_x86_32x4(v40, v37);
    return;
}

void sub_1435cda10(struct s_1435cda10_0 *a1, struct s_1435cda10_1 *a2, struct s_1435cda10_2 *a3, struct s_1435cda10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t xmm0;
    float v1, v5, v7, v44, v46, v48;
    struct s_144f1d350_0 *v2;
    void *v3, *v17, *v18, *v21, *v30, *v32, *v35, *v39, *v40;
    uint128_t v4, v6, v8, v9, v23, v24, v43, v50;
    uint32_t v10, v11, v13, v26, v27, v29, v31, v34, v37;
    uint64_t v12, v14, v15, v16, v19, v20, v22, v25, v28, v33, v38, v42, v45, v47, v49;
    struct s_1435cda10_32 *v36;
    struct s_1435cda10_33 *v41;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = f32_sqrt(as_f32(a8));
    v2 = (struct s_144f1d350_0 *)a9;
    v3 = (void *)a7;
    v4 = sub_144e695b0(a1);
    v5 = v1 - as_f32((uint32_t)v4);
    v6 = insert128(xmm0, as_u32(v5), 0, 32);
    v7 = as_f32((uint32_t)v4) + v1;
    v8 = insert128(v4, as_u32(v7), 0, 32);
    v9 = *(uint64_u *)v3;
    *(uint64_u *)v3 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v9, v8, 0, 4, 2, 3), v_shuffle32x4(v9, v6, 4, 1, 2, 3)), v9, v_shuffle32x4(v6, v8, 0, 4, 2, 3));
    *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    local_88 = 0;
    sub_1451cbac0(a1, local_a8, &local_88);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v10 = a4->f0x4_32;
        if (__builtin_expect(!!(v10 == a4->f0x0_32), 1)) {
            v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v12 = sub_144d9c140(16, (uint64_t)v11 << 5);
            v13 = a4->f0x4_32;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = (uint64_t)v13 << 5;
                v15 = a4->f0x8_64 + 16;
                v16 = 0;
                do {
                    v17 = (void *)(v12 + v16);
                    if (v17 != NULL) {
                        v18 = (void *)(v15 + v16);
                        *(uint128_t *)v17 = *(uint128_t *)(((char *)(v18)) - 16);
                        *(uint128_t *)(((char *)(v17)) + 16) = *(uint128_t *)v18;
                    }
                    v16 = v16 + 32;
                } while (v14 != v16);
            }
            v19 = a4->f0x8_64;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                sub_144d9c130(v19);
            }
            a4->f0x8_64 = v12;
            a4->f0x0_32 = v11;
            v20 = a4->f0x4_32;
        } else {
            v20 = v10;
            v12 = a4->f0x8_64;
        }
        v21 = (void *)a5;
        a4->f0x4_32 = v20 + 1;
        v22 = ((uint64_t)(uint32_t)v20 << 5) + v12;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            *(uint64_u *)v22 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)v22)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v22 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v22 + 16))) + 8) = 0xff7fffffff7fffff;
        }
        v23 = *(uint128_t *)v21;
        v24 = v_fsub32x4(*(uint128_t *)&local_a8[16], v23);
        *(uint128_t *)v22 = v_fsub32x4(*(uint128_t *)local_a8, v23);
        *(uint128_t *)(v22 + 16) = v24;
    }
    sub_1435cd700(local_a8, v2, local_c8);
    v25 = *(uint128_t *)local_c8;
    v27 = a3->f0x4_32;
    v26 = a3->f0x0_32;
    if (v27 == v26) {
        sub_145b28450(a3, (v27 > 1 ? v27 >> 1 : 1) + v27);
        v28 = a3->f0x4_32;
        v29 = a3->f0x0_32;
    } else {
        v28 = v27;
        v29 = v26;
    }
    v30 = (void *)a3->f0x8_64;
    v31 = v28 + 1;
    a3->f0x4_32 = v31;
    v32 = ((char *)(v30)) + (uint64_t)(uint32_t)v28 * 12;
    *(uint64_u *)v32 = v25;
    *(float_u *)(((char *)(v32)) + 8) = v5;
    v33 = *(uint128_t *)&local_c8[16];
    if (v31 == v29) {
        sub_145b28450(a3, (v29 > 1 ? v29 >> 1 : 1) + v29);
        v34 = a3->f0x4_32;
        v35 = (void *)a3->f0x8_64;
        v36 = ((struct s_14005d3e0_0 *)(((char *)(v35)) + (uint64_t)v34 * 12));
        a3->f0x4_32 = v34 + 1;
        if (v35 == NULL) goto L_b10;
    } else {
        a3->f0x4_32 = (uint32_t)v28 + 2;
        v36 = ((struct s_14005d3e0_0 *)(((char *)(v30)) + (uint64_t)v31 * 12));
    }
    v36->f0x0_64 = 0;
    v36->f0x8_32 = 0;
L_b10:
    v36->f0x0_64 = v33;
    v36->f0x8_f32 = v7;
    v37 = a2->f0x4_32;
    if (v37 == a2->f0x0_32) {
        sub_145c06bb0(a2, (v37 > 1 ? v37 >> 1 : 1) + v37);
        v38 = a2->f0x4_32;
    } else {
        v38 = v37;
    }
    v39 = (void *)a2->f0x8_64;
    v40 = (void *)a10;
    v41 = (struct s_1435cda10_33 *)a6;
    a2->f0x4_32 = v38 + 1;
    v42 = (uint64_t)(uint32_t)v38 * 92 + (uint64_t)v39;
    if (v39 != NULL) {
        *(uint64_u *)v42 = 0;
        *(uint32_u *)(v42 + 8) = 0;
        *(uint64_u *)(v42 + 16) = 0;
        *(uint32_u *)(v42 + 24) = 0;
        *(uint64_u *)(v42 + 32) = 0;
        *(uint32_u *)(v42 + 40) = 0;
        *(uint64_u *)(v42 + 84) = 0;
        *(uint128_u *)(v42 + 64) = 0;
    }
    *(uint32_u *)(v42 + 8) = v41->f0x8_32;
    *(uint64_u *)v42 = v41->f0x0_64;
    *(uint32_u *)(v42 + 12) = a1->f0x40_32;
    *(uint128_u *)(v42 + 64) = *(uint128_u *)v40;
    *(uint32_u *)(v42 + 28) = 0xffffffff;
    v43 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint64_u *)(v42 + 32) = v43;
    *(uint32_u *)(v42 + 40) = (uint32_t)(v43 >> 64);
    if (__builtin_expect(!!(a1->f0x84_32 != 2), 0)) {
        v44 = 0.0f;
        v45 = 16;
        v46 = 0.0f;
        v47 = 20;
        v48 = 0.0f;
        v49 = 24;
    } else {
        v50 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint64_u *)(v42 + 16) = v50;
        *(uint32_u *)(v42 + 24) = (uint32_t)(v50 >> 64);
        v44 = a1->f0x54_f32;
        v45 = 44;
        v46 = f32_sqrt(f32_fma(-v44, v44, 1.0f));
        v47 = 48;
        v48 = 1.0f / f32_max_x86(a1->f0x50_f32 - v44, 1e-6f);
        v49 = 52;
    }
    *(float_u *)(v42 + v45) = v44;
    *(float_u *)(v42 + v47) = v46;
    *(float_u *)(v42 + v49) = v48;
    *(uint32_u *)(v42 + 80) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400);
    *(uint32_u *)(v42 + 56) = a1->f0x44_32;
    return;
}

void *sub_1435cde70(struct s_1435cde70_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b28450)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 12;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(((char *)(v5)) + 8) = 0;
    }
    return v5;
}

void sub_1435cded0(void)
{
    struct s_1435cded0_35 *v1;
    uint16_t v2, v3, v4, v7, v9, v10, v12;
    uint64_t v5, v6, v8, v11, v14, v15, v16;
    struct s_1406b6db0_0 *v13;
    uint32_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t local_e0[40];
    uint8_t local_b8[40];
    uint8_t local_90[40];
    uint8_t local_68[64];

    if ((uint8_t)sub_14082c660() == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v1->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_144e3d5c0(v1, local_68, 0);
    }
    v1->f0x715_8 = 1;
    sub_1415bfbe0();
    v2 = *(uint16_u *)&g_148d3b794;
    v3 = *(uint16_u *)&g_148d3b796;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)local_90 = 1;
    v4 = *(uint16_u *)&g_148d3b79e;
    *(uint64_u *)local_b8 = 2;
    v5 = *(uint64_u *)&g_148d33810;
    *(uint64_u *)local_e0 = 3;
    *(uint16_u *)&local_68[8] = v2;
    v6 = *(uint64_u *)&g_148d33808;
    *(uint16_u *)&local_68[10] = v3;
    v7 = *(uint16_u *)&g_148d3b79c;
    *(uint64_u *)&local_68[16] = v6;
    v8 = *(uint32_u *)&g_148d338a4;
    *(uint16_u *)&local_b8[8] = v7;
    v9 = *(uint16_u *)&g_148d3b7a0;
    *(uint16_u *)&local_b8[10] = v4;
    v10 = *(uint16_u *)&g_148d3b7a2;
    *(uint64_u *)&local_b8[16] = v5;
    *(uint16_u *)&local_e0[8] = v9;
    v11 = *(uint64_u *)&g_148d33818;
    *(uint16_u *)&local_e0[10] = v10;
    *(uint64_u *)&local_68[24] = v8 * 92;
    v12 = *(uint16_u *)&g_148d3b798;
    *(uint64_u *)&local_68[32] = 92;
    *(uint64_u *)&local_e0[16] = v11;
    v13 = ((struct s_1406b6db0_0 *)(*(ptr_u *)&g_148fdc570));
    *(uint16_u *)&local_90[8] = v12;
    *(uint16_u *)&local_90[10] = *(uint16_u *)&g_148d3b79a;
    *(uint64_u *)&local_90[16] = *(uint64_u *)&g_148d33800;
    v14 = *(uint32_u *)&g_148d338a0;
    *(uint64_u *)&local_90[24] = (v14 << 4) + (v14 << 6);
    v15 = *(uint32_u *)&g_148d338a8;
    *(uint64_u *)&local_90[32] = 80;
    *(uint64_u *)&local_b8[24] = v15 * 84;
    v16 = *(uint32_u *)&g_148d338ac;
    *(uint64_u *)&local_b8[32] = 84;
    *(uint64_u *)&local_e0[24] = v16 * 88;
    *(uint64_u *)&local_e0[32] = 88;
    ((struct class_1463def08 *)(v13))->sub_1406b6db0((uint64_t)((uint8_t)v10));
    v17 = *(uint32_u *)&g_148d33834;
    if (v17 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 0, v17, 0);
    }
    v18 = *(uint32_u *)&g_148d33874;
    v19 = *(uint32_u *)&g_148d33830;
    if (v19 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 0, v19, 0);
    }
    v20 = *(uint32_u *)&g_148d33870;
    v21 = *(uint32_u *)&g_148d33838;
    if (v21 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 0, v21, 0);
    }
    v22 = *(uint32_u *)&g_148d33878;
    v23 = *(uint32_u *)&g_148d3383c;
    if (v23 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 0, v23, 0);
    }
    v24 = *(uint32_u *)&g_148d3387c;
    v25 = *(uint32_u *)&g_148d33824;
    if (v25 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 2, v25, v18);
    }
    v26 = v18 + *(uint32_u *)&g_148d33864;
    v27 = *(uint32_u *)&g_148d33820;
    if (v27 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 2, v27, v20);
    }
    v28 = v20 + *(uint32_u *)&g_148d33860;
    v29 = *(uint32_u *)&g_148d33828;
    if (v29 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 2, v29, v22);
    }
    v30 = v22 + *(uint32_u *)&g_148d33868;
    v31 = *(uint32_u *)&g_148d3382c;
    if (v31 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 2, v31, v24);
    }
    v32 = v24 + *(uint32_u *)&g_148d3386c;
    v33 = *(uint32_u *)&g_148d33844;
    if (v33 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 1, v33, v26);
    }
    v34 = v26 + *(uint32_u *)&g_148d33884;
    v35 = *(uint32_u *)&g_148d33840;
    if (v35 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 1, v35, v28);
    }
    v36 = v28 + *(uint32_u *)&g_148d33880;
    v37 = *(uint32_u *)&g_148d33848;
    if (v37 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 1, v37, v30);
    }
    v38 = v30 + *(uint32_u *)&g_148d33888;
    v39 = *(uint32_u *)&g_148d3384c;
    if (v39 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 1, v39, v32);
    }
    v40 = v32 + *(uint32_u *)&g_148d3388c;
    v41 = *(uint32_u *)&g_148d33854;
    if (v41 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 2, v41, v34);
    }
    v42 = *(uint32_u *)&g_148d33850;
    if (v42 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 2, v42, v36);
    }
    v43 = *(uint32_u *)&g_148d33858;
    if (v43 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 2, v43, v38);
    }
    v44 = *(uint32_u *)&g_148d3385c;
    if (v44 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 2, v44, v40);
    }
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1406b6bc0();
    return;
}

void sub_1435ce310(struct s_1435ce310_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v2;
    uint64_t v3, v9, v11, v12, v16, v18, v19, v20, v22, v23, v24, v26, v28, v29, v31;
    struct s_1435ce310_36 *v4, *v6;
    struct s_1455acfa0_1 *v5;
    struct s_1435ce310_38 *v7;
    uint16_t v8, v15, v17, v21;
    struct s_1435ce310_39 *v10;
    uint32_t v13, v14;
    struct s_1435ce310_45 *v25;
    struct s_1435ce310_46 *v27;
    void *v30;
    uint8_t local_98[64];
    uint8_t local_50[16];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v5 = (struct s_1455acfa0_1 *)sub_1435ccc80(a1->f0x0_32, a1->f0x4_32, a2);
    if (v2 != 0) {
        v6 = v4;
    } else {
        sub_1455db994();
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    if (v6->f0x12368_32 != 0) {
        v6->f0x12368_32 = 0;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123e8_32 != 0) << 25) | (v6->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1455acfa0(v4, v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v7->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(v7, local_98, 0);
    }
    v7->f0x715_8 = 1;
    v8 = a1->f0x8_16;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        sub_144d9dcc0(v4, v8, ((void *)(a1->f0x10_64)), a1->f0x18_64, a1->f0x20_64, 0);
        sub_144d9dcb0(v4, v8, 0);
        *(uint16_u *)(((char *)((void *)v4)) + (v9 << 1) + 0x6200) = 0;
    }
    *(uint32_u *)local_98 = a4;
    v10 = (struct s_1435ce310_39 *)sub_144e9db60();
    v11 = *(uint64_u *)&g_14a943aa8;
    *(uint32_u *)&local_98[4] = (uint32_t)((*(uint64_u *)(v10->f0x28_64 + 24) - v11) >> 5);
    *(uint32_u *)&local_98[8] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e9db70())) + 40) + 24) - v11) >> 5);
    *(uint32_u *)&local_98[24] = a2 == 0;
    sub_1435cccd0(((struct s_140057970_32 *)(local_50)), a1->f0x0_32, a1->f0x4_32);
    v12 = (uint64_t)*(uint32_u *)local_50 << 2;
    v13 = *(uint32_u *)(g_146470154 + v12);
    v14 = *(uint32_u *)(g_146470160 + v12);
    *(uint32_u *)&local_98[12] = *(uint32_u *)(g_146470148 + v12);
    *(uint32_u *)&local_98[16] = v13;
    *(uint32_u *)&local_98[20] = v14;
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        sub_144da8e20(v4, v15, sub_144e3d460(v4, v15, local_98, 32));
        *(uint16_u *)(((char *)((void *)v4)) + (v16 << 1) + 0x70c0) = 0;
    }
    v17 = *(uint16_u *)&g_148d3b790;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = *(uint64_u *)(*(uint64_u *)&g_148d3b788 + 40);
        v20 = (uint64_t)v4 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v4, v17, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_148d7aab8;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        v23 = *(uint64_u *)(*(uint64_u *)&g_148d7aab0 + 40);
        v24 = (uint64_t)v4 + (v22 << 3) + 64;
        if (*(uint64_u *)v24 != v23) {
            *(uint64_u *)v24 = v23;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v4, v21, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v22 << 1) + 0x6200) = 0;
        }
    }
    v25 = ((struct s_1435ce310_45 *)(*(ptr_u *)&local_50[8]));
    v26 = v25->f0x18_64;
    if (v4->f0x12320_64 != v26) {
        v4->f0x12320_64 = v26;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    v27 = (struct s_1435ce310_46 *)v25->f0x10_64;
    v28 = (uint32_t)v27->f0xc_16 & 0xfff;
    if (v4->f0x12420_64 != (uint64_t)v27 || v4->f0x12538_64 != v28) {
        v4->f0x12420_64 = (uint64_t)v27;
        v4->f0x12538_64 = v28;
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 1;
    v29 = v25->f0x8_64;
    if (v4->f0x12638_64 != v29) {
        v4->f0x12638_64 = v29;
        v4->f0x12523_8 = v4->f0x12523_8 | 1;
    }
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14248ce00(v4, v25->f0x0_32, a3, 0, 0);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v30 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
                sub_140037a50(v30, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    if (v4->f0x12330_64 != 0) {
        v4->f0x12330_64 = 0;
        v31 = v4->f0x12520_64;
        v4->f0x12520_64 = v4->f0x123b0_64 == 0 ? v31 & 0xfffffff37f46ffff : v31 | 0x480b90000;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v4)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)&v4->f0x12420_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12618) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)&v4->f0x12538_64 = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    return;
}

void sub_1435ce880(struct s_1435ce880_0 *a1, struct s_1435ce880_1 *a2, struct s_1435ce880_2 *a3, struct s_1435ce880_3 *a4)
{
    uint64_t v1, v5, v6, v11, v12, v13, v15, v16, v17, v19, v20, v30, v31;
    struct s_1435ce880_35 *v2, *v36;
    uint16_t v3, v4, v10, v14, v18;
    struct s_1435ce880_36 *v7;
    struct s_1435ce880_37 *v8;
    struct s_1435ce880_38 *v9;
    struct s_1435ce880_41 *v21, *v32;
    uint32_t v22, v24, v26, v27, v34, v35, v38;
    uint8_t v23, v25, v33;
    int32_t v28, v29;
    void *v37;
    uint8_t local_78[24];
    uint64_t local_60;
    uint8_t local_58[40];

    if ((uint8_t)sub_1420353c0() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    sub_1452d22e0(v2, 1);
    v4 = *(uint16_u *)&g_148d3b796;
    v3 = *(uint16_u *)&g_148d3b794;
    *(uint64_u *)local_58 = 0x200000000;
    v5 = *(uint32_u *)&g_148d338a4;
    *(uint16_u *)&local_58[8] = v3;
    v6 = *(uint64_u *)&g_148d33808;
    *(uint16_u *)&local_58[10] = v4;
    *(uint64_u *)&local_58[16] = v6;
    *(uint64_u *)&local_58[24] = v5 * 92;
    *(uint64_u *)&local_58[32] = 92;
    v7 = (struct s_1435ce880_36 *)a2->f0x8_64;
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v2, 0, v7, ((struct s_140037f30_1 *)(local_78)), 257);
        }
    }
    v8 = (struct s_1435ce880_37 *)a3->f0x8_64;
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v2, 0, v8, ((struct s_140037f30_1 *)(local_78)), 257);
        }
    }
    v9 = (struct s_1435ce880_38 *)a4->f0x8_64;
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v2, 0, v9, ((struct s_140037f30_1 *)(local_78)), 257);
        }
    }
    v10 = *(uint16_u *)&g_148d3b7a4;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = *(uint64_u *)(a2->f0x8_64 + 40);
        v13 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v2, v10, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(uint16_u *)&g_148d3b7a6;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(a4->f0x8_64 + 40);
        v17 = (uint64_t)v2 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v2, v14, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(uint16_u *)&g_148d3b7a8;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        v20 = (uint64_t)v2 + (v19 << 3) + 0x5540;
        if (*(uint64_u *)v20 != (uint64_t)&g_147b9a168) {
            *(ptr_u *)v20 = (void *)&g_147b9a168;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v18 & 3));
            sub_144da8e20(v2, v18, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v19 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    local_60 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 1, &local_60, 0, 0, 0);
    v21 = (struct s_1435ce880_41 *)a1->f0x8_64;
    v22 = v21->f0x3a_16;
    v23 = a1->f0x12_8 >> 1;
    v24 = v21->f0x38_16;
    *(uint64_u *)local_78 = 0;
    v25 = v23 & 0xf;
    v26 = lshr32(v22, v25);
    v27 = lshr32(v24, v25);
    v28 = v26 + (v26 == 0);
    v29 = v27 + (v27 == 0);
    *(float_u *)&local_78[12] = (float)v28;
    *(float_u *)&local_78[8] = (float)v29;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    if ((((uint128_t)*(uint64_u *)&local_78[16] ^ (uint128_t)v2->f0x12348_64) | (*(uint128_u *)local_78 ^ *(uint128_u *)&v2->f0x12338_64)) == 0) {
        v30 = (uint32_t)v29;
        v31 = (uint32_t)v28;
    } else {
        v2->f0x12348_64 = *(uint64_u *)&local_78[16];
        v2->f0x12338_64 = *(uint64_u *)local_78;
        v2->f0x12340_64 = *(uint64_u *)&local_78[8];
        v2->f0x12520_64 = ((uint32_t)((((uint128_t)v2->f0x12348_64 ^ (uint128_t)v2->f0x123c8_64) | (*(uint128_u *)&v2->f0x12338_64 ^ *(uint128_u *)(((char *)((void *)v2)) + 0x123b8))) != 0) << 27) | (v2->f0x12520_64 & 0xfffffffff7ffffff);
        v32 = (struct s_1435ce880_41 *)a1->f0x8_64;
        v33 = (a1->f0x12_8 >> 1) & 0xf;
        v34 = lshr32((uint32_t)v32->f0x3a_16, v33);
        v35 = lshr32((uint32_t)v32->f0x38_16, v33);
        v31 = v34 + (v34 == 0);
        v30 = v35 + (v35 == 0);
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(((struct s_140428410_1 *)(local_78)), v30, v31);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v37 = ((char *)((void *)v36)) + 0x12350;
        if (__builtin_expect(!!(*(uint128_u *)local_78 != *(uint128_u *)v37), 0)) {
            *(uint128_u *)v37 = *(uint128_u *)local_78;
            v36->f0x12520_64 = ((uint32_t)(*(uint128_u *)v37 != *(uint128_u *)(((char *)((void *)v36)) + 0x123d0)) << 28) | (v36->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v38 = *(uint32_u *)&g_148d33854;
    if (v38 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_58)), 2, v38, *(uint32_u *)&g_148d33864 + *(uint32_u *)&g_148d33874 + *(uint32_u *)&g_148d33884);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    sub_144fa7ab0(v2);
    return;
}

void sub_1435ceda0(struct s_1435ceda0_0 *a1, uint64_t a2, uint64_t a3, struct s_1435ceda0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v24;
    uint64_t v2, v6, v7, v17, v18, v34, v36, v38;
    struct s_1435ceda0_35 *v3, *v23;
    uint16_t v4, v5, v27, v30, v32, v33, v35, v37;
    struct s_1435ceda0_38 *v8, *v19;
    uint32_t v9, v11, v13, v14, v21, v22, v39;
    uint8_t v10, v12, v20;
    int32_t v15, v16;
    struct s_1435ceda0_40 *v25;
    struct s_1435ceda0_41 *v26;
    struct s_1435ceda0_42 *v28;
    struct s_1435ceda0_43 *v29;
    struct s_1435ceda0_44 *v31;
    uint32_t local_a0;
    uint16_t local_9c;
    uint8_t local_98[24];
    uint8_t local_80[40];
    uint8_t local_58[24];

    if ((uint8_t)sub_1420353c0() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_1452d22e0(v3, 1);
    v5 = *(uint16_u *)&g_148d3b796;
    v4 = *(uint16_u *)&g_148d3b794;
    *(uint64_u *)local_80 = 0x100000000;
    v6 = *(uint32_u *)&g_148d338a4;
    *(uint16_u *)&local_80[8] = v4;
    v7 = *(uint64_u *)&g_148d33808;
    *(uint16_u *)&local_80[10] = v5;
    *(uint64_u *)&local_80[16] = v7;
    *(uint64_u *)&local_80[24] = v6 * 92;
    *(uint64_u *)&local_80[32] = 92;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    *(ptr_u *)local_58 = a1;
    *(uint64_u *)&local_58[8] = a2;
    *(uint64_u *)&local_58[16] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 3, local_58, 0, 0, 0);
    v8 = (struct s_1435ceda0_38 *)a1->f0x8_64;
    v9 = v8->f0x3a_16;
    v10 = a1->f0x12_8 >> 1;
    *(uint64_u *)local_98 = 0;
    v11 = v8->f0x38_16;
    v12 = v10 & 0xf;
    v13 = lshr32(v9, v12);
    v14 = lshr32(v11, v12);
    v15 = v13 + (v13 == 0);
    v16 = v14 + (v14 == 0);
    *(float_u *)&local_98[8] = (float)v16;
    *(float_u *)&local_98[12] = (float)v15;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    if ((((uint128_t)*(uint64_u *)&local_98[16] ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)local_98 ^ *(uint128_u *)&v3->f0x12338_64)) == 0) {
        v17 = (uint32_t)v16;
        v18 = (uint32_t)v15;
    } else {
        v3->f0x12348_64 = *(uint64_u *)&local_98[16];
        v3->f0x12338_64 = *(uint64_u *)local_98;
        v3->f0x12340_64 = *(uint64_u *)&local_98[8];
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)&v3->f0x12338_64 ^ *(uint128_u *)(((char *)((void *)v3)) + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
        v19 = (struct s_1435ceda0_38 *)a1->f0x8_64;
        v20 = (a1->f0x12_8 >> 1) & 0xf;
        v21 = lshr32((uint32_t)v19->f0x3a_16, v20);
        v22 = lshr32((uint32_t)v19->f0x38_16, v20);
        v18 = v21 + (v21 == 0);
        v17 = v22 + (v22 == 0);
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(((struct s_140428410_1 *)(local_98)), v17, v18);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v24 = ((char *)((void *)v23)) + 0x12350;
        if (__builtin_expect(!!(*(uint128_u *)local_98 != *(uint128_u *)v24), 0)) {
            *(uint128_u *)v24 = *(uint128_u *)local_98;
            v23->f0x12520_64 = ((uint32_t)(*(uint128_u *)v24 != *(uint128_u *)(((char *)((void *)v23)) + 0x123d0)) << 28) | (v23->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v25 = (struct s_1435ceda0_40 *)a5;
    local_9c = a4->f0x16_16;
    local_a0 = a4->f0x12_32;
    v26 = (struct s_1435ceda0_41 *)a4->f0x8_64;
    if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v27 = local_9c;
        *(uint32_u *)local_98 = local_a0;
        *(uint16_u *)&local_98[4] = v27;
        sub_144dbce00(v3, 1, v26, ((struct s_140037f30_1 *)(local_98)), 261);
    }
    v28 = (struct s_1435ceda0_42 *)a6;
    local_9c = v25->f0x16_16;
    local_a0 = v25->f0x12_32;
    v29 = (struct s_1435ceda0_43 *)v25->f0x8_64;
    if (v29 != NULL && (uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v30 = local_9c;
        *(uint32_u *)local_98 = local_a0;
        *(uint16_u *)&local_98[4] = v30;
        sub_144dbce00(v3, 1, v29, ((struct s_140037f30_1 *)(local_98)), 261);
    }
    local_9c = v28->f0x16_16;
    local_a0 = v28->f0x12_32;
    v31 = (struct s_1435ceda0_44 *)v28->f0x8_64;
    if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v32 = local_9c;
        *(uint32_u *)local_98 = local_a0;
        *(uint16_u *)&local_98[4] = v32;
        sub_144dbce00(v3, 1, v31, ((struct s_140037f30_1 *)(local_98)), 261);
    }
    v33 = *(uint16_u *)&g_148d3b7aa;
    if (v33 != 0) {
        v34 = (uint64_t)v3 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v34 != (uint64_t)a4) {
            *(ptr_u *)v34 = a4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    v35 = *(uint16_u *)&g_148d3b7ac;
    if (v35 != 0) {
        v36 = (uint64_t)v3 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != (uint64_t)v25) {
            *(ptr_u *)v36 = v25;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
        }
    }
    v37 = *(uint16_u *)&g_148d3b7ae;
    if (v37 != 0) {
        v38 = (uint64_t)v3 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != (uint64_t)v28) {
            *(ptr_u *)v38 = v28;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v39 = *(uint32_u *)&g_148d33844;
    if (v39 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_80)), 1, v39, *(uint32_u *)&g_148d33864 + *(uint32_u *)&g_148d33874);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_144fa7ab0(v3);
    return;
}

uint64_t sub_1435cf2d0(uint8_t a1, int16_t a2)
{
    struct s_1435cf2d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    void *v4;
    uint8_t v5;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)(uint32_t)a2 << 3))));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = (void *)v1->f0x8_64;
        v5 = a1 << 1;
        v3 = (uint64_t)v2 << 1;
        v6 = 0;
        do {
            v7 = (uint64_t)v4 + v6 + 1;
            *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xfd) | v5;
            v6 = v6 + 2;
        } while (v3 != v6);
    }
    return v3;
}

void sub_1435cf310(uint16_t a1, void *a2)
{
    *(ptr_u *)(*(uint64_u *)&g_148982178 + ((uint64_t)a1 << 3)) = a2;
    return;
}

int32_t sub_1435cf320(struct s_1435cf320_0 *a1, uint64_t a2, uint32_t a3, struct s_1435cf450_3 *a4)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v7, v8;
    uint128_t v4;
    int16_t v5, v6;
    uint128_t local_a98;
    uint8_t local_a88[64];
    uint8_t local_a40[8];

    v1 = (uint32_t)sub_1455351a0(a1);
    if (v1 == -1) {
        v2 = sub_140af79a0();
        if ((uint16_t)v2 == 0xffff) {
            v3 = (rsi & 0xffffffffffff0000) | 0xffff;
        } else {
            *(v256_u *)&local_a88[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a88 = v256(0, 0, 0, 0);
            if (a1 == NULL) {
                v4 = 0;
            } else {
                v5 = a1->f0x0_16;
                v6 = a1->f0x2_16;
                if (((v6 != 0xffff) & (v5 != 0xffff)) != 1) {
                    v4 = 0;
                } else {
                    sub_1401180c0(v5, v6, local_a88);
                    v4 = *(uint128_t *)&local_a88[48];
                }
            }
            *(uint64_u *)local_a40 = 64;
            local_a98 = v4;
            sub_1435cf450(a2, &local_a98, a3, a4, ((uint64_t)(local_a40)));
            if (*(uint32_u *)&local_a40[4] != 0) {
                sub_1453d0480((uint16_t)v2, ((struct s_140001550_33 *)(local_a40)));
            }
            v7 = (uint32_t)(int16_t)v2;
            v8 = v7 << 3;
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_148982148 + v8) + 4) == 0) {
                sub_14192f010((uint16_t)v2, (uint32_t)(int16_t)a1->f0x0_16);
            }
            *(ptr_u *)(*(uint64_u *)&g_148982178 + v8) = a1;
            *(uint8_t *)(*(uint64_u *)&g_148982188 + v7) = 0;
            v3 = v2;
        }
    } else {
        v3 = v1;
    }
    return v3;
}

void sub_1435cf450(uint64_t a1, void *a2, uint32_t a3, struct s_1435cf450_3 *a4, uint64_t a5)
{
    struct s_1435d0100_0 *v1;
    uint32_t v2, v4, v9, v16, v17, v18;
    struct s_1435cf450_32 *v3;
    void *v5, *v6, *v12, *v13;
    uint64_t v7, v8, v14, v15;
    struct s_1435cf450_33 *v10;
    uint32_t v11;
    v256_t v19;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    v1 = (struct s_1435d0100_0 *)a5;
    if (a3 == 0) {
        if (a4 == NULL) {
            return;
        }
        v2 = a4->f0x0_32;
        if (v2 == 0) {
            return;
        }
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                return;
            }
            v5 = (void *)v3->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v5)) + v8);
                v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) break;
                v8 = v8 + 4;
                if (v7 == v8) {
                    return;
                }
            }
        } else {
            v11 = v3->f0x14_32 - 1;
            if (v11 < 0) {
                return;
            }
            v12 = (void *)v3->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == v2) break;
                if (v18 > v2) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) {
                    return;
                }
            }
        }
        if (v10 != NULL && v10->f0x19_8 == 1) {
            *(uint64_u *)&local_78[64] = a4->f0x40_64;
            v19 = *(v256_u *)a4;
            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a4)) + 32);
            *(v256_u *)local_78 = v19;
            local_98 = *(uint128_t *)a2;
            if ((uint8_t)sub_1435cfd20(v1, a1, &local_98, ((struct s_1403303f0_32 *)(local_78))) == 0) {
                sub_1435cf6d0(0, a4, v1);
            }
        }
    } else {
        local_88 = *(uint128_t *)a2;
        if ((uint8_t)sub_1435cf5e0(v1, a1, &local_88, a3) == 0) {
            sub_1435cf6d0(a3, a4, v1); return;
        }
    }
    return;
}

int32_t sub_1435cf5e0(struct s_1435d0100_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v10;
    struct s_1435cf5e0_32 *v2;
    uint32_t v3, v8;
    struct s_1435cf5e0_33 *v4;
    void *v5;
    struct s_1435cf5e0_34 *v9;
    uint32_t local_4c;
    uint128_t local_48;

    local_4c = 0x3fffff;
    v1 = sub_1400bf810(a2, &local_4c, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1435cf5e0_32 *)sub_143770d30(((void *)(v1)));
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1435cf5e0_33 *)sub_143770d50(((void *)(v1)));
    if (v4->f0x4_32 == 0) {
        return 0;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
    while (*(uint32_u *)v5 != a4) {
        if (v6 == 40) {
            return 0;
        }
        v5 = ((char *)(v5)) + 40;
        v6 = v6 - 40;
    }
    local_48 = *(uint128_t *)a3;
    v7 = sub_1435d0070(((char *)(v5)) + 8, &local_48);
    if (v7 == -1) {
        return 0;
    }
    v8 = v4->f0x4_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return 0;
    }
    v9 = (struct s_1435cf5e0_34 *)v4->f0x8_64;
    v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    while (v9->f0x0_64 != a2) {
        if (v10 == 24) {
            return 0;
        }
        v9 = ((struct s_140094bc0_1 *)(((char *)((void *)v9)) + 24));
        v10 = v10 - 24;
    }
    sub_1435d0100(a1, ((struct s_14004cb50_0 *)(v9)), v7);
    return 1;
}

void sub_1435cf6d0(uint32_t a1, struct s_1435cf6d0_1 *a2, struct s_1450bbaa0_0 *a3)
{
    uint32_t v1, v3, v8, v15, v16, v17, v18, v21, v23, v28, v35, v36, v37, v40, v41, v42, v47, v54, v55,
        v56, v61, v63, v65, v70, v77, v78, v79, v82, v83, v88, v95, v96, v97, v103;
    struct s_1435cf6d0_35 *v2;
    void *v4, *v5, *v11, *v12, *v24, *v25, *v31, *v32, *v43, *v44, *v50, *v51, *v66, *v67, *v73, *v74,
        *v84, *v85, *v91, *v92;
    uint64_t v6, v7, v13, v14, v19, v20, v26, v27, v33, v34, v38, v45, v46, v52, v53, v57, v58, v62, v68,
        v69, v75, v76, v80, v86, v87, v93, v94, v98, v99, v100, v104;
    struct s_1435cf6d0_36 *v9;
    uint32_t v10, v30, v49, v72, v90;
    struct s_1435cf6d0_41 *v22;
    struct s_1435cf6d0_42 *v29;
    struct s_1435cf6d0_45 *v39;
    struct s_1435cf6d0_46 *v48;
    v256_t v59, v60, v101, v102;
    struct s_1435cf6d0_33 *v64;
    struct s_1435cf6d0_34 *v71;
    struct s_1435cf6d0_39 *v81;
    struct s_1435cf6d0_40 *v89;
    uint8_t local_10ac[20];
    uint8_t local_1098[64];
    uint8_t local_1058[8];
    uint8_t local_1048[4104];

    __chkstk();
    *(uint64_u *)local_1058 = 64;
    if (a1 == 0) {
        if (a2 == NULL) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        v1 = a2->f0x0_32;
        if (v1 == 0) {
            return;
        }
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v2 == NULL) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return;
            }
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
                v7 = v7 + 4;
                if (v6 == v7) {
                    sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return;
                }
            }
        } else {
            v10 = v2->f0x14_32 - 1;
            if (v10 < 0) {
                sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return;
            }
            v11 = (void *)v2->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == v1) break;
                if (v17 > v1) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return;
                }
            }
        }
        if (v9 == NULL) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        if (v9->f0x19_8 != 1) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        *(ptr_u *)&local_10ac[4] = a3;
        v18 = (uint32_t)sub_1452891d0(((struct s_14001a900_33 *)(v9)), a2);
        v19 = 8;
        a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
        v20 = 0;
        do {
            v21 = *(uint32_u *)(((char *)((void *)a2)) + (v19 << 3));
            if (v21 == 0) goto continue_b100;
            v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
            if (v22 == NULL) goto continue_b100;
            if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                v23 = v22->f0x14_32;
                if (v23 == 0) goto continue_b100;
                v24 = (void *)v22->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = (uint64_t)v23 << 2;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v24)) + v27);
                    v29 = ((struct s_1435cf6d0_42 *)(((char *)(v25)) + v28));
                    if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v21) break;
                    v27 = v27 + 4;
                    if (v26 == v27) goto continue_b100;
                }
            } else {
                v30 = v22->f0x14_32 - 1;
                if (v30 < 0) goto continue_b100;
                v31 = (void *)v22->f0x18_64;
                v32 = *(ptr_u *)&g_14ab83ec0;
                v33 = 0;
                v34 = (uint32_t)v30;
                for (;;) {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
                    v29 = ((struct s_1435cf6d0_42 *)(((char *)(v32)) + v36));
                    v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                    if (v37 == v21) break;
                    if (v37 > v21) {
                        v34 = v35 - 1;
                    } else {
                        v33 = v35 + 1;
                    }
                    if ((int32_t)v33 > (int32_t)v34) goto continue_b100;
                }
            }
            if (v29 == NULL || v29->f0x19_8 != 1) goto continue_b100;
            v38 = sub_1432ec7d0(((struct s_142d9c270_32 *)(v29->f0x10_64)), v18);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v38 == 0) {
                a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
            } else {
                sub_140019da0(*(uint32_u *)(v29->f0x10_64 + 12), local_10ac);
                v39 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
                *(uint32_u *)&local_10ac[16] = v18;
                if (v39 != NULL) {
                    v40 = *(uint32_u *)local_10ac;
                    if (v40 == 0) {
                        v41 = v20;
                    } else {
                        if (v39->f0x20_8 != 1 || v39->f0x21_8 == 1) {
                            v42 = v39->f0x14_32;
                            if (v42 == 0) {
                                v41 = v20;
                                goto L_b98;
                            }
                            v43 = (void *)v39->f0x18_64;
                            v44 = *(ptr_u *)&g_14ab83ec0;
                            v45 = (uint64_t)v42 << 2;
                            v46 = 0;
                            for (;;) {
                                v47 = *(uint32_u *)(((char *)(v43)) + v46);
                                v48 = ((struct s_1435cf6d0_40 *)(((char *)(v44)) + v47));
                                if (*(uint32_u *)((v47 != 0 ? (uint64_t)v48 : (uint64_t)v47) + 32) == v40) break;
                                v46 = v46 + 4;
                                if (v45 == v46) {
                                    v41 = v20;
                                    goto L_b98;
                                }
                            }
                        } else {
                            v49 = v39->f0x14_32 - 1;
                            if (v49 < 0) {
                                v41 = v20;
                                goto L_b98;
                            }
                            v50 = (void *)v39->f0x18_64;
                            v51 = *(ptr_u *)&g_14ab83ec0;
                            v52 = 0;
                            v53 = (uint32_t)v49;
                            for (;;) {
                                v54 = (uint32_t)(v52 + v53) >> 1;
                                v55 = *(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 2));
                                v48 = ((struct s_1435cf6d0_40 *)(((char *)(v51)) + v55));
                                v56 = *(uint32_u *)((v55 != 0 ? (uint64_t)v48 : (uint64_t)v55) + 32);
                                if (v56 == v40) break;
                                if (v56 > v40) {
                                    v53 = v54 - 1;
                                } else {
                                    v52 = v54 + 1;
                                }
                                if (__builtin_expect(!!((int32_t)v52 > (int32_t)v53), 0)) {
                                    v41 = v20;
                                    goto L_b98;
                                }
                            }
                        }
                        if (v48 == NULL) {
                            v41 = v20;
                        } else if (v48->f0x19_8 != 1) {
                            v41 = v20;
                        } else {
                            v57 = clz64(v38);
                            do {
                                v58 = v57 ^ 0x3f;
                                sub_14518cca0(local_1098);
                                sub_1455bdef0(((struct s_14006d100_32 *)(v48->f0x10_64)), v58, local_1098);
                                v59 = *(v256_u *)local_1098;
                                v60 = *(v256_u *)&local_1098[32];
                                v61 = v20 + 1;
                                *(uint32_u *)&local_1058[4] = v61;
                                v62 = (uint64_t)local_1048 + ((uint64_t)(uint32_t)v20 << 6);
                                *(v256_u *)(v62 + 32) = v60;
                                *(v256_u *)v62 = v59;
                                v38 = ~((uint64_t)0x8000000000000000 >> ((uint8_t)v57 & 0x3f)) & v38;
                                v57 = clz64(v38);
                                v20 = v61;
                            } while (v38 != 0);
                            v41 = v61;
                        }
                    }
                L_b98:
                    v18 = *(uint32_u *)&local_10ac[16];
                    a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
                    v20 = v41;
                    goto continue_b100;
                }
                v63 = v20;
                v18 = *(uint32_u *)&local_10ac[16];
                a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
                v20 = v63;
            }
        continue_b100:
            v19 = v19 - 1;
        } while (v19 != -1);
    } else {
        v64 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v64 == NULL) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        if (v64->f0x20_8 != 1 || v64->f0x21_8 == 1) {
            v65 = v64->f0x14_32;
            if (__builtin_expect(!!(v65 == 0), 0)) {
                sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return;
            }
            v66 = (void *)v64->f0x18_64;
            v67 = *(ptr_u *)&g_14ab83ec0;
            v68 = (uint64_t)v65 << 2;
            v69 = 0;
            for (;;) {
                v70 = *(uint32_u *)(((char *)(v66)) + v69);
                v71 = ((struct s_1435cf6d0_34 *)(((char *)(v67)) + v70));
                if (*(uint32_u *)((v70 != 0 ? (uint64_t)v71 : (uint64_t)v70) + 32) == a1) break;
                v69 = v69 + 4;
                if (v68 == v69) {
                    sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return;
                }
            }
        } else {
            v72 = v64->f0x14_32 - 1;
            if (v72 < 0) {
                sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return;
            }
            v73 = (void *)v64->f0x18_64;
            v74 = *(ptr_u *)&g_14ab83ec0;
            v75 = 0;
            v76 = (uint32_t)v72;
            for (;;) {
                v77 = (uint32_t)(v75 + v76) >> 1;
                v78 = *(uint32_u *)(((char *)(v73)) + ((uint64_t)v77 << 2));
                v71 = ((struct s_1435cf6d0_34 *)(((char *)(v74)) + v78));
                v79 = *(uint32_u *)((v78 != 0 ? (uint64_t)v71 : (uint64_t)v78) + 32);
                if (v79 == a1) break;
                if (v79 > a1) {
                    v76 = v77 - 1;
                } else {
                    v75 = v77 + 1;
                }
                if ((int32_t)v75 > (int32_t)v76) {
                    sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return;
                }
            }
        }
        if (v71 == NULL) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        if (v71->f0x19_8 != 1) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        v80 = *(uint64_u *)(v71->f0x10_64 + 136);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(v80 == 0), 1)) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        sub_140019da0(*(uint32_u *)(v71->f0x10_64 + 16), local_10ac);
        v81 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
        if (v81 == NULL) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        v82 = *(uint32_u *)local_10ac;
        if (v82 == 0) {
            sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return;
        }
        if (v81->f0x20_8 != 1 || v81->f0x21_8 == 1) {
            v83 = v81->f0x14_32;
            if (__builtin_expect(!!(v83 == 0), 0)) {
                sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return;
            }
            v84 = (void *)v81->f0x18_64;
            v85 = *(ptr_u *)&g_14ab83ec0;
            v86 = (uint64_t)v83 << 2;
            v87 = 0;
            for (;;) {
                v88 = *(uint32_u *)(((char *)(v84)) + v87);
                v89 = ((struct s_1435cf6d0_40 *)(((char *)(v85)) + v88));
                if (*(uint32_u *)((v88 != 0 ? (uint64_t)v89 : (uint64_t)v88) + 32) == v82) break;
                v87 = v87 + 4;
                if (v86 == v87) {
                    sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return;
                }
            }
        } else {
            v90 = v81->f0x14_32 - 1;
            if (v90 < 0) {
                sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return;
            }
            v91 = (void *)v81->f0x18_64;
            v92 = *(ptr_u *)&g_14ab83ec0;
            v93 = 0;
            v94 = (uint32_t)v90;
            for (;;) {
                v95 = (uint32_t)(v93 + v94) >> 1;
                v96 = *(uint32_u *)(((char *)(v91)) + ((uint64_t)v95 << 2));
                v89 = ((struct s_1435cf6d0_40 *)(((char *)(v92)) + v96));
                v97 = *(uint32_u *)((v96 != 0 ? (uint64_t)v89 : (uint64_t)v96) + 32);
                if (v97 == v82) break;
                if (v97 > v82) {
                    v94 = v95 - 1;
                } else {
                    v93 = v95 + 1;
                }
                if ((int32_t)v93 > (int32_t)v94) {
                    sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return;
                }
            }
        }
        if (v89 != NULL && v89->f0x19_8 == 1) {
            v98 = clz64(v80);
            v99 = 0;
            do {
                v100 = v98 ^ 0x3f;
                sub_14518cca0(local_1098);
                sub_1455bdef0(((struct s_14006d100_32 *)(v89->f0x10_64)), v100, local_1098);
                v101 = *(v256_u *)local_1098;
                v102 = *(v256_u *)&local_1098[32];
                v103 = v99 + 1;
                *(uint32_u *)&local_1058[4] = v103;
                v104 = (uint64_t)local_1048 + ((uint64_t)(uint32_t)v99 << 6);
                *(v256_u *)(v104 + 32) = v102;
                *(v256_u *)v104 = v101;
                v80 = ~((uint64_t)0x8000000000000000 >> ((uint8_t)v98 & 0x3f)) & v80;
                v98 = clz64(v80);
                v99 = v103;
            } while (v80 != 0);
        }
    }
    sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
    return;
}

int32_t sub_1435cfd20(void *a1, uint64_t a2, void *a3, struct s_1435cfd20_3 *a4)
{
    struct class_1463b60c0 *v1;
    struct s_1435cfd20_32 *v2;
    struct s_1435cfd20_33 *v3;
    struct s_1435cfd20_34 *v4;
    struct s_1435cfd20_35 *v5;
    uint32_t v6, v7, v12, v19, v20, v21, v23, v25, v30, v33, v37, v38, v39, v41, v44, v48;
    void *v8, *v9, *v15, *v16, *v26, *v27, *v35, *v42;
    uint64_t v10, v11, v17, v18, v22, v28, v29, v32, v36, v47, v49, v50;
    struct s_1435cfd20_36 *v13;
    int32_t v14;
    struct s_1435cfd20_38 *v24;
    struct s_1435cfd20_39 *v31;
    uint8_t v34, v40;
    struct s_1435cfd20_40 *v43;
    struct s_1435d0100_0 *v45;
    struct s_1435cfd20_41 *v46;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_60[32];

    local_8c = 0x3fffff;
    v1 = (struct class_1463b60c0 *)sub_1400bf810(a2, &local_8c, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1435cfd20_32 *)((struct class_1463b60c0 *)(v1))->vf167();
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = (struct s_1435cfd20_33 *)sub_143770d40(v1);
    if (v3->f0x4_32 == 0) {
        return 0;
    }
    v4 = (struct s_1435cfd20_34 *)sub_143770d50(v1);
    if (__builtin_expect(!!(v4->f0x4_32 == 0), 0)) {
        return 0;
    }
    v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
    local_ac = 0xffffffff;
    if (v5 != NULL) {
        v6 = a4->f0x0_32;
        if (v6 != 0) {
            if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                v7 = v5->f0x14_32;
                if (v7 == 0) goto L_b26;
                v8 = (void *)v5->f0x18_64;
                v9 = *(ptr_u *)&g_14ab83ec0;
                v10 = (uint64_t)v7 << 2;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(((char *)(v8)) + v11);
                    v13 = ((struct s_1435cfd20_36 *)(((char *)(v9)) + v12));
                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                    v11 = v11 + 4;
                    if (v10 == v11) goto L_b26;
                }
            } else {
                v14 = v5->f0x14_32 - 1;
                if (v14 < 0) goto L_b26;
                v15 = (void *)v5->f0x18_64;
                v16 = *(ptr_u *)&g_14ab83ec0;
                v17 = 0;
                v18 = (uint32_t)v14;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                    v13 = ((struct s_1435cfd20_36 *)(((char *)(v16)) + v20));
                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                    if (v21 == v6) break;
                    if (v21 > v6) {
                        v18 = v19 - 1;
                    } else {
                        v17 = v19 + 1;
                    }
                    if ((int32_t)v17 > (int32_t)v18) goto L_b26;
                }
            }
            if (v13 != NULL && v13->f0x19_8 == 1) {
                sub_1452891d0(((struct s_14001a900_33 *)(v13)), a4);
                local_ac = a4->f0x4_32;
                v22 = sub_1455bddd0(*(uint16_u *)(v13->f0x10_64 + 234));
                local_ac = local_ac % (uint32_t)v22;
            }
        }
    }
L_b26:
    *(ptr_u *)&local_88[24] = (void *)&g_146471610;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = a2;
    sub_1438111b0(((struct s_140003fc0_0 *)(local_60)), a4);
    v23 = v2->f0x4_32;
    if (v23 != 0) {
        v24 = (struct s_1435cfd20_38 *)v2->f0x8_64;
        v25 = *(uint32_u *)&local_60[4];
        local_a0 = (uint64_t)v4;
        v26 = *(ptr_u *)&local_60[8];
        local_a8 = (uint64_t)a1;
        v27 = ((char *)((void *)v24)) + (uint64_t)v23 * 40;
        v28 = ((uint64_t)v25 << 2) - 4;
        local_98 = v25 - 1;
        v29 = 0xffffffffffffffff;
        do {
            if (v24->f0x0_64 != a2) goto continue_b47;
            v30 = v3->f0x4_32;
            if (v30 == 0) goto continue_b47;
            v31 = (struct s_1435cfd20_39 *)v3->f0x8_64;
            v32 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            while (v31->f0x0_64 != a2) {
                if (v32 == 24) goto continue_b47;
                v31 = ((struct s_141b21600_3 *)(((char *)((void *)v31)) + 24));
                v32 = v32 - 24;
            }
            v33 = v24->f0xc_32;
            if (__builtin_expect(!!(v33 != v25), 0)) {
                v34 = 0;
            } else {
                if (v25 == 0) goto L_1435cffbe;
                v35 = (void *)v24->f0x10_64;
                v36 = 0;
                for (;;) {
                    v37 = *(uint32_u *)(((char *)(v35)) + v36);
                    v38 = *(uint32_u *)(((char *)(v26)) + v36);
                    v34 = v37 == v38;
                    if (v37 != v38) break;
                    if (v28 == v36) break;
                    v36 = v36 + 4;
                }
            }
            if (__builtin_expect(!!(((v33 == 0) | (v25 == 0)) == 0), 0)) {
                v39 = *(uint32_u *)(v24->f0x10_64 + ((uint64_t)(v33 - 1) << 2));
                v40 = v39 == *(uint32_u *)(((char *)(v26)) + (local_98 << 2));
            } else {
                v40 = 0;
            }
            if ((v34 | v40) != 1) goto continue_b47;
        L_1435cffbe:
            v41 = *(uint8_t *)(v24->f0x20_64 + local_ac % v24->f0x1c_32);
            if (v31->f0xc_32 > v41) {
                v42 = (void *)((v41 << 5) + v31->f0x10_64);
                *(uint128_t *)local_88 = *(uint128_t *)a3;
                v29 = sub_1435d0070(v42, local_88);
            }
        continue_b47:
            v24 = ((struct s_1435cfd20_38 *)(((char *)((void *)v24)) + 40));
        } while (v24 != v27);
        if (v29 != -1) {
            v43 = (struct s_1435cfd20_40 *)local_a0;
            v44 = v43->f0x4_32;
            if (v44 != 0) {
                v45 = (struct s_1435d0100_0 *)local_a8;
                v46 = (struct s_1435cfd20_41 *)v43->f0x8_64;
                v47 = ((uint64_t)v44 << 3) + ((uint64_t)v44 << 4);
                do {
                    if (__builtin_expect(!!(v46->f0x0_64 == a2), 0)) {
                        sub_1435d0100(v45, ((struct s_14004cb50_0 *)(v46)), v29);
                        v48 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                        goto L_b54;
                    }
                    v46 = ((struct s_140094bc0_1 *)(((char *)((void *)v46)) + 24));
                    v47 = v47 - 24;
                } while (v47 != 0);
            }
        }
    }
    v48 = 0;
L_b54:
    v49 = *(uint64_u *)&local_60[24];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    v50 = *(uint64_u *)&local_60[8];
    if (v50 == 0) {
        return v48;
    }
    sub_144d9c130(v50);
    return v48;
}

uint64_t sub_1435d0070(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint8_t local_38[12];

    if ((uint8_t)sub_144db8060() == 0) {
        a1 = ((char *)(a1)) + 8;
    } else {
        v1 = ((char *)(a1)) + 16;
        if (*(uint64_u *)v1 != 0) {
            v2 = sub_144e52420();
            local_48 = *(uint128_t *)a2;
            sub_14006ceb0(local_38, &local_48);
            a1 = *(float_u *)&g_14763b864 >= f32_fma(as_f32((uint32_t)v2), *(float_u *)&local_38[8] + -1.0f, 1.0f) ? v1 : a1;
        }
    }
    return *(uint64_u *)a1;
}

void sub_1435d0100(struct s_1435d0100_0 *a1, struct s_1435d0100_1 *a2, uint64_t a3)
{
    void *v1, *v5, *v6, *v7;
    uint32_t v2, v3, v4;

    if (a2->f0xc_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a3 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 8;
    v2 = clz64(a3);
    do {
        v3 = v2 ^ 0x3f;
        if (a2->f0xc_32 > v3) {
            v4 = a1->f0x4_32;
            v5 = (void *)a2->f0x10_64;
            a1->f0x4_32 = v4 + 1;
            v6 = ((char *)(v5)) + (uint64_t)v3 * 40;
            v7 = ((char *)(v1)) + (uint64_t)v4 * 40;
            *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)(((char *)(v6)) + 32);
            *(v256_u *)v7 = *(v256_u *)v6;
        }
        a3 = a3 & ~((uint64_t)1 << ((uint64_t)v3 & 0x3f));
        v2 = clz64(a3);
    } while (a3 != 0);
    return;
}

int32_t class_146302390::sub_1435d01a0(struct s_1400095e0_32 *a2)
{
    uint64_t v1, v2, v4, v5, v10, v12, v14, v15, v23, v24, v42, v43, v60, v62, v70, v72, v75, v77, v89,
        v91, v112, v114, v120, v128, v129, v141, v143, v157, v158, v174, v180, v181, v184, v189, v190,
        v193, v198, v199, v202, v207;
    uint32_t v3, v7, v9, v16, v36, v54, v99, v103, v122, v179, v183, v186, v187, v192, v195, v196, v201,
        v204, v205;
    struct s_1435d01a0_32 *v6;
    void *v8, *v11, *v13, *v17, *v18, *v20, *v21, *v22, *v25, *v35, *v37, *v39, *v40, *v41, *v44, *v55,
        *v57, *v58, *v59, *v61, *v64, *v65, *v67, *v68, *v69, *v71, *v74, *v78, *v83, *v85, *v86, *v88,
        *v90, *v97, *v100, *v102, *v104, *v105, *v106, *v107, *v109, *v110, *v111, *v113, *v115, *v117,
        *v118, *v119, *v121, *v123, *v125, *v126, *v127, *v130, *v135, *v138, *v139, *v140, *v142, *v152,
        *v154, *v155, *v156, *v159, *v169, *v171, *v172, *v173, *v175, *v177, *v182, *v185, *v188, *v191,
        *v194, *v197, *v200, *v203, *v206;
    uint16_t v19, v38, v56, v66, v73, v84, v92, v98, v101, v108, v116, v124, v136, v153, v170, v178;
    v256_t v26, v27, v28, v33, v34, v45, v46, v47, v52, v53, v80, v94, v131, v134, v160, v161, v162, v167,
        v168;
    uint128_t v29, v30, v31, v32, v48, v49, v50, v51, v79, v81, v82, v93, v95, v96, v132, v133, v144,
        v146, v148, v149, v150, v163, v164, v165, v166, v176;
    uint8_t v63, v76, v137;
    float v87, v145, v147, v151;

    v1 = sub_1455351a0(this);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    v2 = sub_140af79a0();
    if ((uint16_t)v2 == 0xffff) {
        v1 = (v2 & 0xffffffffffff0000) | 0xffff;
    } else {
        v3 = a2->f0x4_32;
        v4 = (uint32_t)(int16_t)v2;
        v5 = v4 << 3;
        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_148982148 + v5)));
        if (v6->f0x0_32 >= v3) {
            v7 = v3;
        } else {
            v8 = (void *)sub_144d9c140(1, (uint64_t)v3 << 1);
            v9 = v6->f0x4_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                memcpy(v8, ((void *)(v6->f0x8_64)), (uint64_t)v9 << 1);
            }
            v10 = v6->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v6->f0x8_64 = (uint64_t)v8;
            v6->f0x0_32 = v3;
            v7 = a2->f0x4_32;
        }
        if (v7 != 0) {
            v11 = (void *)(v4 * 312 + *(uint64_u *)&g_148982168);
            v12 = a2->f0x8_64 + 100;
            v13 = (void *)(v4 * 160 + *(uint64_u *)&g_148982158);
            v14 = (uint64_t)v7 * 112;
            v15 = 0;
            do {
                v17 = (void *)v6->f0x8_64;
                v16 = v6->f0x4_32;
                v6->f0x4_32 = v16 + 1;
                *(uint16_u *)(((char *)(v17)) + ((uint64_t)v16 << 1)) = 1791;
                v18 = ((char *)(v13)) + 24;
                v19 = *(uint16_u *)v18;
                v20 = ((char *)(v13)) + 16;
                v21 = *(ptr_u *)v20;
                v22 = ((char *)(v13)) + 26;
                if (v19 != *(uint16_u *)v22) {
                    v23 = v19;
                } else {
                    v24 = (uint64_t)v19 << 2;
                    v25 = (void *)sub_144d9c140(4, v24 + 64);
                    if (__builtin_expect(!!(v19 != 0), 1)) {
                        if (v19 != 16) {
                            if (v19 != 32) {
                                memcpy(v25, v21, v24);
                                goto L_b10;
                            }
                            v26 = *(v256_u *)(((char *)(v21)) + 64);
                            v27 = *(v256_u *)v21;
                            v28 = *(v256_u *)(((char *)(v21)) + 32);
                            *(v256_u *)(((char *)(v25)) + 96) = *(v256_u *)(((char *)(v21)) + 96);
                            *(v256_u *)(((char *)(v25)) + 64) = v26;
                            v29 = trunc128_256(v28);
                            v30 = extract128_256(v28, 128);
                            v31 = trunc128_256(v27);
                            v32 = extract128_256(v27, 128);
                        } else {
                            v33 = *(v256_u *)v21;
                            v34 = *(v256_u *)(((char *)(v21)) + 32);
                            v29 = trunc128_256(v34);
                            v30 = extract128_256(v34, 128);
                            v31 = trunc128_256(v33);
                            v32 = extract128_256(v33, 128);
                        }
                        *(v256_u *)(((char *)(v25)) + 32) = concat256_128(v30, v29);
                        *(v256_u *)v25 = concat256_128(v32, v31);
                        sub_144d9c130(((uint64_t)(v21)));
                        goto L_1435d0397;
                    }
                L_b10:
                    if (v21 != NULL) {
                        sub_144d9c130(((uint64_t)(v21)));
                    }
                L_1435d0397:
                    *(uint16_u *)v22 = v19 + 16;
                    *(ptr_u *)v20 = v25;
                    v23 = *(uint16_u *)v18;
                    v21 = v25;
                }
                v35 = (void *)(v12 + v15);
                v36 = *(uint32_u *)(((char *)(v35)) - 32);
                *(uint16_u *)v18 = v23 + 1;
                *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v23 << 2)) = v36;
                v37 = ((char *)(v13)) + 40;
                v38 = *(uint16_u *)v37;
                v39 = ((char *)(v13)) + 32;
                v40 = *(ptr_u *)v39;
                v41 = ((char *)(v13)) + 42;
                if (v38 != *(uint16_u *)v41) {
                    v42 = v38;
                } else {
                    v43 = (uint64_t)v38 << 2;
                    v44 = (void *)sub_144d9c140(4, v43 + 64);
                    if (__builtin_expect(!!(v38 != 0), 0)) {
                        if (v38 != 16) {
                            if (v38 != 32) {
                                memcpy(v44, v40, v43);
                                goto L_b22;
                            }
                            v45 = *(v256_u *)(((char *)(v40)) + 64);
                            v46 = *(v256_u *)v40;
                            v47 = *(v256_u *)(((char *)(v40)) + 32);
                            *(v256_u *)(((char *)(v44)) + 96) = *(v256_u *)(((char *)(v40)) + 96);
                            *(v256_u *)(((char *)(v44)) + 64) = v45;
                            v48 = trunc128_256(v47);
                            v49 = extract128_256(v47, 128);
                            v50 = trunc128_256(v46);
                            v51 = extract128_256(v46, 128);
                        } else {
                            v52 = *(v256_u *)v40;
                            v53 = *(v256_u *)(((char *)(v40)) + 32);
                            v48 = trunc128_256(v53);
                            v49 = extract128_256(v53, 128);
                            v50 = trunc128_256(v52);
                            v51 = extract128_256(v52, 128);
                        }
                        *(v256_u *)(((char *)(v44)) + 32) = concat256_128(v49, v48);
                        *(v256_u *)v44 = concat256_128(v51, v50);
                        sub_144d9c130(((uint64_t)(v40)));
                        goto L_1435d0443;
                    }
                L_b22:
                    if (__builtin_expect(!!(v40 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v40)));
                    }
                L_1435d0443:
                    *(uint16_u *)v41 = v38 + 16;
                    *(ptr_u *)v39 = v44;
                    v42 = *(uint16_u *)v37;
                    v40 = v44;
                }
                v54 = *(uint32_u *)(((char *)(v35)) - 28);
                *(uint16_u *)v37 = v42 + 1;
                *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint16_t)v42 << 2)) = v54;
                v55 = ((char *)(v13)) + 56;
                v56 = *(uint16_u *)v55;
                v57 = ((char *)(v13)) + 48;
                v58 = *(ptr_u *)v57;
                v59 = ((char *)(v13)) + 58;
                if (v56 != *(uint16_u *)v59) {
                    v60 = v56;
                    v61 = v58;
                } else {
                    v62 = (uint64_t)v56 + 16;
                    v61 = (void *)sub_144d9c140(1, v62);
                    if (__builtin_expect(!!(v56 != 0), 0)) {
                        if (v56 == 16) {
                            *(uint128_u *)v61 = *(uint128_u *)v58;
                            sub_144d9c130(((uint64_t)(v58)));
                            goto L_b35;
                        }
                        if (v56 == 32) {
                            *(v256_u *)v61 = *(v256_u *)v58;
                            sub_144d9c130(((uint64_t)(v58)));
                            goto L_b35;
                        }
                        memcpy(v61, v58, v56);
                    }
                    if (__builtin_expect(!!(v58 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v58)));
                    }
                L_b35:
                    *(uint16_u *)v59 = v62;
                    *(ptr_u *)v57 = v61;
                    v60 = *(uint16_u *)v55;
                }
                v63 = *(uint8_t *)v35;
                *(uint16_u *)v55 = v60 + 1;
                *(uint8_t *)(((char *)(v61)) + (uint16_t)v60) = v63;
                v64 = ((char *)(v35)) - 36;
                if (__builtin_expect(!!(*(uint32_u *)v64 != 2), 0)) {
                    v65 = ((char *)(v13)) + 72;
                    v66 = *(uint16_u *)v65;
                    v67 = ((char *)(v13)) + 64;
                    v68 = *(ptr_u *)v67;
                    v69 = ((char *)(v13)) + 74;
                    if (v66 != *(uint16_u *)v69) {
                        v70 = v66;
                        v71 = v68;
                    } else {
                        v72 = (uint64_t)v66 + 16;
                        v71 = (void *)sub_144d9c140(1, v72);
                        if (v66 != 0) {
                            if (v66 == 16) {
                                *(uint128_u *)v71 = *(uint128_u *)v68;
                                sub_144d9c130(((uint64_t)(v68)));
                                goto L_b45;
                            }
                            if (__builtin_expect(!!(v66 == 32), 0)) {
                                *(v256_u *)v71 = *(v256_u *)v68;
                                sub_144d9c130(((uint64_t)(v68)));
                                goto L_b45;
                            }
                            memcpy(v71, v68, v66);
                        }
                        if (v68 != NULL) {
                            sub_144d9c130(((uint64_t)(v68)));
                        }
                    L_b45:
                        *(uint16_u *)v69 = v72;
                        *(ptr_u *)v67 = v71;
                        v70 = *(uint16_u *)v65;
                    }
                    *(uint16_u *)v65 = v70 + 1;
                    *(uint8_t *)(((char *)(v71)) + (uint16_t)v70) = 0;
                    v73 = *(uint16_u *)(((char *)(v13)) + 88);
                    v74 = *(ptr_u *)(((char *)(v13)) + 80);
                    if (v73 != *(uint16_u *)(((char *)(v13)) + 90)) {
                        v75 = v73;
                        v76 = 0;
                        goto L_b58;
                    }
                    v77 = (uint64_t)v73 + 16;
                    v78 = (void *)sub_144d9c140(1, v77);
                    if (v73 != 0) {
                        if (v73 == 16) {
                            v79 = *(uint128_u *)v74;
                            v76 = 0;
                            *(uint128_u *)v78 = v79;
                            sub_144d9c130(((uint64_t)(v74)));
                            goto L_b56;
                        }
                        if (__builtin_expect(!!(v73 == 32), 1)) {
                            v80 = *(v256_u *)v74;
                            v81 = trunc128_256(v80);
                            v82 = extract128_256(v80, 128);
                            v76 = 0;
                            *(v256_u *)v78 = concat256_128(v82, v81);
                            sub_144d9c130(((uint64_t)(v74)));
                            goto L_b56;
                        }
                        memcpy(v78, v74, v73);
                    }
                    v76 = 0;
                } else {
                    v83 = ((char *)(v13)) + 72;
                    v84 = *(uint16_u *)v83;
                    v85 = ((char *)(v13)) + 64;
                    v86 = *(ptr_u *)v85;
                    v87 = 1.4166666f * *(float_u *)(((char *)(v35)) - 24);
                    v88 = ((char *)(v13)) + 74;
                    if (v84 != *(uint16_u *)v88) {
                        v89 = v84;
                        v90 = v86;
                    } else {
                        v91 = (uint64_t)v84 + 16;
                        v90 = (void *)sub_144d9c140(1, v91);
                        if (v84 != 0) {
                            if (v84 == 16) {
                                *(uint128_u *)v90 = *(uint128_u *)v86;
                                sub_144d9c130(((uint64_t)(v86)));
                                goto L_1435d0507;
                            }
                            if (v84 == 32) {
                                *(v256_u *)v90 = *(v256_u *)v86;
                                sub_144d9c130(((uint64_t)(v86)));
                                goto L_1435d0507;
                            }
                            memcpy(v90, v86, v84);
                        }
                        if (v86 != NULL) {
                            sub_144d9c130(((uint64_t)(v86)));
                        }
                    L_1435d0507:
                        *(uint16_u *)v88 = v91;
                        *(ptr_u *)v85 = v90;
                        v89 = *(uint16_u *)v83;
                    }
                    *(uint16_u *)v83 = v89 + 1;
                    *(uint8_t *)(((char *)(v90)) + (uint16_t)v89) = f32_to_i32_trunc(v87);
                    v92 = *(uint16_u *)(((char *)(v13)) + 88);
                    v74 = *(ptr_u *)(((char *)(v13)) + 80);
                    v76 = f32_to_i32_trunc(1.4166666f * *(float_u *)(((char *)(v35)) - 20));
                    if (v92 != *(uint16_u *)(((char *)(v13)) + 90)) {
                        v75 = v92;
                        goto L_b58;
                    }
                    v77 = (uint64_t)v92 + 16;
                    v78 = (void *)sub_144d9c140(1, v77);
                    if (__builtin_expect(!!(v92 != 0), 0)) {
                        if (v92 == 16) {
                            v93 = *(uint128_u *)v74;
                            *(uint128_u *)v78 = v93;
                            sub_144d9c130(((uint64_t)(v74)));
                            goto L_b56;
                        }
                        if (v92 == 32) {
                            v94 = *(v256_u *)v74;
                            v95 = trunc128_256(v94);
                            v96 = extract128_256(v94, 128);
                            *(v256_u *)v78 = concat256_128(v96, v95);
                            sub_144d9c130(((uint64_t)(v74)));
                            goto L_b56;
                        }
                        memcpy(v78, v74, v92);
                    }
                }
                if (__builtin_expect(!!(v74 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v74)));
                }
            L_b56:
                *(uint16_u *)(((char *)(v13)) + 90) = v77;
                *(ptr_u *)(((char *)(v13)) + 80) = v78;
                v75 = *(uint16_u *)(((char *)(v13)) + 88);
                v74 = v78;
            L_b58:
                *(uint16_u *)(((char *)(v13)) + 88) = v75 + 1;
                *(uint8_t *)(((char *)(v74)) + (uint16_t)v75) = v76;
                v97 = ((char *)(v13)) + 8;
                v98 = *(uint16_u *)v97;
                if (v98 != *(uint16_u *)(((char *)(v13)) + 10)) {
                    v99 = v98;
                } else {
                    sub_1418a3a00(((struct s_140145b90_0 *)(v13)), (uint64_t)v98 + 16, v98);
                    v99 = *(uint16_u *)v97;
                }
                *(uint16_u *)v97 = v99 + 1;
                v100 = ((char *)(v13)) + 104;
                v101 = *(uint16_u *)v100;
                v102 = ((char *)(v13)) + 106;
                if (v101 != *(uint16_u *)v102) {
                    v103 = v101;
                } else {
                    v104 = ((char *)(v13)) + 96;
                    v105 = *(ptr_u *)v104;
                    v106 = (void *)sub_144d9c140(4, ((uint64_t)v101 << 2) + 64);
                    if (v101 != 0) {
                        memcpy(v106, v105, (uint32_t)v101 << 2);
                    }
                    if (v105 != NULL) {
                        sub_144d9c130(((uint64_t)(v105)));
                    }
                    *(uint16_u *)v102 = v101 + 16;
                    *(ptr_u *)v104 = v106;
                    v103 = *(uint16_u *)v100;
                }
                *(uint16_u *)v100 = v103 + 1;
                v107 = ((char *)(v13)) + 152;
                v108 = *(uint16_u *)v107;
                v109 = ((char *)(v13)) + 144;
                v110 = *(ptr_u *)v109;
                v111 = ((char *)(v13)) + 154;
                if (v108 != *(uint16_u *)v111) {
                    v112 = v108;
                    v113 = v110;
                } else {
                    v114 = (uint64_t)v108 + 16;
                    v113 = (void *)sub_144d9c140(1, v114);
                    if (__builtin_expect(!!(v108 != 0), 0)) {
                        if (v108 == 16) {
                            *(uint128_u *)v113 = *(uint128_u *)v110;
                            sub_144d9c130(((uint64_t)(v110)));
                            goto L_b69;
                        }
                        if (v108 == 32) {
                            *(v256_u *)v113 = *(v256_u *)v110;
                            sub_144d9c130(((uint64_t)(v110)));
                            goto L_b69;
                        }
                        memcpy(v113, v110, v108);
                    }
                    if (__builtin_expect(!!(v110 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v110)));
                    }
                L_b69:
                    *(uint16_u *)v111 = v114;
                    *(ptr_u *)v109 = v113;
                    v112 = *(uint16_u *)v107;
                }
                *(uint16_u *)v107 = v112 + 1;
                *(uint8_t *)(((char *)(v113)) + (uint16_t)v112) = 255;
                v115 = ((char *)(v11)) + 72;
                v116 = *(uint16_u *)v115;
                v117 = ((char *)(v11)) + 64;
                v118 = *(ptr_u *)v117;
                v119 = ((char *)(v11)) + 74;
                if (v116 != *(uint16_u *)v119) {
                    v120 = v116;
                    v121 = v118;
                } else {
                    v121 = (void *)sub_144d9c140(4, ((uint64_t)v116 << 2) + 64);
                    if (v116 != 0) {
                        memcpy(v121, v118, (uint32_t)v116 << 2);
                    }
                    if (v118 != NULL) {
                        sub_144d9c130(((uint64_t)(v118)));
                    }
                    *(uint16_u *)v119 = v116 + 16;
                    *(ptr_u *)v117 = v121;
                    v120 = *(uint16_u *)v115;
                }
                v122 = *(uint32_u *)(((char *)(v35)) - 8);
                *(uint16_u *)v115 = v120 + 1;
                *(uint32_u *)(((char *)(v121)) + ((uint64_t)(uint16_t)v120 << 2)) = v122;
                v123 = ((char *)(v11)) + 88;
                v124 = *(uint16_u *)v123;
                v125 = ((char *)(v11)) + 80;
                v126 = *(ptr_u *)v125;
                v127 = ((char *)(v11)) + 90;
                if (v124 != *(uint16_u *)v127) {
                    v128 = v124;
                } else {
                    v129 = (uint64_t)v124 << 1;
                    v130 = (void *)sub_144d9c140(2, v129 + 32);
                    if (__builtin_expect(!!(v124 != 0), 0)) {
                        if (v124 != 16) {
                            if (v124 != 32) {
                                memcpy(v130, v126, v129);
                                goto L_b80;
                            }
                            v131 = *(v256_u *)v126;
                            *(v256_u *)(((char *)(v130)) + 32) = *(v256_u *)(((char *)(v126)) + 32);
                            v132 = trunc128_256(v131);
                            v133 = extract128_256(v131, 128);
                        } else {
                            v134 = *(v256_u *)v126;
                            v132 = trunc128_256(v134);
                            v133 = extract128_256(v134, 128);
                        }
                        *(v256_u *)v130 = concat256_128(v133, v132);
                        sub_144d9c130(((uint64_t)(v126)));
                        goto L_b89;
                    }
                L_b80:
                    if (v126 != NULL) {
                        sub_144d9c130(((uint64_t)(v126)));
                    }
                L_b89:
                    *(uint16_u *)v127 = v124 + 16;
                    *(ptr_u *)v125 = v130;
                    v128 = *(uint16_u *)v123;
                    v126 = v130;
                }
                *(uint16_u *)v123 = v128 + 1;
                *(uint16_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v128 << 1)) = 0;
                v135 = ((char *)(v11)) + 152;
                v136 = *(uint16_u *)v135;
                v137 = *(uint8_t *)v64;
                v138 = ((char *)(v11)) + 144;
                v139 = *(ptr_u *)v138;
                v140 = ((char *)(v11)) + 154;
                if (v136 != *(uint16_u *)v140) {
                    v141 = v136;
                    v142 = v139;
                } else {
                    v143 = (uint64_t)v136 + 16;
                    v142 = (void *)sub_144d9c140(1, v143);
                    if (__builtin_expect(!!(v136 != 0), 0)) {
                        if (v136 == 16) {
                            *(uint128_u *)v142 = *(uint128_u *)v139;
                            sub_144d9c130(((uint64_t)(v139)));
                            goto L_1435d086d;
                        }
                        if (v136 == 32) {
                            *(v256_u *)v142 = *(v256_u *)v139;
                            sub_144d9c130(((uint64_t)(v139)));
                            goto L_1435d086d;
                        }
                        memcpy(v142, v139, v136);
                    }
                    if (__builtin_expect(!!(v139 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v139)));
                    }
                L_1435d086d:
                    *(uint16_u *)v140 = v143;
                    *(ptr_u *)v138 = v142;
                    v141 = *(uint16_u *)v135;
                }
                *(uint16_u *)v135 = v141 + 1;
                *(uint8_t *)(((char *)(v142)) + (uint16_t)v141) = v137;
                v144 = *(uint128_t *)(((char *)(v35)) - 52);
                v145 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v144), *(float_u *)(((char *)(v35)) - 48)), *(float_u *)(((char *)(v35)) - 44));
                if (*(uint32_u *)v64 != 2) {
                    v146 = 0x3f800000;
                } else {
                    v147 = *(float_u *)(((char *)(v35)) - 16);
                    v148 = ~(uint128_t)(uint32_t)-(int32_t)(v147 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v147)), 0, 32);
                    v149 = cosf(0.017453292f * *(float_u *)(((char *)(v35)) - 20));
                    v146 = sub_144e506a0(cosf(0.017453292f * *(float_u *)(((char *)(v35)) - 24)), v149, v148);
                }
                v150 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v145), insert128(0x3f800000, as_u32(1.0f / v145), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if ((*(uint8_t *)(((char *)(v35)) - 1) & 8) != 0) {
                    v151 = as_f32((uint32_t)sub_1418a3990());
                } else {
                    v151 = as_f32((uint32_t)v146) * as_f32((uint32_t)v150) * *(float_u *)(((char *)(v35)) - 12);
                }
                v152 = ((char *)(v11)) + 40;
                v153 = *(uint16_u *)v152;
                v154 = ((char *)(v11)) + 32;
                v155 = *(ptr_u *)v154;
                v156 = ((char *)(v11)) + 42;
                if (__builtin_expect(!!(v153 != *(uint16_u *)v156), 0)) {
                    v157 = v153;
                } else {
                    v158 = (uint64_t)v153 << 2;
                    v159 = (void *)sub_144d9c140(4, v158 + 64);
                    if (__builtin_expect(!!(v153 != 0), 1)) {
                        if (v153 != 16) {
                            if (v153 != 32) {
                                memcpy(v159, v155, v158);
                                goto L_b102;
                            }
                            v160 = *(v256_u *)(((char *)(v155)) + 64);
                            v161 = *(v256_u *)v155;
                            v162 = *(v256_u *)(((char *)(v155)) + 32);
                            *(v256_u *)(((char *)(v159)) + 96) = *(v256_u *)(((char *)(v155)) + 96);
                            *(v256_u *)(((char *)(v159)) + 64) = v160;
                            v163 = trunc128_256(v162);
                            v164 = extract128_256(v162, 128);
                            v165 = trunc128_256(v161);
                            v166 = extract128_256(v161, 128);
                        } else {
                            v167 = *(v256_u *)v155;
                            v168 = *(v256_u *)(((char *)(v155)) + 32);
                            v163 = trunc128_256(v168);
                            v164 = extract128_256(v168, 128);
                            v165 = trunc128_256(v167);
                            v166 = extract128_256(v167, 128);
                        }
                        *(v256_u *)(((char *)(v159)) + 32) = concat256_128(v164, v163);
                        *(v256_u *)v159 = concat256_128(v166, v165);
                        sub_144d9c130(((uint64_t)(v155)));
                        goto L_b111;
                    }
                L_b102:
                    if (v155 != NULL) {
                        sub_144d9c130(((uint64_t)(v155)));
                    }
                L_b111:
                    *(uint16_u *)v156 = v153 + 16;
                    *(ptr_u *)v154 = v159;
                    v157 = *(uint16_u *)v152;
                    v155 = v159;
                }
                *(uint16_u *)v152 = v157 + 1;
                *(float_u *)(((char *)(v155)) + ((uint64_t)(uint16_t)v157 << 2)) = v151;
                v169 = ((char *)(v11)) + 24;
                v170 = *(uint16_u *)v169;
                v171 = ((char *)(v11)) + 16;
                v172 = *(ptr_u *)v171;
                v173 = ((char *)(v11)) + 26;
                if (v170 != *(uint16_u *)v173) {
                    v174 = v170;
                    v175 = v172;
                } else {
                    v175 = (void *)sub_144d9c140(4, ((uint64_t)v170 << 2) + 64);
                    if (v170 != 0) {
                        memcpy(v175, v172, (uint32_t)v170 << 2);
                    }
                    if (v172 != NULL) {
                        sub_144d9c130(((uint64_t)(v172)));
                    }
                    *(uint16_u *)v173 = v170 + 16;
                    *(ptr_u *)v171 = v175;
                    v174 = *(uint16_u *)v169;
                }
                v176 = (uint32_t)v150;
                *(uint16_u *)v169 = v174 + 1;
                *(uint32_u *)(((char *)(v175)) + ((uint64_t)(uint16_t)v174 << 2)) = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v144, v_shuffle32x4(v176, v176, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80400) | 0xff000000;
                v177 = ((char *)(v11)) + 8;
                v178 = *(uint16_u *)v177;
                if (v178 != *(uint16_u *)(((char *)(v11)) + 10)) {
                    v179 = v178;
                } else {
                    sub_1418a3a00(((struct s_140145b90_0 *)(v11)), (uint64_t)v178 + 16, v178);
                    v179 = *(uint16_u *)v177;
                }
                *(uint16_u *)v177 = v179 + 1;
                v180 = v4 << 4;
                v181 = *(uint64_u *)&g_148982198 + v180;
                v182 = (void *)(v181 + 4);
                v183 = *(uint32_u *)v182;
                if (v183 != *(uint32_u *)v181) {
                    v184 = v183;
                    v185 = *(ptr_u *)(v181 + 8);
                } else {
                    v186 = (v183 < 2 ? 1 : v183 >> 1) + v183;
                    v185 = (void *)sub_144d9c140(16, (uint64_t)v186 << 4);
                    v187 = *(uint32_u *)v182;
                    if (__builtin_expect(!!(v187 != 0), 1)) {
                        memcpy(v185, ((void *)(*(uint64_u *)(v181 + 8))), (uint64_t)v187 << 4);
                    }
                    v188 = (void *)(v181 + 8);
                    v189 = *(uint64_u *)v188;
                    if (v189 != 0) {
                        sub_144d9c130(v189);
                    }
                    *(ptr_u *)v188 = v185;
                    *(uint32_u *)v181 = v186;
                    v184 = *(uint32_u *)v182;
                }
                *(uint32_u *)v182 = v184 + 1;
                *(uint128_t *)(((char *)(v185)) + ((uint64_t)(uint32_t)v184 << 4)) = *(uint128_t *)(((char *)(v35)) - 100);
                v190 = *(uint64_u *)&g_1489821a8 + v180;
                v191 = (void *)(v190 + 4);
                v192 = *(uint32_u *)v191;
                if (v192 != *(uint32_u *)v190) {
                    v193 = v192;
                    v194 = *(ptr_u *)(v190 + 8);
                } else {
                    v195 = (v192 < 2 ? 1 : v192 >> 1) + v192;
                    v194 = (void *)sub_144d9c140(16, (uint64_t)v195 << 4);
                    v196 = *(uint32_u *)v191;
                    if (__builtin_expect(!!(v196 != 0), 1)) {
                        memcpy(v194, ((void *)(*(uint64_u *)(v190 + 8))), (uint64_t)v196 << 4);
                    }
                    v197 = (void *)(v190 + 8);
                    v198 = *(uint64_u *)v197;
                    if (v198 != 0) {
                        sub_144d9c130(v198);
                    }
                    *(ptr_u *)v197 = v194;
                    *(uint32_u *)v190 = v195;
                    v193 = *(uint32_u *)v191;
                }
                *(uint32_u *)v191 = v193 + 1;
                *(uint128_t *)(((char *)(v194)) + ((uint64_t)(uint32_t)v193 << 4)) = *(uint128_t *)(((char *)(v35)) - 84);
                v199 = *(uint64_u *)&g_1489821b8 + v180;
                v200 = (void *)(v199 + 4);
                v201 = *(uint32_u *)v200;
                if (v201 != *(uint32_u *)v199) {
                    v202 = v201;
                    v203 = *(ptr_u *)(v199 + 8);
                } else {
                    v204 = (v201 < 2 ? 1 : v201 >> 1) + v201;
                    v203 = (void *)sub_144d9c140(16, (uint64_t)v204 << 4);
                    v205 = *(uint32_u *)v200;
                    if (__builtin_expect(!!(v205 != 0), 1)) {
                        memcpy(v203, ((void *)(*(uint64_u *)(v199 + 8))), (uint64_t)v205 << 4);
                    }
                    v206 = (void *)(v199 + 8);
                    v207 = *(uint64_u *)v206;
                    if (v207 != 0) {
                        sub_144d9c130(v207);
                    }
                    *(ptr_u *)v206 = v203;
                    *(uint32_u *)v199 = v204;
                    v202 = *(uint32_u *)v200;
                }
                v15 = v15 + 112;
                *(uint32_u *)v200 = v202 + 1;
                *(uint128_t *)(((char *)(v203)) + ((uint64_t)(uint32_t)v202 << 4)) = *(uint128_t *)(((char *)(v35)) - 68);
            } while (v14 != v15);
        }
        *(ptr_u *)(*(uint64_u *)&g_148982178 + v5) = this;
        *(uint8_t *)(*(uint64_u *)&g_148982188 + v4) = 3;
        v1 = (uint32_t)v2;
    }
    return v1;
}

void sub_1435d1000(void *a1, void *a2, uint64_t a3, struct s_1435d1000_3 *a4)
{
    uint64_t v1, v4, v6, v19, v28, v38, v44, v45, v49, v50, v56, v57, v60, v70, v79, v109;
    void *v2, *v9, *v11, *v12, *v23, *v25, *v26, *v30, *v31, *v34, *v41, *v46, *v51, *v61, *v64, *v67,
        *v73, *v83, *v84, *v85, *v86, *v91, *v95, *v99, *v104, *v105, *v106, *v110, *v111;
    int64_t v3, v5, v8, v10, v14, v16, v18, v20, v21, v22, v24, v32;
    uint16_t v7, v15, v17, v29, v33, v35, v39, v42, v43, v47, v52, v54, v55, v58, v62, v65, v66, v68,
        v71, v74, v75, v76, v80, v82, v87, v90, v92, v96, v97, v98, v100, v101, v102, v103, v107;
    float v13, v27, v36, v37, v40, v48, v53, v59, v63, v69, v72, v77, v78, v81, v88, v89, v93, v94, v108;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 1) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint16_u *)(((char *)(a1)) + (v3 << 1) - 2);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = (void *)a4->f0x8_64;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 2);
                            if (*(float_u *)(((char *)(v9)) + ((uint64_t)*(uint16_u *)(((char *)(v11)) + 2) << 2)) > *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint16_u *)(((char *)(v11)) + 4) << 2))) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v10 << 1)) = *(uint16_u *)(((char *)(a1)) + (v8 << 1));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v8 == v5) {
                        *(uint16_u *)(((char *)(a1)) + (v4 & 0xfffffffffffffffe)) = *(uint16_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffe) - 2);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v12 = (void *)a4->f0x8_64;
                        v13 = *(float_u *)(((char *)(v12)) + ((uint64_t)v7 << 2));
                        for (;;) {
                            v14 = v8 - 1;
                            v15 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)v14 & 0xfffffffffffffffe));
                            if (!(v13 > *(float_u *)(((char *)(v12)) + ((uint64_t)v15 << 2)))) break;
                            v16 = v14 >> 1;
                            *(uint16_u *)(((char *)(a1)) + (v8 << 1)) = v15;
                            if (v16 < v3) {
                                v8 = v16;
                                break;
                            }
                            v8 = v16;
                        }
                    }
                    *(uint16_u *)(((char *)(a1)) + (v8 << 1)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 2;
                    v17 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v18 = (uint64_t)a2 - (uint64_t)a1;
                    v19 = v18 >> 1;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = (void *)a4->f0x8_64;
                        v24 = 0;
                        do {
                            v25 = ((char *)(a1)) + (v24 << 2);
                            if (*(float_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(((char *)(v25)) + 2) << 2)) > *(float_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(((char *)(v25)) + 4) << 2))) {
                                v22 = (v24 << 1) + 1;
                            } else {
                                v22 = (v24 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v24 << 1)) = *(uint16_u *)(((char *)(a1)) + (v22 << 1));
                            v24 = v22;
                        } while (v24 < v21);
                    }
                    if (((uint8_t)v18 & 2) == 0 && v22 == v21) {
                        *(uint16_u *)(((char *)(a1)) + (v21 << 1)) = *(uint16_u *)(((char *)(a1)) + (v19 << 1) - 2);
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b109;
                    v26 = (void *)a4->f0x8_64;
                    v27 = *(float_u *)(((char *)(v26)) + ((uint64_t)v17 << 2));
                    for (;;) {
                        v28 = v22 - 1;
                        v29 = *(uint16_u *)(((char *)(a1)) + (v28 & 0xfffffffffffffffe));
                        if (!(v27 > *(float_u *)(((char *)(v26)) + ((uint64_t)v29 << 2)))) break;
                        *(uint16_u *)(((char *)(a1)) + (v22 << 1)) = v29;
                        if (v28 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v28 >> 1;
                    }
                continue_b109:
                    *(uint16_u *)(((char *)(a1)) + (v22 << 1)) = v17;
                    if (v18 <= 2) {
                        return;
                    }
                }
            }
            v30 = ((char *)(a2)) - 2;
            v31 = ((char *)(a1)) + (v3 << 1);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 1;
            if (v32 < 41) {
                v33 = *(uint16_u *)a1;
                v34 = (void *)a4->f0x8_64;
                v35 = *(uint16_u *)v31;
                v36 = *(float_u *)(((char *)(v34)) + ((uint64_t)v35 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v33 << 2)) > v36)) {
                    v37 = v36;
                    v38 = v35;
                } else {
                    *(uint16_u *)v31 = v33;
                    *(uint16_u *)a1 = v35;
                    v38 = *(uint16_u *)v31;
                    v37 = *(float_u *)(((char *)(v34)) + (v38 << 2));
                }
                v39 = *(uint16_u *)v30;
                v40 = *(float_u *)(((char *)(v34)) + ((uint64_t)v39 << 2));
                if (!(v37 > v40)) {
                    v41 = v31;
                } else {
                    *(uint16_u *)v30 = v38;
                    *(uint16_u *)v31 = v39;
                    v42 = *(uint16_u *)a1;
                    if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v42 << 2)) > v40)) {
                        v41 = v31;
                    } else {
                        *(uint16_u *)v31 = v42;
                        *(uint16_u *)a1 = v39;
                        v41 = v31;
                    }
                }
            } else {
                v43 = *(uint16_u *)a1;
                v34 = (void *)a4->f0x8_64;
                v44 = (uint64_t)(v32 + 1) >> 3;
                v45 = v44 << 1;
                v46 = ((char *)(a1)) + v45;
                v47 = *(uint16_u *)v46;
                v48 = *(float_u *)(((char *)(v34)) + ((uint64_t)v47 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v43 << 2)) > v48)) {
                    v49 = v47;
                } else {
                    *(uint16_u *)v46 = v43;
                    *(uint16_u *)a1 = v47;
                    v49 = *(uint16_u *)v46;
                    v48 = *(float_u *)(((char *)(v34)) + (v49 << 2));
                }
                v50 = v44 << 2;
                v51 = ((char *)(a1)) + v50;
                v52 = *(uint16_u *)v51;
                v53 = *(float_u *)(((char *)(v34)) + ((uint64_t)v52 << 2));
                if (v48 > v53) {
                    *(uint16_u *)v51 = v49;
                    *(uint16_u *)v46 = v52;
                    v54 = *(uint16_u *)a1;
                    if (*(float_u *)(((char *)(v34)) + ((uint64_t)v54 << 2)) > v53) {
                        *(uint16_u *)v46 = v54;
                        *(uint16_u *)a1 = v52;
                    }
                }
                v55 = *(uint16_u *)v31;
                v56 = -v45;
                v57 = -v44;
                v58 = *(uint16_u *)(((char *)(v31)) - v45);
                v59 = *(float_u *)(((char *)(v34)) + ((uint64_t)v55 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v58 << 2)) > v59)) {
                    v60 = v55;
                } else {
                    *(uint16_u *)v31 = v58;
                    *(uint16_u *)(((char *)(v31)) + (v57 << 1)) = v55;
                    v60 = *(uint16_u *)v31;
                    v59 = *(float_u *)(((char *)(v34)) + (v60 << 2));
                }
                v61 = ((char *)(v31)) + v45;
                v62 = *(uint16_u *)v61;
                v63 = *(float_u *)(((char *)(v34)) + ((uint64_t)v62 << 2));
                if (__builtin_expect(!!(v59 > v63), 1)) {
                    *(uint16_u *)v61 = v60;
                    *(uint16_u *)v31 = v62;
                    v64 = ((char *)(v31)) + (v57 << 1);
                    v65 = *(uint16_u *)v64;
                    if (*(float_u *)(((char *)(v34)) + ((uint64_t)v65 << 2)) > v63) {
                        *(uint16_u *)v31 = v65;
                        *(uint16_u *)v64 = v62;
                    }
                }
                v66 = *(uint16_u *)(((char *)(v30)) - v50);
                v67 = ((char *)(v30)) + (v57 << 1);
                v68 = *(uint16_u *)v67;
                v69 = *(float_u *)(((char *)(v34)) + ((uint64_t)v68 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v66 << 2)) > v69)) {
                    v70 = v68;
                } else {
                    *(uint16_u *)v67 = v66;
                    *(uint16_u *)(((char *)(v30)) + (v56 << 1)) = v68;
                    v70 = *(uint16_u *)v67;
                    v69 = *(float_u *)(((char *)(v34)) + (v70 << 2));
                }
                v71 = *(uint16_u *)v30;
                v72 = *(float_u *)(((char *)(v34)) + ((uint64_t)v71 << 2));
                if (v69 > v72) {
                    *(uint16_u *)v30 = v70;
                    *(uint16_u *)v67 = v71;
                    v73 = ((char *)(v30)) + (v56 << 1);
                    v74 = *(uint16_u *)v73;
                    if (__builtin_expect(!!(*(float_u *)(((char *)(v34)) + ((uint64_t)v74 << 2)) > v72), 0)) {
                        *(uint16_u *)v67 = v74;
                        *(uint16_u *)v73 = v71;
                    }
                }
                v75 = *(uint16_u *)v46;
                v76 = *(uint16_u *)v31;
                v77 = *(float_u *)(((char *)(v34)) + ((uint64_t)v76 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v75 << 2)) > v77)) {
                    v78 = v77;
                    v79 = v76;
                } else {
                    *(uint16_u *)v31 = v75;
                    *(uint16_u *)v46 = v76;
                    v79 = *(uint16_u *)v31;
                    v78 = *(float_u *)(((char *)(v34)) + (v79 << 2));
                }
                v80 = *(uint16_u *)v67;
                v81 = *(float_u *)(((char *)(v34)) + ((uint64_t)v80 << 2));
                if (!(v78 > v81)) {
                    v41 = v31;
                } else {
                    *(uint16_u *)v67 = v79;
                    *(uint16_u *)v31 = v80;
                    v82 = *(uint16_u *)v46;
                    if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v82 << 2)) > v81)) {
                        v41 = v31;
                    } else {
                        *(uint16_u *)v31 = v82;
                        *(uint16_u *)v46 = v80;
                        v41 = v31;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                v83 = ((char *)(v41)) - 2;
                if (f32_lessgreater(*(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v83 << 2)), *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2)))) break;
                v41 = v83;
            }
            v84 = ((char *)(v31)) + 2;
            while ((uint64_t)v84 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v84 << 2)), *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2)))) break;
                v84 = ((char *)(v84)) + 2;
            }
            v85 = v84;
            v86 = v41;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v87 = *(uint16_u *)v84;
                    v88 = *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2));
                    v89 = *(float_u *)(((char *)(v34)) + ((uint64_t)v87 << 2));
                    if (!(v89 > v88)) {
                        if (v88 > v89) goto L_b42;
                        if (v84 != v85) {
                            v90 = *(uint16_u *)v85;
                            *(uint16_u *)v85 = v87;
                            *(uint16_u *)v84 = v90;
                        }
                        v85 = ((char *)(v85)) + 2;
                    }
                    v84 = ((char *)(v84)) + 2;
                    continue;
                }
            L_b42:
                if ((uint64_t)v86 <= (uint64_t)a1) {
                    v91 = v86;
                } else {
                    do {
                        v91 = ((char *)(v86)) - 2;
                        v92 = *(uint16_u *)v91;
                        v93 = *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2));
                        v94 = *(float_u *)(((char *)(v34)) + ((uint64_t)v92 << 2));
                        if (!(v93 > v94)) {
                            if (v94 > v93) {
                                v91 = v86;
                                goto L_b52;
                            }
                            v95 = ((char *)(v41)) - 2;
                            if (v86 == v41) {
                                v41 = v95;
                            } else {
                                v96 = *(uint16_u *)v95;
                                *(uint16_u *)v95 = v92;
                                *(uint16_u *)v91 = v96;
                                v41 = v95;
                            }
                        }
                        v86 = v91;
                    } while ((uint64_t)v86 > (uint64_t)a1);
                }
            L_b52:
                if (v84 == a2 && v91 == a1) break;
                if (v91 == a1) {
                    v97 = *(uint16_u *)v41;
                    if (v85 == v84) {
                        v98 = v97;
                    } else {
                        *(uint16_u *)v41 = *(uint16_u *)v85;
                        *(uint16_u *)v85 = v97;
                        v98 = *(uint16_u *)v41;
                    }
                    *(uint16_u *)v41 = *(uint16_u *)v84;
                    *(uint16_u *)v84 = v98;
                    v84 = ((char *)(v84)) + 2;
                    v41 = ((char *)(v41)) + 2;
                    v85 = ((char *)(v85)) + 2;
                    v86 = v91;
                } else {
                    v86 = ((char *)(v91)) - 2;
                    if (v84 == a2) {
                        v99 = ((char *)(v41)) - 2;
                        v100 = *(uint16_u *)v99;
                        if (v91 == v41) {
                            v101 = v100;
                        } else {
                            v102 = *(uint16_u *)v86;
                            *(uint16_u *)v86 = v100;
                            *(uint16_u *)v99 = v102;
                            v101 = v102;
                        }
                        v85 = ((char *)(v85)) - 2;
                        *(uint16_u *)v99 = *(uint16_u *)v85;
                        *(uint16_u *)v85 = v101;
                        v41 = v99;
                    } else {
                        v103 = *(uint16_u *)v84;
                        *(uint16_u *)v84 = *(uint16_u *)v86;
                        *(uint16_u *)v86 = v103;
                        v84 = ((char *)(v84)) + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v85))) {
                sub_1435d1000(a1, v41, a3, a4);
                v2 = a2;
                a1 = v85;
            } else {
                sub_1435d1000(v85, a2, a3, a4);
                v2 = v41;
                a2 = v41;
                v85 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v85;
    }
    if (a1 == a2) {
        return;
    }
    v104 = ((char *)(a1)) + 2;
    if (v104 == a2) {
        return;
    }
    v105 = a1;
    do {
        v106 = (void *)a4->f0x8_64;
        v107 = *(uint16_u *)(((char *)(v105)) + 2);
        v108 = *(float_u *)(((char *)(v106)) + ((uint64_t)v107 << 2));
        if (!(*(float_u *)(((char *)(v106)) + ((uint64_t)*(uint16_u *)a1 << 2)) > v108)) {
            v109 = *(uint16_u *)(((char *)(v104)) - 2);
            v110 = v104;
            while (*(float_u *)(((char *)(v106)) + (v109 << 2)) > v108) {
                *(uint16_u *)v110 = v109;
                v109 = *(uint16_u *)(((char *)(v110)) - 4);
                v110 = ((char *)(v110)) - 2;
            }
        } else {
            sub_14503ae80(a1, v104, ((char *)(v105)) + 4);
            v110 = a1;
        }
        v111 = ((char *)(v104)) + 2;
        *(uint16_u *)v110 = v107;
        v105 = v104;
        v104 = v111;
    } while (v104 != a2);
    return;
}

void sub_1435d16c0(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_148abaa94;
    v2 = *(uint64_u *)&g_148d33800;
    v3 = *(uint64_u *)&g_148d33808;
    local_28 = *(uint128_u *)&g_148d33810;
    sub_144e4f7f0(&g_148abaa98, v1, v2, v3, __unset(stack_28), __unset(stack_30), ((uint64_t)(&g_148d33830)), ((uint64_t)(&g_148d33870)), 0);
    return;
}
