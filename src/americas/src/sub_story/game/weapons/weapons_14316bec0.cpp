#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140302490.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/physics/physics_140c12c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/control/control_14112d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d7b0.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_14135e420.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/animation/animation_1417f3180.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_141bfcf10.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/peds/peds_141d8bba0.h"
#include "americas/src/sub_story/game/scene/scene_141dab4b0.h"
#include "americas/src/sub_story/game/scene/scene_141dab550.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbcce0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/peds/peds_142d9e1e0.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/streaming/streaming_142df69d0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14316ebe0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0f0.h"
#include "americas/src/sub_story/game/physics/physics_14316f420.h"
#include "americas/src/sub_story/game/physics/physics_14316fa10.h"
#include "americas/src/sub_story/game/system/system_14316fb50.h"
#include "americas/src/sub_story/game/weapons/weapons_14316fc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170070.h"
#include "americas/src/sub_story/game/scene/scene_143176180.h"
#include "americas/src/sub_story/game/renderer/renderer_143176df0.h"
#include "americas/src/sub_story/game/script/script_143177110.h"
#include "americas/src/sub_story/game/animation/animation_143177f40.h"
#include "americas/src/sub_story/game/animation/animation_143180c40.h"
#include "americas/src/sub_story/game/animation/animation_143180f90.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459ff5b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa26c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5ae10.h"
#include "americas/src/sub_story/game/peds/peds_145d30a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

void sub_14316bec0(void)
{
    sub_143180f90(((void *)(*(uint64_u *)&g_1480047f0)), *(uint16_u *)&g_1480047fa); return;
}

void sub_14316bee0(void)
{
    sub_143180c40(); return;
}

void sub_14316bef0(void)
{
    sub_143177f40(((struct s_1416aa870_32 *)(&g_148007f20))); return;
}

void sub_14316bf00(void)
{
    *(uint64_u *)&g_148008608 = 0;
    *(uint32_u *)&g_148008600 = 0;
    *(uint128_t *)&g_1480085f0 = 0;
    *(uint32_u *)&g_148008610 = 0x1ffff;
    *(uint64_u *)&g_1480085c4 = 0;
    *(uint64_u *)(((char *)((void *)&g_1480085c4)) + 8) = 0x3f8000003f666666;
    *(uint64_u *)&g_1480085d4 = 0x42480000;
    return;
}

void sub_14316bf50(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1480086b8;
    v2 = *(uint32_u *)&g_1480086b0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 4368;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 4368;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1480086b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1480086b0 = 0;
    *(uint64_u *)&g_1480086b8 = 0;
    return;
}

void sub_14316c090(void)
{
    sub_1417f3180(((struct s_140003c80_0 *)(&g_1480086d0))); return;
}

void sub_14316c0a0(void)
{
    sub_143177220(((struct s_140a4e3c0_0 *)(&g_148008a30))); return;
}

void sub_14316c0b0(void)
{
    sub_143170070(((struct s_140a4e3c0_0 *)(&g_148008a48))); return;
}

void sub_14316c0c0(void)
{
    sub_143177110(((struct s_143177110_0 *)(&g_14ab73b70))); return;
}

void sub_14316c0d0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148008b0a != 0) {
        v1 = *(uint64_u *)&g_148008b00;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14316c0f0(void)
{
    sub_143176f40(((struct s_1416aa870_32 *)(&g_148008c28))); return;
}

void sub_14316c100(void)
{
    sub_143176df0(((struct s_143176df0_0 *)(&g_149aa2718))); return;
}

void sub_14316c110(void)
{
    struct s_14316c110_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_148008c40));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x28_64;
    v3 = v1->f0x24_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v2)) + v5);
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)v1->f0x28_64;
    }
    v1->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48); return;
}

void sub_14316c190(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148008d10 = (void *)&g_1463d1948;
    sub_143176180(((struct s_140003fc0_0 *)(&g_148008d18)));
    v1 = *(uint64_u *)&g_148008d20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148008d18 = 0;
    *(uint64_u *)&g_148008d20 = 0;
    return;
}

void sub_14316c1e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14800956a != 0) {
        v1 = *(uint64_u *)&g_148009560;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14316c200(void)
{
    sub_143170070(((struct s_140a4e3c0_0 *)(&g_149099af0))); return;
}

void sub_14316c210(void)
{
    sub_143170000(((struct s_140a4e3c0_0 *)(&g_149099ad8))); return;
}

uint64_t sub_14316c220(void)
{
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)&g_148009650))->dtor();
}

uint64_t sub_14316c230(void)
{
    return ((struct class_14667a400 *)((struct class_14667a400 *)&g_148009678))->dtor();
}

uint64_t sub_14316c240(void)
{
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)&g_1480096b8))->dtor();
}

struct class_1463d0fb0 *sub_14316c250(void)
{
    struct class_1463d0fb0 *v1;

