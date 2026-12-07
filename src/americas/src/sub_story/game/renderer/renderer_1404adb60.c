#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ade10.h"
#include "americas/src/sub_story/game/stats/stats_1404e1710.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1404adb60(struct s_1404adb70_0 *a1)
{
    return sub_1404adb70(a1);
}

int8_t sub_1404adb70(struct s_1404adb70_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v9;
    struct s_1404adb70_36 *v6, *v12;
    struct s_1404adb70_39 *v7;
    struct s_1404adb70_40 *v8;
    struct s_1404adb70_42 *v10;
    struct s_1404adb70_43 *v11;
    uint8_t local_20[6];

    sub_140369a80(a1, 15, 1);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = (void *)a1 + 1920;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)__clobbered_rdx;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003ee0(v2 + (uint64_t)*(uint8_t *)(*(uint64_u *)v3 + 4756) * 1840, v1);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_140369a50(*(uint64_u *)v5, 135);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v5;
    v7 = *(ptr_u *)(sub_1450ccad0() + 40);
    v8 = (struct s_1404adb70_40 *)v7->f0x8_64;
    if ((v8->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b7;
        *(uint16_u *)&local_20[4] = v7->f0x16_16;
        *(uint32_u *)local_20 = v7->f0x12_32;
        v6->f0x121a4_8 = 1;
        v9 = (uint64_t)local_20;
    } else {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b7;
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v9 = (uint64_t)local_20;
    }
    sub_144dbce00(v6, 0, v8, v9, 259);
L_b7:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (struct s_1404adb70_42 *)sub_144e6b070();
    v11 = (struct s_1404adb70_43 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v12 = *(ptr_u *)v5;
        *(uint16_u *)&local_20[4] = v10->f0x1c_16;
        *(uint32_u *)local_20 = v10->f0x18_32;
        v12->f0x121a4_8 = 1;
        sub_144dbce00(v12, 0, v11, local_20, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404ade10(*(uint64_u *)v5, 0, 0, 0);
    if (*(uint8_t *)&g_149fd62ed == 0) {
        sub_1404e1710(0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(*(uint64_u *)v5);
    sub_145338c40();
    sub_1417bd7f0(a1->f0x8_32);
    sub_145003ee0(0, __noarg);
    return sub_145004160();
}
