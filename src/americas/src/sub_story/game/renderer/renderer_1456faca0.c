#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456faca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409aef30.h"
#include "americas/src/sub_story/game/peds/peds_140ca4970.h"
#include "americas/src/sub_story/game/peds/peds_140ca4ce0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d20.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d70.h"
#include "americas/src/sub_story/game/peds/peds_140ca4dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca4de0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d5b60.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/task/ai_141d48f60.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/renderer/renderer_143956970.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1456faca0(struct s_1456faca0_0 *a1, uint8_t a2)
{
    struct s_140ca4970_0 *v1;

    if ((a2 & 2) == 0 || (a2 & 1) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL && (void *)v1 != a1) {
        sub_140ca4970(v1, 0);
    }
    sub_1410d5b60(a1);
    sub_1456fad00(a1);
    sub_1456fafb0(a1->f0x9c_32); return;
}

void sub_1456fad00(struct s_1456fad00_0 *a1)
{
    struct s_144eb41a0_0 *v1;

    sub_145302dc0(&g_14ab56e38, a1);
    sub_1456fad50(a1);
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_144eb41a0_0 *)sub_144dd7510(a1->f0x9c_32);
    }
    sub_140ca4de0(v1);
    sub_1409aef40(); return;
}

void sub_1456fad50(struct s_140ca4ce0_1 *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_140ca4ce0(v1 + 296, a1);
    sub_1456fad90(a1); return;
}

void sub_1456fad90(struct s_140ca4d70_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_1456fae10(a1);
    sub_1456fadc0(a1); return;
}

void sub_1456fadc0(struct s_140ca4d70_0 *a1)
{
    sub_140004b40(&g_1476d0398);
    if (*(uint64_u *)&g_1476d0328 != (uint64_t)a1) {
        sub_140ca4d20(&g_1476d0328);
        sub_140ca4d70(a1);
    }
    sub_144d9dab0(&g_1476d0398); return;
}

void sub_1456fae10(struct s_1456fae10_0 *a1)
{
    struct s_1456fae10_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    sub_140004b40(&g_1476d0288);
    v1 = (struct s_1456fae10_32 *)a1->f0x20_64;
    sub_1413ca1f0(&local_2c, v1);
    v2 = local_2c;
    if (v2 != *(uint32_u *)&g_1476d02a8) {
        if (v1 == NULL || v1->f0x60_64 != 0xb7b4fc806678d5d2) {
            sub_140ca4dd0(&local_30);
            v3 = local_30;
            local_28 = v2;
            local_20 = v3;
            sub_140d8e2d0(0x899953ee, 0, &local_20, &local_28, 0);
        }
        sub_1456faeb0(a1);
    }
    *(uint32_u *)&g_1476d02a8 = v2;
    sub_144d9dab0(&g_1476d0288);
    return;
}

void sub_1456faeb0(struct s_1456faeb0_0 *a1)
{
    struct s_1456faeb0_32 *v1;
    struct s_14041e590_0 *v2;
    struct s_1456faeb0_33 *v3;
    float v4, v5;
    uint16_t v6;
    struct s_1456faeb0_34 *v7;
    uint64_t local_30;

    sub_140004b40(&g_1476d0288);
    v1 = (struct s_1456faeb0_32 *)sub_14525f330(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_144d9dab0(&g_1476d0288);
        return;
    }
    v2 = (struct s_14041e590_0 *)v1->f0x670_64;
    if (v2 == NULL) {
        sub_144d9dab0(&g_1476d0288);
        return;
    }
    v3 = (struct s_1456faeb0_33 *)sub_1456faf80(a1);
    if (v3 == NULL) {
        sub_144d9dab0(&g_1476d0288);
        return;
    }
    v4 = v3->f0x3c_f32;
    v5 = as_f32((uint32_t)sub_14041e590(v2, v1)) * v4;
    v6 = f32_to_i32_trunc(v5);
    if (*(uint16_u *)&g_1476d02ce == v6) {
        sub_144d9dab0(&g_1476d0288);
        return;
    }
    v7 = (struct s_1456faeb0_34 *)sub_14504fd40(a1);
    if (v7 != NULL) {
        if (sub_144e737f0(v7->f0x70_64, v7->f0x78_64, 9) != 0) {
            local_30 = f32_to_i64_trunc(v5);
            sub_1408dd3e0(0x947b8a27, 0, 0, &local_30);
        }
    }
    *(uint16_u *)&g_1476d02ce = v6;
    sub_144d9dab0(&g_1476d0288);
    return;
}

uint64_t sub_1456faf80(struct s_14504fd40_0 *a1)
{
    struct s_1456faf80_32 *v1;
    struct s_140388c40_0 *v2;

    v1 = (struct s_1456faf80_32 *)sub_14504fd40(a1);
    if (v1 != NULL) {
        v2 = (struct s_140388c40_0 *)v1->f0x70_64;
        if (v2 != NULL) {
            return sub_140388c40(v2);
        }
    }
    return 0;
}

void sub_1456fafb0(uint32_t a1)
{
    struct s_1456fafb0_32 *v1;
    struct s_1456fafb0_33 *v2;
    uint64_t v3;
    struct s_140054d50_0 *v4;

    v1 = (struct s_1456fafb0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1456fafb0_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) != 0) {
        v3 = sub_144db7a10(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 16);
            if ((uint8_t)sub_143956970(v4, v3) == 0) {
                sub_1401bcc70(v4, v3); return;
            }
        }
    }
    return;
}
