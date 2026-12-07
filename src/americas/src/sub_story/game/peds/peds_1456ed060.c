#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ed060.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_141a8d8f0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_145a33a60.h"

void sub_1456ed060(void)
{
    struct s_1456ed060_32 *v1;
    uint64_t local_18;

    if ((uint8_t)sub_141a8d8f0(&g_14ab73a08) != 0) {
        if (*(uint8_t *)&g_14ab73a18 == 0) {
            v1 = (struct s_1456ed060_32 *)sub_144f97130(24);
            if (v1 != NULL) {
                v1->f0x8_32 = 0xfffffff;
                v1->f0x0_64 = 0;
                sub_144fefc30((void *)v1 + 8);
                v1->f0x10_64 = 0;
                local_18 = (uint64_t)v1;
                v1->f0x0_64 = 0x280a210b5;
                v1->f0x10_64 = sub_1456ed0f0();
                sub_145a33b40(&g_14665a928, &local_18);
                *(uint8_t *)&g_14ab73a18 = 1;
            }
        }
    }
    return;
}

uint64_t sub_1456ed0f0(void)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v8, v9;
    void *v5, *v7;

    if ((uint8_t)sub_141a8d8f0(&g_14ab73a08) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14ab73a10;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
        if (v3 == -1) {
            v4 = 0x3fffff;
            v1 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v4);
            return v1;
        }
        v5 = *(ptr_u *)&g_14abcc538;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v2) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = 0x3fffff;
                v1 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v4);
                return v1;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = 0x3fffff;
        } else {
            v4 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
        }
        v1 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v4);
    }
    return v1;
}