    v1 = (struct class_1463d0fb0 *)sub_144f97130(64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d0fb0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14316c280(struct class_1463d0fb0 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1463d0fb0 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1463d1050 *sub_14316c290(void)
{
    struct class_1463d1050 *v1;

    v1 = (struct class_1463d1050 *)sub_144f97130(40);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d1050 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14316c2c0(struct class_1463d1050 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1463d1050 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1463d10e0 *sub_14316c2d0(void)
{
    struct class_1463d10e0 *v1;

    v1 = (struct class_1463d10e0 *)sub_144f97130(40);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d10e0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14316c300(struct class_1463d10e0 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1463d10e0 *)(a1))->ctor(a2); return;
    }
    return;
}

void sub_14316c310(void)
{
    uint64_t v1;

    sub_14316f420(((struct s_140003fc0_0 *)(&g_14ab56ef8)));
    v1 = *(uint64_u *)&g_14ab56f00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab56f00 = 0;
    return;
}

void sub_14316c350(void)
{
    uint32_t v1, v21, v41, v62, v66, v70, v74;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23,
        v42, v43, v60, v63, v64, v67, v68, v71, v72, v75, v76, v77, v78, v79, v80;
    void *v20, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59;
    struct s_140003c80_0 *v61;
    struct s_144d9c190_0 *v65;
    struct s_140003c80_0 *v69;
    struct s_144d9c190_0 *v73;

    v1 = *(uint32_u *)&g_148009990;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_1480099a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_1480099a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_1480099a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_1480099a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_1480099a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_1480099a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_1480099a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_1480099a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_1480099a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_1480099a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_1480099aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_1480099ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_1480099ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_1480099ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_1480099ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_1480099af;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_148009990 = 2;
    v20 = *(ptr_u *)&g_148009988;
    v21 = *(uint32_u *)&g_148009980;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 208;
        v23 = 0;
        do {
            v24 = ((char *)(v20)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 208;
        } while (v22 != v23);
        v20 = *(ptr_u *)&g_148009988;
    }
    *(uint32_u *)&g_148009984 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    *(uint32_u *)&g_148009980 = 0;
    *(uint64_u *)&g_148009988 = 0;
    v40 = *(ptr_u *)&g_148009978;
    v41 = *(uint32_u *)&g_148009970;
    if (v41 != 0) {
        v42 = (uint64_t)v41 * 336;
        v43 = 0;
        do {
            v44 = ((char *)(v40)) + v43;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v44)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v44)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v44)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v44)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v44)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v44)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v44)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v44)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v44)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v44)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v44)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v44)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v44)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v44)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v44)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v43 = v43 + 336;
        } while (v42 != v43);
        v40 = *(ptr_u *)&g_148009978;
    }
    *(uint32_u *)&g_148009974 = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    *(uint32_u *)&g_148009970 = 0;
    *(uint64_u *)&g_148009978 = 0;
    *(uint32_u *)&g_14800995c = 0;
    v60 = *(uint64_u *)&g_148009960;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&g_148009958 = 0;
    *(uint64_u *)&g_148009960 = 0;
    sub_1400039c0(((struct s_140003910_0 *)(&g_148009928)));
    v61 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_148009940));
    v62 = *(uint32_u *)&g_14800993c;
    if (__builtin_expect(!!(v62 != 0), 0)) {
        v63 = (uint64_t)v62 << 4;
        do {
            sub_140003c00(v61);
            v61 = ((struct s_140003c80_0 *)(((char *)((void *)v61)) + 16));
            v63 = v63 - 16;
        } while (v63 != 0);
        v61 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_148009940));
    }
    *(uint32_u *)&g_14800993c = 0;
    if (__builtin_expect(!!(v61 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    *(uint32_u *)&g_148009938 = 0;
    *(uint64_u *)&g_148009940 = 0;
    *(uint32_u *)&g_14800992c = 0;
    v64 = *(uint64_u *)&g_148009930;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    *(uint32_u *)&g_148009928 = 0;
    *(uint64_u *)&g_148009930 = 0;
    sub_140003970(((struct s_140003910_0 *)(&g_148009900)));
    v65 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_148009918));
    v66 = *(uint32_u *)&g_148009914;
    if (__builtin_expect(!!(v66 != 0), 0)) {
        v67 = (uint64_t)v66 << 4;
        do {
            sub_144d9c180(v65);
            v65 = ((struct s_140003c80_0 *)(((char *)((void *)v65)) + 16));
            v67 = v67 - 16;
        } while (v67 != 0);
        v65 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_148009918));
    }
    *(uint32_u *)&g_148009914 = 0;
    if (__builtin_expect(!!(v65 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v65)));
    }
    *(uint32_u *)&g_148009910 = 0;
    *(uint64_u *)&g_148009918 = 0;
    *(uint32_u *)&g_148009904 = 0;
    v68 = *(uint64_u *)&g_148009908;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    *(uint32_u *)&g_148009900 = 0;
    *(uint64_u *)&g_148009908 = 0;
    sub_1400039c0(((struct s_140003910_0 *)(&g_1480098d8)));
    v69 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_1480098f0));
    v70 = *(uint32_u *)&g_1480098ec;
    if (v70 != 0) {
        v71 = (uint64_t)v70 << 4;
        do {
            sub_140003c00(v69);
            v69 = ((struct s_140003c80_0 *)(((char *)((void *)v69)) + 16));
            v71 = v71 - 16;
        } while (v71 != 0);
        v69 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_1480098f0));
    }
    *(uint32_u *)&g_1480098ec = 0;
    if (v69 != NULL) {
        sub_144d9c130(((uint64_t)(v69)));
    }
    *(uint32_u *)&g_1480098e8 = 0;
    *(uint64_u *)&g_1480098f0 = 0;
    *(uint32_u *)&g_1480098dc = 0;
    v72 = *(uint64_u *)&g_1480098e0;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&g_1480098d8 = 0;
    *(uint64_u *)&g_1480098e0 = 0;
    sub_140003970(((struct s_140003910_0 *)(&g_1480098b0)));
    v73 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_1480098c8));
    v74 = *(uint32_u *)&g_1480098c4;
    if (v74 != 0) {
        v75 = (uint64_t)v74 << 4;
        do {
            sub_144d9c180(v73);
            v73 = ((struct s_140003c80_0 *)(((char *)((void *)v73)) + 16));
            v75 = v75 - 16;
        } while (v75 != 0);
        v73 = ((struct s_140003c80_0 *)(*(ptr_u *)&g_1480098c8));
    }
    *(uint32_u *)&g_1480098c4 = 0;
    if (v73 != NULL) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    *(uint32_u *)&g_1480098c0 = 0;
    *(uint64_u *)&g_1480098c8 = 0;
    *(uint32_u *)&g_1480098b4 = 0;
    v76 = *(uint64_u *)&g_1480098b8;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&g_1480098b0 = 0;
    *(uint64_u *)&g_1480098b8 = 0;
    *(uint32_u *)&g_1480098a4 = 0;
    v77 = *(uint64_u *)&g_1480098a8;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    *(uint32_u *)&g_1480098a0 = 0;
    *(uint64_u *)&g_1480098a8 = 0;
    *(uint32_u *)&g_148009894 = 0;
    v78 = *(uint64_u *)&g_148009898;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    *(uint32_u *)&g_148009890 = 0;
    *(uint64_u *)&g_148009898 = 0;
    sub_14316f0f0();
    v79 = *(uint64_u *)&g_148009888;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    *(uint64_u *)&g_148009888 = 0;
    *(uint32_u *)&g_148009874 = 0;
    v80 = *(uint64_u *)&g_148009878;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    *(uint32_u *)&g_148009870 = 0;
    *(uint64_u *)&g_148009878 = 0;
    return;
}

