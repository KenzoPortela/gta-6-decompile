#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c08ed0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_141f74620.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"

float sub_144c08ed0(uint32_t a1)
{
    struct s_145103080_0 *v1;
    uint32_t v2;
    struct s_141f74620_0 *v3;
    uint128_t v4;

    v1 = (struct s_145103080_0 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141f74620_0 *)sub_145103000(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_141f74620(v3);
            v2 = as_u32((float)as_f64((uint64_t)v4));
        }
    }
    return as_f32(v2);
}
