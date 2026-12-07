#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142079050.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int32_t sub_142079050(void *a1)
{
    struct s_142079050_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v7;
    uint8_t v6;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_149e576c8;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) + 1;
    if (((void * (*)(FD_ANYARGS))sub_144f1f810)(v2, __noarg)   == 0) {
        return v2;
    }
    sub_144e523e0(&local_30, v2);
    v3 = local_30;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_30 = v4;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((uint32_t)v4 != 0) {
            if (sub_144f1f810((uint32_t)v4) == 0) break;
        }
        v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v8 = v5 + 1;
        v6 = (uint32_t)v5 > 98;
        local_30 = v7;
        if (v8 != 100) {
            v4 = v7;
            v5 = v8;
        } else {
            break;
        }
    }
    return (v6 & 1) == 0 ? (uint32_t)v4 : v2;
}
