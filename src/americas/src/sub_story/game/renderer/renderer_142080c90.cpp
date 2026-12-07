#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414a4790.h"

uint64_t class_14633ee30::vf3(struct s_14000a5e0_0 *a2)
{
    int32_t v1, v2;
    uint32_t v3, v4;
    uint64_t v5, v6;
    struct s_142080c90_32 *v7;
    struct s_142080c90_33 *v8;

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    v3 = v2 - v1;
    if (v2 <= v1) {
        v4 = v1;
    } else {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v4 = v1 + f32_to_i32_trunc((float)(int32_t)(v3 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
    }
    v7 = (struct s_142080c90_32 *)a2->f0x8_64;
    v8 = (struct s_142080c90_33 *)sub_140a0aa60(v7->f0x9c_32);
    if (v8 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v7, v7->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v8 = (struct s_142080c90_33 *)sub_140a0aa60(v7->f0x9c_32);
        if (v8 == NULL) {
            return (uint64_t)v8;
        }
    }
    v8->f0x1f0_32 = v4;
    return (uint64_t)v8;
}
