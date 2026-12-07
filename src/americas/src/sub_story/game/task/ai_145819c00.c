#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_145819c00(struct class_1466a8e70 *a1, struct s_145819c00_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141a7d940_0 *v4;

    v1 = a2->f0x9c_32;
    v2 = sub_144ec2d10(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140647fe0(v2 + 120);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_141a7d940_0 *)sub_144db7a10(v3);
    if (v4 != NULL) {
        sub_141a7d940(v4, 0.0f);
        v3 = a2->f0x9c_32;
    }
    sub_141a7d3c0(a1->f0x8ec_32, v3); return;
}
