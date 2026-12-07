#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb81d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_1458ae6e0.h"

void sub_144bec7b0(struct s_144bec7b0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141fb81d0_0 *v1;
    struct s_144bec7b0_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141fb81d0_0 *)sub_144fa1860(a1->f0x9c_32);
    if (a2 == 0) {
        sub_1458ae6e0(v1);
    } else {
        sub_141fb81d0(v1);
    }
    v2 = (struct s_144bec7b0_32 *)sub_144f12500(a1->f0x9c_32);
    sub_14123d500(v2);
    if (a3 != 0) {
        v2->f0x214_8 = v2->f0x214_8 | 0x40;
    }
    v3 = sub_144fa1860(a1->f0x9c_32) + 3680;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x10;
    return;
}