uint64_t sub_14316ca90(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_148009ae0)));
}

void sub_14316caa0(void)
{
    sub_14316ebe0(((struct s_1416adab0_0 *)(&g_148009c60))); return;
}

void sub_14316cab0(void)
{
    sub_14316e7a0(((struct s_140a4e3c0_0 *)(&g_148009ea0))); return;
}

void sub_14316cac0(void)
{
    sub_14316e530(((struct s_14316e530_0 *)(&g_149aa40e0))); return;
}

void sub_14316cad0(void)
{
    *(uint64_u *)&g_14800a000 = 2;
    return;
}

void sub_14316cae0(void)
{
    *(uint64_u *)&g_14800a018 = 2;
    return;
}

struct class_1463d17b0 *sub_14316caf0(void)
{
    struct class_1463d17b0 *v1;

    v1 = (struct class_1463d17b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463d17b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14316cb20(uint64_t a1, struct class_1463d17b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d17b0 *)(a2))->ctor(); return;
}

struct class_1463d17b0 *class_1463d17b0::ctor()
{
    this->vt = ((struct class_1463d17b0_vtbl *)((void *)&g_1463d17b0));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0xbf800000;
    this->f0x20_32 = 0x42c80000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x24_32 = 0;
    }
    this->f0x28_32 = 0;
    return this;
}

struct class_1463d17b0 *class_1463d17b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d17b0_vtbl *)((void *)&g_1463d17b0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463d17b0 *class_1463d17b0::vf2()
{
    struct class_1463d17b0 *v1, *v2;

    v1 = (struct class_1463d17b0 *)sub_144f97130(48);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463d17b0 *)(v1))->ctor();
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_1463d17b0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac25b0));
}

struct class_1463d15d8 *class_1463d17b0::vf4(struct class_1463cd830 *a2)
{
    struct class_1463d15d8 *v1;

    v1 = (struct class_1463d15d8 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463d15d8 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_1463d15d8 *class_1463d15d8::ctor(struct class_1463cd830 *a2, struct class_1463d17b0 *a3)
{
    uint32_t v1;
    struct s_14316cc80_32 *v2;
    struct s_14316cc80_33 *v3;
    uint64_t local_28;

    this->vt = ((struct class_1463d15d8_vtbl *)((void *)&g_14630bae0));
    this->f0x8_64 = 0;
    this->f0x8_64 = a3->vt->vf2(a3);
    this->vt = ((struct class_1463d15d8_vtbl *)((void *)&g_1463d15d8));
    this->f0x10_64 = 0;
    if (a2 == NULL) {
        return this;
    }
    v1 = a3->f0x10_32;
    if (v1 == 0) {
        return this;
    }
    sub_140240750(a2, &local_28, v1, 1, 0);
    v2 = (struct s_14316cc80_32 *)local_28;
    if (v2 == NULL) {
        return this;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
        v3 = (struct s_14316cc80_33 *)sub_144dd0bd0(v2->f0x110_32);
        if (v3 != NULL && v3->f0x30_8 == 3) {
            sub_14546b690(((char *)((void *)this)) + 16, v3);
        }
    }
    return this;
}

uint64_t class_1463d15d8::vf0(struct s_1400016d0_33 *a2, struct s_14316cd30_2 *a3)
{
    uint64_t v1, v5, v6, v7, v8, v11;
    uint8_t v2;
    struct s_14316cd30_35 *v3;
    uint32_t v4, v10, v15, v16, v19, v21;
    bool v9;
    void *v12, *v13;
    struct s_14316cd30_33 *v14;
    uint128_t v17;
    struct s_140e5ba30_1 *v18;
    struct s_141289ca0_0 *v20;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = this->f0x8_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)(v1 + 36);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = this->f0x8_64;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = *(uint32_u *)(v1 + 40) & 0xfffffff;
    v5 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v11 = v3->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
            v12 = (void *)v3->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v3->f0x8_32 * (uint32_t)v5;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v13);
            }
            v14 = (struct s_14316cd30_33 *)this->f0x8_64;
            v15 = v14->f0x1c_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = (struct s_14316cd30_33 *)this->f0x8_64;
            }
            local_5c = v4;
            v16 = v14->f0x18_32;
            v17 = v14->f0x20_32;
            local_58 = 0;
            v1 = ((uint64_t)(((struct class_14665ade0 *)((struct class_14665ade0 *)v13))->ctor(&local_58, v17, v2, v16, ((uint64_t)(&local_5c)), v15, 0, 0xbf800000)));
            v18 = (struct s_140e5ba30_1 *)this->f0x10_64;
            if (v18 != NULL) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v13)) + 416)), v18);
                v19 = a2->f0x9c_32;
                v1 = sub_1452cd3a0(v19);
                if ((uint8_t)v1 == 0) {
                    v20 = (struct s_141289ca0_0 *)sub_144f20050(v19);
                    if (v20 == NULL) {
                        v21 = v19;
                    } else {
                        sub_141289ca0(v20, v18, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0, 0);
                        v21 = a2->f0x9c_32;
                    }
                    v1 = ((uint64_t)(sub_145311f50(v21)));
                    if (__builtin_expect(!!(v1 == 0), 0)) {
                        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
                        v1 = ((uint64_t)(sub_145311f50(a2->f0x9c_32)));
                        if (v1 == 0) goto L_b17;
                    }
                    sub_140e5ba30(((struct class_146377de0 *)(v1)), v18, 0, 0);
                    v1 = sub_142db5250(((struct class_146377de0 *)(v1)), v18);
                }
            }
        L_b17:
            a3->f0x10_64 = (uint64_t)v13;
            a3->f0x19_16 = 257;
            return v1;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_1463d15d8 *class_1463d15d8::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct class_1463d17b0 *v2;

    this->vt = ((struct class_1463d15d8_vtbl *)((void *)&g_1463d15d8));
    v1 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    this->vt = ((struct class_1463d15d8_vtbl *)((void *)&g_14630bae0));
    v2 = (struct class_1463d17b0 *)this->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_14316cfe0(void *a1, void *a2)
{
    sub_14316cff0(a1, a2); return;
}

