#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f1910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/audio/audio_143c91fb0.h"
#include "americas/src/sub_story/game/peds/peds_143c91fc0.h"
#include "americas/src/sub_story/game/peds/peds_143c91fd0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"

void sub_1404f1910(struct s_1404f1920_0 *a1)
{
    sub_1404f1920(a1); return;
}

void sub_1404f1920(struct s_1404f1920_0 *a1)
{
    struct s_1451d3030_1 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1451d3030_1 *)a1->f0x6e68_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x6dec_32 != 0) {
        sub_1451d3030((void *)a1 + 8144, v1);
    }
    v2 = a1->f0x16f0_32;
    if (v2 == 0x1d9ac84f || v2 == 0xcb033dbf) {
        return;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a1->f0x1f40_32 != 18) {
        if (a1->f0x1f6c_8 != 1) {
            return;
        }
    } else if ((uint8_t)sub_144f8be40(*(uint32_u *)(v3 + 156), 1, 1) != 0 && (a1->f0x1f6c_8 & 1) == 0) {
        return;
    }
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143c91fb0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = v3;
    local_40 = v3;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1404f1a10(a1, 0x3cbbc60f, &local_38, sub_143c91fc0, local_30);
    return;
}

void sub_1404f1a10(struct s_1404f1a10_0 *a1, uint32_t a2, uint64_t a3, fn_t a4, uint64_t a5)
{
    struct s_1404f1a10_33 *v1;
    struct s_1404f1a10_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_1404f1a10_33 *)a5;
    v2 = (struct s_1404f1a10_32 *)a1->f0x6e68_64;
    v3 = v2->f0x44_32;
    v4 = (void *)v2->f0x48_64;
    if ((uint8_t)sub_140315760(v3, v4, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_1409c4860(v3, v4, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_143c91fd0(v2, a2) == 0) {
        return;
    }
    if (a3 == 0) {
        v5 = a4();
    } else {
        v5 = a4(a3);
    }
    if ((uint8_t)v5 != 0) {
        sub_140315990(a1->f0x6e68_64, a2, 0);
        v6 = v1->f0x0_64;
        v7 = v1->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(v6); return;
        }
        ((fn_t)v7)(v6); return;
    }
    return;
}
