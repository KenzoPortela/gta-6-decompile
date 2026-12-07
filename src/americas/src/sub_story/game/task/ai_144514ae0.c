#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_144514ae0(uint8_t a1, float a2)
{
    struct s_144514ae0_32 *v1;
    struct s_144514ae0_33 *v2;
    float v3;

    v1 = (struct s_144514ae0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 >= 0.0f) {
        if (100.0f >= a2) {
            v2 = (struct s_144514ae0_33 *)sub_144fdf400(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = as_f32((uint32_t)sub_140a78f00(v1));
                v2->f0x5f14_f32 = f32_fma(v3, a2 * -0.01f, v3);
            }
        }
    }
    return;
}
