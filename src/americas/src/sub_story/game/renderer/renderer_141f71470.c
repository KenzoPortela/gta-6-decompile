#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71470.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_141f71470(struct s_141f71470_0 *a1)
{
    struct s_141f71470_32 *v1;
    struct s_141f71470_33 *v2;

    v1 = (struct s_141f71470_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_141f71470_33 *)sub_144f3ea40(v1->f0x650_64, 100);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2->f0x410_32 == 2;
        }
    }
    return 0;
}
