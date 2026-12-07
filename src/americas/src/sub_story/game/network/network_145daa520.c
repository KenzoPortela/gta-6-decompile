#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daa520.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_145daa520(uint32_t a1)
{
    struct s_145daa520_32 *v1;
    uint32_t v2;
    struct s_145daa520_33 *v3;

    v1 = (struct s_145daa520_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145daa520_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 147);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x10_16;
        }
    }
    return v2;
}
