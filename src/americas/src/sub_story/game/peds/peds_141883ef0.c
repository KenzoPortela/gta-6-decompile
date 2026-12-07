#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141883ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/physics/physics_141883fd0.h"
#include "americas/src/sub_story/game/peds/peds_142639490.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_141883ef0(struct s_141883ef0_0 *a1, float a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7;
    uint32_t v2;
    float v3, v4, v5;

    if (a3 == 9) {
        v1 = sub_141883fd0();
        a4 = (uint32_t)a4;
        if ((uint8_t)v1 != 0 && *(uint64_u *)&g_1476cfae8 == (uint64_t)a1) {
            v2 = *(uint32_u *)&g_14abbef44;
            if (v2 == *(uint32_u *)&g_1476cff5c) {
                v3 = *(float_u *)&g_1476cff58;
            } else {
                *(uint32_u *)&g_1476cff5c = v2;
                v3 = 0.0f;
            }
            v4 = f32_max_x86(a2, 0.0f) + v3;
            v5 = *(float_u *)&g_1476cfaa0;
            *(float_u *)&g_1476cff58 = v4;
            if (v4 >= v5) {
                *(uint8_t *)&g_1476cfb59 = *(uint8_t *)&g_1476cfb59 | 8;
            }
        }
    }
    if ((uint8_t)a4 != 0) {
        v6 = sub_144eb3780(a1->f0x9c_32);
        if (v6 != 0) {
            v7 = sub_144eb37f0(v6 + 64);
            if (v7 == *(uint64_u *)&g_14ab56e38) {
                sub_1426395b0(a1, 0); return;
            }
        }
    }
    return;
}
