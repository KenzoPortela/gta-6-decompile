#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b71170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/task/ai_142d01670.h"

void sub_140b71170(void *a1, struct s_1407ccc00_0 *a2, struct s_140b71170_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4;
    float v5, v7;

    v1 = a3->f0x4_32;
    v2 = a4 < v1 ? a4 : v1;
    if (v2 == 0) {
        v3 = 0x3fffff;
    } else {
        v4 = 0;
        v5 = 0.0f;
        v3 = 0x3fffff;
        do {
            v6 = *(uint32_u *)(a3->f0x8_64 + (v4 << 3));
            if ((uint32_t)sub_142d01670(a2, v6) != 0) goto continue_b5;
            v7 = as_f32((uint32_t)sub_1407ccc00(a2, v6));
            if (!(v5 > v7)) {
                v5 = v7;
                v3 = v6;
            }
        continue_b5:
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    *(uint32_u *)a1 = v3;
    return;
}
