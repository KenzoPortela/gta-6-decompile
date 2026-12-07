#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c08f70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_144fc4550.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"

float sub_144c08f70(uint32_t a1)
{
    struct s_145103080_0 *v1;
    uint32_t v2;
    struct class_1461da120 *v3;
    uint128_t v4;

    v1 = (struct s_145103080_0 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct class_1461da120 *)sub_145103000(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = ((struct class_1461da120 *)(v3))->vf18();
            v2 = as_u32((float)as_f64((uint64_t)v4));
        }
    }
    return as_f32(v2);
}