void sub_14316cff0(void *a1, void *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_142df69d0(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_14135e420(a1);
    return;
}

struct class_1463d2ca0 *sub_14316d040(void)
{
    struct class_1463d2ca0 *v1;

    v1 = (struct class_1463d2ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d2ca0_vtbl *)((void *)&g_1463d2ca0));
    }
    return v1;
}

void sub_14316d070(uint64_t a1, struct class_1463d2ca0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463d2ca0_vtbl *)((void *)&g_1463d2ca0));
    }
    return;
}

struct class_1463d2ca0 *class_1463d2ca0::vf2()
{
    struct class_1463d2ca0 *v1, *v2;

    v1 = (struct class_1463d2ca0 *)sub_144f97130(8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v1->vt = ((struct class_1463d2ca0_vtbl *)((void *)&g_1463d2ca0));
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_1463d2ca0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac2410));
}

struct class_1463d15c8 *class_1463d2ca0::vf4()
{
    struct class_1463d15c8 *v1;

    v1 = (struct class_1463d15c8 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463d15c8 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463d15c8 *class_1463d15c8::ctor(struct class_1463d2ca0 *a2)
{
    this->vt = ((struct class_1463d15c8_vtbl *)((void *)&g_14630bae0));
    this->f0x8_64 = 0;
    this->f0x8_64 = a2->vt->vf2(a2);
    this->vt = ((struct class_1463d15c8_vtbl *)((void *)&g_1463d15c8));
    this->f0x10_8 = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_1463d15c8 *class_1463d15c8::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct class_1463d2ca0 *v2;

    this->vt = ((struct class_1463d15c8_vtbl *)((void *)&g_1463d15c8));
    v1 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    this->vt = ((struct class_1463d15c8_vtbl *)((void *)&g_14630bae0));
    v2 = (struct class_1463d2ca0 *)this->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463d2c70 *sub_14316d1d0(void)
{
    struct class_1463d2c70 *v1;

    v1 = (struct class_1463d2c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d2c70_vtbl *)((void *)&g_1463d2c70));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_14316d210(uint64_t a1, struct class_1463d2c70 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463d2c70_vtbl *)((void *)&g_1463d2c70));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1463d2c70 *class_1463d2c70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d2c70_vtbl *)((void *)&g_1463d2c70));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1463d2c70 *class_1463d2c70::vf2()
{
    struct class_1463d2c70 *v1, *v2;

    v1 = (struct class_1463d2c70 *)sub_144f97130(24);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v1->f0x10_64 = 0;
        v1->vt = ((struct class_1463d2c70_vtbl *)((void *)&g_1463d2c70));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_1463d2c70__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac23f0));
}

struct class_1463d15a8 *class_1463d2c70::vf4(struct class_1463cd830 *a2)
{
    struct class_1463d15a8 *v1;

    v1 = (struct class_1463d15a8 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463d15a8 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_1463d15a8 *class_1463d15a8::ctor(struct class_1463cd830 *a2, struct class_1463d2c70 *a3)
{
    uint32_t v1;
    struct s_14316d310_32 *v2;
    uint64_t local_28;

    this->vt = ((struct class_1463d15a8_vtbl *)((void *)&g_14630bae0));
    this->f0x8_64 = 0;
    this->f0x8_64 = a3->vt->vf2(a3);
    this->vt = ((struct class_1463d15a8_vtbl *)((void *)&g_1463d15a8));
    this->f0x10_64 = 0;
    if (a2 == NULL) {
        return this;
    }
    v1 = a3->f0x10_32;
    if (v1 != 0) {
        sub_140240750(a2, &local_28, v1, 1, 0);
        v2 = (struct s_14316d310_32 *)local_28;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
                sub_145302dc0(((char *)((void *)this)) + 16, ((struct s_1400016d0_33 *)(sub_144dd0bd0(v2->f0x110_32))));
            }
        }
    }
    return this;
}

struct class_1463d15a8 *class_1463d15a8::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct class_1463d2c70 *v2;

    this->vt = ((struct class_1463d15a8_vtbl *)((void *)&g_1463d15a8));
    v1 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    this->vt = ((struct class_1463d15a8_vtbl *)((void *)&g_14630bae0));
    v2 = (struct class_1463d2c70 *)this->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1463d1780 *sub_14316d430(void)
{
    struct class_1463d1780 *v1;

    v1 = (struct class_1463d1780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d1780 *)(v1))->ctor();
    }
    return v1;
}

void sub_14316d460(uint64_t a1, struct class_1463d1780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d1780 *)(a2))->ctor(); return;
}

struct class_1463d1780 *class_1463d1780::ctor()
{
    this->vt = ((struct class_1463d1780_vtbl *)((void *)&g_1463d1780));
    this->f0x8_64 = 0;
    return this;
}

struct class_1463d1780 *class_1463d1780::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_1463d1780 *class_1463d1780::vf2()
{
    struct class_1463d1780 *v1, *v2;

    v1 = (struct class_1463d1780 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463d1780 *)(v1))->ctor();
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_1463d1780__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac2370));
}

struct class_1463d15b8 *class_1463d1780::vf4(uint64_t a2)
{
    struct class_1463d15b8 *v1;

