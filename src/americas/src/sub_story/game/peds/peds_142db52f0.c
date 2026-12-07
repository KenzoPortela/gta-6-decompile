#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db52f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"

int32_t sub_142db52f0(struct s_1451d0260_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142db52f0_32 *v3;
    struct s_142db52f0_33 *v4;

    v1 = sub_1451d0260(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_142db52f0_33 *)sub_144ed0b20(v3->f0xc_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = (v4->f0x215_8 & 2) == 0 ? *(uint32_u *)&g_14abbef40 - v4->f0x1a8_32 : 0;
            }
        }
    }
    return v2;
}
