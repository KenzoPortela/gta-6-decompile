#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9df10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

float class_146533d30__vf7(void)
{
    struct s_143b9df10_32 *v1;
    uint32_t v2;
    struct s_143b9df10_33 *v3;
    struct s_143b9df10_34 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143b9df10_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_143b9df10_34 *)v3->f0x1078_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = as_u32((float)(int64_t)(uint64_t)v4->f0x1b8_32);
            }
        }
    }
    return as_f32(v2);
}