    v1 = (struct class_1463d15b8 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463d15b8 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_1463d15b8 *class_1463d15b8::ctor(uint64_t a2, struct class_1463d1780 *a3)
{
    void *v1;

    this->vt = ((struct class_1463d15b8_vtbl *)((void *)&g_14630bae0));
    this->f0x8_64 = 0;
    this->f0x8_64 = a3->vt->vf2(a3);
    this->vt = ((struct class_1463d15b8_vtbl *)((void *)&g_1463d15b8));
    this->f0x10_32 = 0x1ffff;
    v1 = (void *)a3->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2);
    }
    return this;
}

void class_1463d15b8::vf0(uint64_t a2, struct s_14316d5b0_2 *a3)
{
    uint32_t v1, v3, v4, v8, v10, v32, v43;
    struct s_14316d5b0_32 *v2;
    void *v5, *v6, *v7, *v34, *v45;
    struct s_14316d5b0_33 *v9;
    struct s_14316d5b0_34 *v11;
    struct s_14316d5b0_35 *v12;
    struct s_14316d5b0_37 *v13;
    uint128_t v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v16;
    struct s_14316d5b0_38 *v26;
    uint64_t v27, v28, v29, v30, v33, v38, v39, v40, v41, v44;
    bool v31, v42;
    struct class_146519000 *v35, *v46;
    struct s_14316d5b0_39 *v36;
    struct s_14316d5b0_40 *v37;
    uint128_t local_88;
    uint128_t local_78;

    if (this->f0x8_64 == 0) {
        return;
    }
    v1 = this->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_14316d5b0_33 *)sub_144f12500(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v11 = (struct s_14316d5b0_34 *)v9->f0x7d0_64;
        if (v11 == NULL) {
            v10 = v8;
        } else {
            sub_14316d960(v11);
            v11->f0x201_8 = 0;
            v10 = *(uint32_u *)v7;
        }
    }
    v12 = (struct s_14316d5b0_35 *)sub_144fa1860(v10);
    if (v12 != NULL) {
        v12->f0xe64_8 = v12->f0xe64_8 & 0xfb;
    }
    v13 = ((struct s_140006c10_32 *)(*(ptr_u *)(this->f0x8_64 + 8)));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0xc_32;
    }
    v15 = *(uint128_t *)(((char *)(v6)) + 112);
    local_78 = v15;
    sub_144dc3790(&local_78, &local_88);
    v16 = as_f32((uint32_t)v14) * 0.99999994f;
    v17 = cosf(v16);
    v18 = as_u128(sinf(v16)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v18, v17, 0, 4, -1, -1), v18, 0, 1, -1, 4), local_88), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v19, v19, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)(v6)) + 64)), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)(v6)) + 80)), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)(v6)) + 96)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
        v31 = v27 == v30;
        if (v27 == v30) {
            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v33 = v26->f0x28_64 + v28;
            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
            v34 = (void *)v26->f0x0_64;
            if (v34 == NULL) break;
            v35 = ((struct class_146519000 *)(((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27));
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v35);
            }
            sub_141322380(((struct s_140341340_1 *)(&local_88)), ((struct s_1400016d0_33 *)(v6)));
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v35))->ctor(((struct s_14040bfb0_1 *)(&local_88)), v14, 1, 0x3f000000, 1, 0);
            v36 = (struct s_14316d5b0_39 *)sub_1409ecbc0(*(uint32_u *)v7);
            if (v36 != NULL) {
                if ((uint8_t)sub_142d9e1e0(v36->f0x10_32, v36->f0x14_8) != 0) {
                    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v38 = v37->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v38 == 0x1fffe) break;
                        v39 = (uint64_t)(uint32_t)v38 << 2;
                        v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
                        v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
                        v42 = v38 == v41;
                        if (v38 == v41) {
                            v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
                            v44 = v37->f0x28_64 + v39;
                            *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
                            v45 = (void *)v37->f0x0_64;
                            if (v45 == NULL) break;
                            v46 = ((struct class_146519000 *)(((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38));
                            if (v37->f0x18_64 != 0) {
                                sub_14004c030(v37, v46);
                            }
                            ((struct class_146519000 *)(v46))->ctor(0, 0, 0, 0, ((uint64_t)(v35)));
                            *(uint32_u *)(((char *)((void *)v46)) + 2052) = 0x40a00000;
                            v35 = v46;
                            goto L_b28;
                        }
                        v38 = v42 ? v38 : v41;
                    }
                    __trap("bp");
                }
            }
        L_b28:
            a3->f0x10_64 = (uint64_t)v35;
            a3->f0x19_8 = 1;
            return;
        }
        v27 = v31 ? v27 : v30;
    }
    __trap("bp");
}

struct class_1463d15b8 *class_1463d15b8::deleting_dtor(uint32_t a2)
{
    struct class_1463d1780 *v1;

    this->vt = ((struct class_1463d15b8_vtbl *)((void *)&g_14630bae0));
    v1 = (struct class_1463d1780 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_14316d960(void *a1)
{
    sub_14087e490(((struct s_14087e490_0 *)(((char *)(a1)) + 160))); return;
}

void class_1463d1780::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d1780_vtbl *)((void *)&g_1463d1780));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_1463d1750 *sub_14316d9a0(void)
{
    struct class_1463d1750 *v1;

    v1 = (struct class_1463d1750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d1750 *)(v1))->ctor();
    }
    return v1;
}

void sub_14316d9d0(uint64_t a1, struct class_1463d1750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d1750 *)(a2))->ctor(); return;
}

struct class_1463d1750 *class_1463d1750::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1463d1750_vtbl *)((void *)&g_1463d1750));
    return this;
}

float class_1463d1750::vf2()
{
    return f32_fma(this->f0x10_f32, 0.017453292f, this->f0x8_f32);
}

float class_1463d1750::vf3(struct s_140001440_32 *a2)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint128_t local_18;

    v1 = this->f0x14_32;
    v2 = a2->f0x9c_32;
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = sub_14316da60(&local_18, v2, v1);
    this->f0x8_32 = v3;
    return as_f32((uint32_t)v3);
}

