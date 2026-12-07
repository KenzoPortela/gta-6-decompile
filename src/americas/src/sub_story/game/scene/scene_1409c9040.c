#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/camera/camera_1453357c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abf30.h"

uint64_t sub_1409c9040(struct s_1409c9040_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    int64_t v4, v5, v6;

    if (a2 != 0xebe23568) {
        v1 = (uint32_t)sub_1455abf30(a1, a2);
    } else {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (int32_t)a1->f0x964_32;
        v6 = v4 / v5;
        if ((int32_t)v6 != v6) __trap("de");
        v1 = (uint32_t)(v4 % v5);
        *(uint64_u *)&g_14ab7ef38 = v3;
    }
    return sub_145335960(a1, v1);
}
