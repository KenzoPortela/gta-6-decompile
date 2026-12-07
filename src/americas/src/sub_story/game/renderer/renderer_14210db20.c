#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210db20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14210db20(struct s_14210db20_0 *a1, uint32_t a2)
{
    struct s_14210db20_32 *v1;
    uint32_t v2;
    uint64_t v3;
    bool v4;
    struct s_14210db20_33 *v5;
    float v6;
    struct s_14210db20_34 *v7;

    v1 = (struct s_14210db20_32 *)sub_140d761f0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = sub_144eb37f0(v3 + 64) == 0;
    v5 = (struct s_14210db20_33 *)sub_144d9f7c0(v2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x14a0_f32;
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        v7 = (struct s_14210db20_34 *)sub_144fa1860(v2);
        if ((v7->f0xe59_8 & 0x10) != 0) {
            if (v6 >= 1.5f) {
                return 1;
            }
        }
    }
    return !(*(float_u *)(g_146180530 + ((uint64_t)v4 << 2)) > v6);
}