struct class_14659e650 *class_1463d1750__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac22e8));
}

float sub_14316da60(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_18[8];

    if (!(a3 == 1)) {
        if (a3 == 0) {
            v2 = *(uint128_t *)a1;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
            return sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        }
        v1 = 0;
    } else {
        sub_145404590(a2, local_18);
        v1 = sub_144f7b090(*(uint32_u *)local_18, *(uint32_u *)&local_18[4]);
    }
    return as_f32((uint32_t)v1);
}

struct class_1463d1720 *sub_14316daf0(void)
{
    struct class_1463d1720 *v1;

    v1 = (struct class_1463d1720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463d1720 *)(v1))->ctor();
    }
    return v1;
}

void sub_14316db20(uint64_t a1, struct class_1463d1720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d1720 *)(a2))->ctor(); return;
}

struct class_1463d1720 *class_1463d1720::ctor()
{
    this->vt = ((struct class_1463d1720_vtbl *)((void *)&g_1463d1720));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}

float class_1463d1720::vf2()
{
    float v1, v4;
    uint64_t v2, v3;

    v1 = this->f0x10_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = f32_fma(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (this->f0x14_f32 - v1) * 3.051851e-5f, v1), 0.017453292f, this->f0x8_f32);
    *(uint64_u *)&g_146df5b88 = v3;
    return v4;
}

float class_1463d1720::vf3(struct s_140001440_32 *a2)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint128_t local_18;

    v1 = this->f0x18_32;
    v2 = a2->f0x9c_32;
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = sub_14316da60(&local_18, v2, v1);
    this->f0x8_32 = v3;
    return as_f32((uint32_t)v3);
}

struct class_14659e650 *class_1463d1720__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac2258));
}

struct class_1463d16f0 *sub_14316dbf0(void)
{
    struct class_1463d16f0 *v1;

    v1 = (struct class_1463d16f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463d16f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14316dc20(uint64_t a1, struct class_1463d16f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d16f0 *)(a2))->ctor(); return;
}

struct class_1463d16f0 *class_1463d16f0::ctor()
{
    this->vt = ((struct class_1463d16f0_vtbl *)((void *)&g_1463d16f0));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0xffffffff;
    this->f0x20_64 = 0;
    return this;
}

struct class_1463d16f0 *class_1463d16f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d16f0_vtbl *)((void *)&g_1463d16f0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463d16f0 *class_1463d16f0::vf2()
{
    struct class_1463d16f0 *v1, *v2;

    v1 = (struct class_1463d16f0 *)sub_144f97130(40);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463d16f0 *)(v1))->ctor();
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_1463d16f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac2198));
}

struct class_1463d1598 *class_1463d16f0::vf4(struct class_1463cd830 *a2)
{
    struct class_1463d1598 *v1;

    v1 = (struct class_1463d1598 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463d1598 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_1463d1598 *class_1463d1598::ctor(struct class_1463cd830 *a2, struct class_1463d16f0 *a3)
{
    uint32_t v1;
    struct s_14316dd20_32 *v2;
    uint64_t local_28;

    this->vt = ((struct class_1463d1598_vtbl *)((void *)&g_14630bae0));
    this->f0x8_64 = 0;
    this->f0x8_64 = a3->vt->vf2(a3);
    this->vt = ((struct class_1463d1598_vtbl *)((void *)&g_1463d1598));
    this->f0x10_64 = 0;
    if (a2 == NULL) {
        return this;
    }
    v1 = a3->f0x10_32;
    if (v1 != 0) {
        sub_140240750(a2, &local_28, v1, 1, 0);
        v2 = (struct s_14316dd20_32 *)local_28;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
                sub_145302dc0(((char *)((void *)this)) + 16, ((struct s_1400016d0_33 *)(sub_144dd0bd0(v2->f0x110_32))));
            }
        }
    }
    return this;
}

void class_1463d1598::vf0(uint64_t a2, struct s_14316ddd0_2 *a3)
{
    struct s_14316ddd0_32 *v1;
    uint64_t v2, v4, v6, v7, v8, v9, v12;
    struct s_14316ddd0_33 *v3;
    uint32_t v5, v11;
    bool v10;
    void *v13, *v14, *v15;

    v1 = (struct s_14316ddd0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_14020cc20(((struct s_1400016d0_33 *)(this->f0x10_64)))));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v1->f0x20_64;
    v5 = v1->f0x18_32;
    v6 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v3->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v12 = v3->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v3->f0x30_32;
            v13 = (void *)v3->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v3->f0x8_32 * (uint32_t)v6;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v14);
            }
            ((struct class_146405e60 *)((struct class_146405e60 *)v14))->ctor(((void *)(v2)), 0x4000040, 0xffffffff);
            v15 = ((char *)(v14)) + 752;
            if (*(uint64_u *)v15 != v4) {
                *(uint64_u *)v15 = v4;
            }
            sub_14343ae30(((struct class_146405e60 *)(v14)), v5, 0);
            a3->f0x10_64 = (uint64_t)v14;
            a3->f0x19_8 = 1;
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

