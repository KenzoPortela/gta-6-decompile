#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043b400.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"

float sub_14043b400(uint32_t a1, uint8_t a2)
{
    float v1;
    struct s_145270d90_0 *v2;

    if (a2 != 0) {
        v1 = 1.0f;
    } else {
        v2 = (struct s_145270d90_0 *)sub_144eb3780(a1);
        if (v2 == NULL) {
            v1 = 1.0f;
        } else {
            v1 = f32_fma((float)(int32_t)sub_145270d90(v2, 0), 0.05f, 1.0f);
        }
    }
    return 1.0f / v1;
}
