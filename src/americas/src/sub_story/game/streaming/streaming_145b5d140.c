#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5d140.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/audio/audio_1407a4150.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_140d8f530.h"
#include "americas/src/sub_story/game/network/network_141a42d30.h"
#include "americas/src/sub_story/game/network/network_141a8da40.h"
#include "americas/src/sub_story/game/stats/stats_141d76fb0.h"
#include "americas/src/sub_story/game/stats/EvEndRsn.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/camera/camera_14262c090.h"
#include "americas/src/sub_story/game/camera/camera_14262c210.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c950.h"
#include "americas/src/sub_story/game/peds/peds_1456acbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145b5d140(void)
{
    struct s_141a42d30_0 *v1;
    struct s_145b5d2d0_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_80[15];
    uint8_t local_71[89];

    *(uint8_t *)&g_1476bca90 = 1;
    *(uint64_u *)&g_1476bca70 = 0;
    sub_141d76fb0();
    v1 = *(ptr_u *)&g_14a922f90;
    *(ptr_u *)&g_1476bca68 = (void *)&g_1476bca58;
    sub_141a42d30(v1, &g_1476bca68);
    *(uint64_u *)&g_1476bca38 = 0;
    sub_145b5d250();
    *(ptr_u *)&g_1476bca30 = (void *)&g_1476bca58;
    sub_1458425e0(&g_1476bca30);
    v2 = *(ptr_u *)&g_149e24d98;
    *(ptr_u *)&local_71[65] = (void *)sub_145955790;
    *(ptr_u *)&local_71[73] = (void *)sub_145955790;
    *(ptr_u *)&local_71[81] = (void *)sub_145955790;
    sub_145b5d2d0(v2, local_80);
    v3 = *(uint64_u *)&local_71[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    v4 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = (void *)&g_1476bca58;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_1456acbb0;
    *(ptr_u *)&local_71[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_71[81] = (void *)sub_145955790;
    sub_145b5d350(v2, local_80);
    v5 = *(uint64_u *)&local_71[81];
    if (v5 != 0) {
        ((fn_t)v5)(v4);
    }
    sub_145b5d260();
    return;
}

void sub_145b5d250(void)
{
    *(ptr_u *)&g_1476bca38 = (void *)sub_141a8da40;
    return;
}

void sub_145b5d260(void)
{
    uint32_t v1;

    sub_145b5d2c0();
    v1 = *(uint32_u *)&g_1476cf410;
    if (v1 != 0) {
        *(uint32_u *)&g_1476cf418 = 0;
        *(uint64_u *)&g_1476cf410 = 0;
        sub_145b5d3d0(0, v1);
    }
    if (*(uint64_u *)&g_149ab1cd8 == 0) {
        *(uint64_u *)&g_149ab1cd0 = 0;
        *(ptr_u *)&g_149ab1cd8 = (void *)sub_14262c210;
    }
    return;
}

void sub_145b5d2c0(void)
{
    sub_141d76fc0(); return;
}

void sub_145b5d2d0(struct class_1462041e0 *a1, struct s_145b5d2d0_1 *a2)
{
    uint64_t v1, v2;

    if ((uint64_t)a1 + 48 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)a1 + 63) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 63) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x80_64 = a2->f0x50_64;
    a1->f0x88_64 = v2;
    a1->f0x90_64 = a2->f0x60_64;
    return;
}

void sub_145b5d350(struct class_1462041e0 *a1, struct s_145b5d350_1 *a2)
{
    uint64_t v1, v2;

    if ((uint64_t)a1 + 152 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0xf8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)a1 + 167) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 167) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0xe8_64 = a2->f0x50_64;
    a1->f0xf0_64 = v2;
    a1->f0xf8_64 = a2->f0x60_64;
    return;
}

void sub_145b5d3d0(uint32_t a1, uint64_t a2)
{
    bool v1, v2;
    int32_t v3, v4, v5, v6;

    v1 = a1 != 0;
    if (__builtin_expect(!!((v1 & ((uint32_t)a2 != 0)) != 0), 1)) {
        return;
    }
    v2 = a1 == 0;
    if (v2) {
        v3 = a2;
    } else {
        v3 = *(uint32_u *)&g_1476cf410;
        a2 = 0;
    }
    v4 = v3 - 1;
    *(uint32_u *)&g_1476cf410 = a2;
    if (v4 > 5) {
        return;
    }
    v5 = *(uint32_u *)(g_146205198 + ((uint64_t)v4 << 2));
    v6 = *(uint32_u *)&g_1476cf414;
    if (((v6 == 0) | v1) == 0) {
        sub_140d8f530(0, v6);
        sub_140d8f530(v2, v5); return;
    }
    sub_140d8f530(v2, v5);
    if (v1) {
        sub_140d8c4b0(); return;
    }
    return;
}