struct class_1463d1598 *class_1463d1598::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct class_1463d16f0 *v2;

    this->vt = ((struct class_1463d1598_vtbl *)((void *)&g_1463d1598));
    v1 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    this->vt = ((struct class_1463d1598_vtbl *)((void *)&g_14630bae0));
    v2 = (struct class_1463d16f0 *)this->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1463d16c0 *sub_14316df30(void)
{
    struct class_1463d16c0 *v1;

    v1 = (struct class_1463d16c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d16c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463d16c0 *class_1463d16c0::vf2()
{
    struct class_1463d16c0 *v1, *v2;

    v1 = (struct class_1463d16c0 *)sub_144f97130(40);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d16c0 *)(v1))->ctor();
        v2 = v1;
    } else {
        v2 = NULL;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463d1588 *class_1463d16c0::vf4(struct class_1463cd830 *a2)
{
    struct class_1463d1588 *v1;

    v1 = (struct class_1463d1588 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463d1588 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_1463d1588 *class_1463d1588::ctor(struct class_1463cd830 *a2, struct class_1463d16c0 *a3)
{
    uint32_t v1;
    struct s_14316dfe0_32 *v2;
    uint64_t local_28;

    this->vt = ((struct class_1463d1588_vtbl *)((void *)&g_14630bae0));
    this->f0x8_64 = 0;
    this->f0x8_64 = a3->vt->vf2(a3);
    this->vt = ((struct class_1463d1588_vtbl *)((void *)&g_1463d1588));
    this->f0x10_64 = 0;
    if (a2 == NULL) {
        return this;
    }
    v1 = a3->f0x10_32;
    if (v1 != 0) {
        sub_140240750(a2, &local_28, v1, 1, 0);
        v2 = (struct s_14316dfe0_32 *)local_28;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
                sub_145302dc0(((char *)((void *)this)) + 16, ((struct s_1400016d0_33 *)(sub_144dd0bd0(v2->f0x110_32))));
            }
        }
    }
    return this;
}

void class_1463d1588::vf0(uint64_t a2, struct s_14316cd30_2 *a3)
{
    struct s_14316e090_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_14316e090_33 *v11;
    float v12;

    if (this->f0x8_64 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v10))->ctor_2(((struct s_1400016d0_33 *)(this->f0x10_64)));
            sub_141189f40(((struct class_14665f830 *)(v10)), *(uint32_u *)(this->f0x8_64 + 24));
            *(uint32_u *)(((char *)(v10)) + 804) = 25;
            v11 = (struct s_14316e090_33 *)this->f0x8_64;
            v12 = v11->f0x20_f32;
            if (v12 >= 0.0f) {
                *(float_u *)(((char *)(v10)) + 788) = v12;
            }
            ((struct class_1463d16c0 *)(v11))->sub_14316e1f0(((struct class_14665f830 *)(v10)));
            a3->f0x10_64 = (uint64_t)v10;
            a3->f0x19_16 = 257;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d1588 *class_1463d1588::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct class_1463d16c0 *v2;

    this->vt = ((struct class_1463d1588_vtbl *)((void *)&g_1463d1588));
    v1 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    this->vt = ((struct class_1463d1588_vtbl *)((void *)&g_14630bae0));
    v2 = (struct class_1463d16c0 *)this->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1463d16c0::sub_14316e1f0(struct class_14665f830 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (this != NULL) {
        v1 = this->f0x24_32;
        v2 = ((uint8_t)v1 & 1) == 0 ? (uint64_t)0 : 0x401000000;
        a2->f0x350_64 = ((v1 & 4) << 24) | (((uint8_t)v1 & 2) == 0 ? v2 : v2 | 0xc0000000);
    }
    return;
}

struct class_1463d2c40 *sub_14316e230(void)
{
    struct class_1463d2c40 *v1;

    v1 = (struct class_1463d2c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1463d2c40_vtbl *)((void *)&g_1463d2c40));
        v1->f0x10_64 = (uint64_t)&g_146720420;
        v1->f0x18_32 = 0;
        v1->f0x20_32 = 0x1ffff;
        *(uint64_u *)(((char *)((void *)v1)) + 48) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 56) = 0x3f8000003f800000;
    }
    return v1;
}

void sub_14316e280(uint64_t a1, struct class_1463d2c40 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_1463d2c40_vtbl *)((void *)&g_1463d2c40));
        a2->f0x10_64 = (uint64_t)&g_146720420;
        a2->f0x18_32 = 0;
        a2->f0x20_32 = 0x1ffff;
        *(uint64_u *)(((char *)((void *)a2)) + 48) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 56) = 0x3f8000003f800000;
    }
    return;
}

struct class_1463d2c40 *class_1463d2c40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d2c40_vtbl *)((void *)&g_1463d2c40));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1463d2c40::vf1(struct class_1463cd830 *a2)
{
    uint32_t v1, v5, v7, v9, v10, v15;
    struct s_14316e2f0_32 *v2;
    uint128_t v3, v4;
    uint64_t v6;
    struct s_14316e2f0_33 *v8;
    void *v11, *v12;
    uint8_t v13;
    struct s_14316e2f0_34 *v14;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x18_32;
    if (v1 == 0) {
        return;
    }
    sub_140240750(a2, &local_50, v1, 1, 0);
    v2 = (struct s_14316e2f0_32 *)local_50;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 18))(v2)   == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 24) {
            sub_1403839b0(v2, local_48, 0, 0);
            v3 = *(uint128_t *)&local_48[16];
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)this)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        }
    } else {
        v5 = v2->f0x110_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0x1ffff;
            this->f0x20_32 = v7;
            return;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = 0x1ffff;
            this->f0x20_32 = v7;
            return;
        }
        v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
        if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
            v7 = 0x1ffff;
        } else {
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) {
                v7 = 0x1ffff;
            } else {
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) {
                    v7 = 0x1ffff;
                } else {
                    v12 = ((char *)(v11)) + (uint32_t)v6 * v8->f0x8_32;
                    v13 = *(uint8_t *)(((char *)(v12)) + 48);
                    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                    v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                    v7 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                }
            }
        }
        this->f0x20_32 = v7;
    }
    return;
}

float class_1463d2c40::vf3(void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14316e440_32 *v3;
    void *v6;
    uint128_t v7, v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        local_28 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                        sub_144dc3790(&local_28, &local_48);
                        *(uint128_t *)(((char *)((void *)this)) + 48) = local_48;
                    }
                }
            }
        }
    }
    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_48);
    v7 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)this)) + 48));
    v8 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    this->f0x8_32 = v8;
    return as_f32((uint32_t)v8);
}

struct class_14659e650 *class_1463d2c40__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1ec0));
}

