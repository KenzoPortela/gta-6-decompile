#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c58f40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/script/script_1401945e0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/audio/audio_141e7e330.h"
#include "americas/src/sub_story/game/scene/scene_14411ed30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145c58f40(void)
{
    sub_145c58f90();
    sub_145c59010();
    sub_141b83610(&g_1499f78f8, 0x1eca480);
    sub_145271bd0(&g_1499f7910, 0xc7bd8c55);
    sub_145271bd0(&g_1499f7948, 0x3b6f0ea6);
    sub_141e7e330(); return;
}

void sub_145c58f90(void)
{
    struct s_145c58f90_32 *v1;
    uint64_t v2, v4;
    struct s_145c58f90_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xbd2062c1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 193), 193);
    v3 = (struct s_145c58f90_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1264);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499f7838 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145c59010(void)
{
    struct s_145c59010_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30;
    uint64_t v3, v9, v15, v21, v27;
    struct s_145c59010_33 *v4;
    struct s_145c59010_34 *v7;
    struct s_145c59010_35 *v10;
    struct s_145c59010_36 *v13;
    struct s_145c59010_37 *v16;
    struct s_145c59010_38 *v19;
    struct s_145c59010_39 *v22;
    struct s_145c59010_40 *v25;
    struct s_145c59010_41 *v28;

    if ((uint8_t)sub_140ac6470(&g_1499f7840, 0xe9b9c52a) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499f7840;
    v2 = (uint32_t)sub_1419c1280(v1, 0xe4fa6d13);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f7858, v3);
    v4 = *(ptr_u *)&g_1499f7840;
    v5 = (uint32_t)sub_1419c1280(v4, 0xbad5ec18);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f7868, v6);
    v7 = *(ptr_u *)&g_1499f7840;
    v8 = (uint32_t)sub_1419c1280(v7, 0xda415bf7);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f7878, v9);
    v10 = *(ptr_u *)&g_1499f7840;
    v11 = (uint32_t)sub_1419c1280(v10, 0xa38fca);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f7888, v12);
    v13 = *(ptr_u *)&g_1499f7840;
    v14 = (uint32_t)sub_1419c1280(v13, 0xc1600277);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f7898, v15);
    v16 = *(ptr_u *)&g_1499f7840;
    v17 = (uint32_t)sub_1419c1280(v16, 0x2fd8fb45);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f78a8, v18);
    v19 = *(ptr_u *)&g_1499f7840;
    v20 = (uint32_t)sub_1419c1280(v19, 0xb869bfd9);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f78b8, v21);
    v22 = *(ptr_u *)&g_1499f7840;
    v23 = (uint32_t)sub_1419c1280(v22, 0xb929c7a5);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f78c8, v24);
    v25 = *(ptr_u *)&g_1499f7840;
    v26 = (uint32_t)sub_1419c1280(v25, 0x7e97ec);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f78d8, v27);
    v28 = *(ptr_u *)&g_1499f7840;
    v29 = (uint32_t)sub_1419c1280(v28, 0xf234c0e5);
    if ((int32_t)v29 < 0 || v28 == NULL || v28->f0x8_32 <= v29) {
        v30 = 0xffffffff;
    } else {
        v30 = *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 3) + 16);
    }
    sub_141ab60f0(&g_1499f78e8, v30); return;
}
