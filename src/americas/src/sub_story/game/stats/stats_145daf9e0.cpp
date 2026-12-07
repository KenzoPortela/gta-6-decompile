#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145daf9e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/animation/animation_1404579f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void class_1465441a0::sub_145daf9e0()
{
    int32_t v1;
    uint64_t v2, v9, v10, v13, v14, v16;
    bool v3, v6;
    uint16_t v4, v5, v7;
    float v8;
    struct s_145daf9e0_32 *v11;
    uint32_t v12, v15, v17;
    uint64_t local_40;

    if (*(float_u *)&g_14ab46204 > 0.1f) {
        return;
    }
    if (*(float_u *)&g_14ab46208 > 0.1f) {
        return;
    }
    if (*(float_u *)&g_14ab46354 > 0.1f) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab5cdd0;
    v2 = this->f0x8_64 & 0xfffffffffffffff0;
    v3 = v1 == 20;
    if (v1 > 20) {
        return;
    }
    if (v3) {
        v4 = *(uint16_u *)(v2 + 248);
        if (*(int32_u *)&g_14ab5cdd4 > (int32_t)((uint32_t)v4 & 0x3f)) {
            return;
        }
        v5 = v4;
    } else {
        v6 = v1 == 6;
        if (v1 < 6) {
            return;
        }
        if (v6) {
            v7 = *(uint16_u *)(v2 + 248);
            if (*(int32_u *)&g_14ab5cdd4 < (int32_t)((uint32_t)v7 & 0x3f)) {
                return;
            }
            v5 = v7;
        } else {
            v5 = *(uint16_u *)(v2 + 248);
        }
    }
    v8 = *(float_u *)&g_14ab46200;
    sub_144e523e0(&local_40, v5);
    v9 = local_40;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    local_40 = v10;
    if (!(v8 * 0.75f > (float)(int32_t)((uint32_t)v10 & 0x7fffff) * 1.1920929e-7f)) {
        return;
    }
    v11 = (struct s_145daf9e0_32 *)sub_144dc1e80(*(uint32_u *)(v2 + 156));
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0xc4_32;
    if (v12 == 0) {
        return;
    }
    v13 = 80;
    v14 = 0;
    v15 = v12;
    do {
        v16 = v11->f0xc8_64 + v13;
        if (*(uint32_u *)v16 == 0) goto continue_b20;
        v17 = *(uint32_u *)(v16 - 24) + 83;
        if (v17 <= 94) {
            sub_1404579f0(((struct s_1404570d0_0 *)(this)), v17, 0, -1.0f);
            v15 = v11->f0xc4_32;
        }
    continue_b20:
        v14 = v14 + 1;
        v13 = v13 + 160;
    } while (v14 < v15);
    return;
}
