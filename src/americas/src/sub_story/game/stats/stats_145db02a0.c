#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db02a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"

float sub_145db02a0(void *a1, int32_t a2)
{
    uint32_t v1;
    struct s_1414b7ab0_0 *v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            if ((uint8_t)sub_1414b7ab0(v2, 1, 0, 0) == 0) {
                v1 = 0x3f800000;
            } else {
                v3 = *(uint64_u *)&g_146df5b88;
                v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                *(uint64_u *)&g_146df5b88 = v4;
                v1 = as_u32(f32_min_x86(1.0f, f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 4.5777765e-6f, 0.35f)));
            }
            if (a2 < 0) {
                v1 = as_u32(f32_min_x86(0.5f, as_f32(v1)));
            }
        }
    }
    return as_f32(v1);
}
