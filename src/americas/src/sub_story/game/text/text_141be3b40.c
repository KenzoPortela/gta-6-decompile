#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be3b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/animation/animation_1458719f0.h"
#include "americas/src/sub_story/game/text/text_145ec0950.h"

void class_14630d860__vf2(uint64_t a1, struct s_141be3b40_1 *a2)
{
    uint32_t v1;
    struct s_141be3b40_32 *v2;

    if ((uint8_t)sub_14530d6f0(a2) == 0) {
        sub_145ec0950(a2->f0x18_32); return;
    }
    v1 = a2->f0x18_32;
    if (v1 != -1) {
        v2 = *(ptr_u *)&g_147bc5dd8;
        if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0xffffff) << 2)) & v2->f0x30_32) == 0 && v2->f0x0_64 != 0) {
            sub_1458719f0(a2, "reset", 1);
        }
    }
    sub_145ec0950(a2->f0x18_32); return;
}
