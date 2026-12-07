#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f3180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1420f3180(struct s_1420f3180_0 *a1)
{
    struct s_1420f3180_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1420f3180_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_144f3ea40(v1->f0x650_64, 114);
            if (__builtin_expect(!!(v2 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
