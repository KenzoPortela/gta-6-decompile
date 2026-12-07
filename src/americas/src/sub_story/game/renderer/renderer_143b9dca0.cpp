#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dc60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t class_146533dc0::vf4()
{
    struct s_143b9dca0_32 *v1;
    struct s_143b9dca0_33 *v2;
    struct s_143b9dca0_34 *v3;
    float v4;
    uint32_t v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143b9dca0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143b9dca0_34 *)v2->f0x1078_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x15c_f32;
    if (__builtin_expect(!!(v4 != -1.0f && v4 >= this->f0x8_f32), 0)) {
        v5 = this->f0xc_f32 >= v4;
    } else {
        v5 = 0;
    }
    return v5;
}
