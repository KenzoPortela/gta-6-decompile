#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423721b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_14181cba0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d906e0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/system/system_145eab460.h"

void sub_1423721b0(uint8_t a1)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6, v8, v9, v10;
    int32_t v4;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14ab45f20;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = f32_to_i32_trunc((float)(int32_t)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    *(uint32_u *)&g_14ab461fc = v4;
    v5 = (uint32_t)sub_145eab460((uint32_t)v4);
    *(uint32_u *)&g_14ab46194 = v5;
    if (a1 == 0) {
        v6 = v5;
    } else {
        v7 = v5;
        v8 = v4;
        v6 = v5;
        for (;;) {
            if ((uint8_t)sub_14181cba0(v7) != 0) break;
            v9 = (v8 + 1) % v2;
            *(uint32_u *)&g_14ab461fc = v9;
            v10 = (uint32_t)sub_145eab460(v9);
            *(uint32_u *)&g_14ab46194 = v10;
            v7 = v10;
            v8 = v9;
            v6 = v10;
        }
    }
    *(uint32_u *)&g_14ab46190 = v6;
    sub_141d906e0(v6, 0); return;
}
