#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142029790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"

void sub_142029790(struct s_142029790_0 *a1, float a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(v1) + 4280) + 20) & 0xc) != 0) {
        return;
    }
    if ((uint8_t)sub_144fa2320(a1) != 0) {
        return;
    }
    if (a2 > -1.0f) {
        return;
    }
    v2 = sub_1450bd950(v1);
    sub_1452e3b10();
    (void)((uint8_t)sub_1450e1330(a3, 35) == 0);
    return;
}
