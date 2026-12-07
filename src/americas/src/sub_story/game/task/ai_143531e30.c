#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143531e30.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"

int32_t sub_143531e30(struct s_143531e30_0 *a1, uint32_t a2)
{
    int64_t v1;

    v1 = sub_1422d7950(a2);
    if ((uint8_t)v1 != 0) {
        v1 = *(uint32_u *)(sub_1422d7fa0(a2) + 8);
        a1->f0x64_f32 = (float)v1 * 0.001f;
    }
    return v1;
}