void sub_14316e530(struct s_14316e530_0 *a1)
{
    struct s_14316e530_32 *v1;
    uint32_t v2;
    struct s_14316e5e0_0 *v3;
    int32_t v4;
    uint64_t v5, v6;

    if (a1->f0x18_16 != 0) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 8));
        v2 = 0;
        do {
            v3 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v3 != NULL) {
                sub_14316e5e0(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x4a_16 != 0) {
        v5 = a1->f0x40_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_14316e6b0(((struct s_14316e6b0_0 *)(((char *)((void *)a1)) + 48)));
    sub_14316e6b0(((struct s_14316e6b0_0 *)(((char *)((void *)a1)) + 32)));
    if (a1->f0x1a_16 != 0) {
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void sub_14316e5e0(struct s_14316e5e0_0 *a1)
{
    uint64_t v1, v6, v7, v8;
    struct s_14316e5e0_0 *v2;
    uint32_t v3;
    struct s_14316e5e0_32 *v4;
    uint16_t v5;
    int32_t v9, v11;
    bool v10;

    if (a1->f0x10_16 == 0) {
        if (a1->f0x12_16 != 0) {
            v1 = a1->f0x8_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = a1;
    v3 = 0;
    do {
        v4 = ((struct s_14056f5c0_33 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8)));
        if (v4 == NULL) goto continue_b9;
        v5 = v4->f0xa_16;
        if (v5 != 0) {
            v6 = v4->f0x0_64;
            v7 = (uint64_t)((uint32_t)v5 << 3) * 5;
            v8 = 0;
            do {
                sub_14316e770(((struct s_140001830_35 *)(v6 + v8)));
                v8 = v8 + 40;
            } while (v7 != v8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    continue_b9:
        v9 = v3 + 1;
        v10 = v9 >= v2->f0x10_16;
        v11 = v10 ? 0 : v9;
        v2 = v10 ? NULL : v2;
        v3 = v11;
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14316e6b0(struct s_14316e6b0_0 *a1)
{
    struct s_14316e6b0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_14316e770_0 *v4;

    v1 = (struct s_14316e6b0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56 + (uint64_t)v1;
        do {
            sub_14316e6b0(((struct s_14316e6b0_0 *)(((char *)((void *)v1)) + 40)));
            sub_14316e6b0(((struct s_14316e6b0_0 *)(((char *)((void *)v1)) + 24)));
            v4 = (struct s_14316e770_0 *)v1->f0x8_64;
            v5 = v1->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
                do {
                    sub_14316e770(v4);
                    v4 = ((struct s_140001830_35 *)(((char *)((void *)v4)) + 40));
                    v6 = v6 - 40;
                } while (v6 != 0);
                v4 = (struct s_14316e770_0 *)v1->f0x8_64;
            }
            v1->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x0_32 = 0;
            v1->f0x8_64 = 0;
            v1 = ((struct s_14316e6b0_32 *)(((char *)((void *)v1)) + 56));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14316e6b0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14316e770(struct s_14316e770_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_14316e7a0(struct s_14316e7a0_0 *a1)
{
    uint64_t v1;
    struct s_14316e7a0_0 *v2;
    uint32_t v3;
    void *v4, *v5;
    int32_t v6;

    if (a1->f0x10_16 == 0) {
        if (a1->f0x12_16 != 0) {
            v1 = a1->f0x8_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = a1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
        if (v4 != NULL) {
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 8);
        }
        v6 = v3 + 1;
        if (v6 < v2->f0x10_16) {
            v3 = v6;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14316e840(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1df0));
}

struct s_14316e850_16 *sub_14316e850(void)
{
    struct s_14316e850_16 *v1;

    v1 = (struct s_14316e850_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 44) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_14316e890(uint128_t a1, struct s_14316e890_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 44) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_14316e8c0(uint64_t a1, struct s_14316e530_0 *a2)
{
    sub_14316e530(a2); return;
}

struct class_14659e650 *sub_14316e8d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1ae0));
}

void sub_14316e8e0(uint64_t a1, struct s_14316e8e0_1 *a2)
{
    struct s_14316e770_0 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_14316e6b0(((struct s_14316e6b0_0 *)(((char *)((void *)a2)) + 40)));
    sub_14316e6b0(((struct s_14316e6b0_0 *)(((char *)((void *)a2)) + 24)));
    v1 = (struct s_14316e770_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 40;
        do {
            sub_14316e770(v1);
            v1 = ((struct s_140001830_35 *)(((char *)((void *)v1)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (struct s_14316e770_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

uint64_t sub_14316e950(uint32_t a1)
{
    uint16_t v1;
    struct s_14316e950_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_148009eb0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148009ea8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14316e950_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = v4->f0x8_64;
        if (v8 != 0) {
            return v8;
        }
    }
    return 0;
}

struct class_14659e650 *sub_14316e9c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1880));
}

void sub_14316e9d0(uint64_t a1, struct s_14316e5e0_0 *a2)
{
    sub_14316e5e0(a2); return;
}

struct class_14659e650 *sub_14316e9e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1790));
}

void sub_14316e9f0(uint64_t a1, struct s_14316e9f0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint64_t)v1 * 40;
    v4 = 0;
    do {
        sub_14316e770(((struct s_140001830_35 *)(v2 + v4)));
        v4 = v4 + 40;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_14316ea40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac16c8));
}

struct class_14659e650 *sub_14316ea50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1608));
}

struct s_14316ea60_16 *sub_14316ea60(void)
{
    struct s_14316ea60_16 *v1;

    v1 = (struct s_14316ea60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0x3f800000;
        v1->f0x20_64 = 0;
    }
    return v1;
}

void sub_14316eaa0(uint64_t a1, struct s_14316e770_0 *a2)
{
    sub_14316e770(a2); return;
}

struct class_14659e650 *sub_14316eab0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1438));
}

struct class_14659e650 *sub_14316eac0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1360));
}

void sub_14316ead0(uint64_t a1, struct s_14316e7a0_0 *a2)
{
    sub_14316e7a0(a2); return;
}
