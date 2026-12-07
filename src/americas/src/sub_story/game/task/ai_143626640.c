#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626640.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

int32_t sub_143626640(struct s_143626640_0 *a1, struct s_143626640_1 *a2)
{
    float v1, v2;
    bool v3;

    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    if (v2 > v1) {
        return 0xffffffff;
    }
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        if (a2->f0x4_f32 > a1->f0x4_f32) {
            return 0xffffffff;
        }
    }
    return 1;
}
