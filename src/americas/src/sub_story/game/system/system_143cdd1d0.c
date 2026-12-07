#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdd1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_143cdd1d0(struct s_143cdd1d0_0 *a1, uint32_t a2)
{
    struct s_143cdd1d0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143cdd1d0_32 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 == 0) {
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2000f, 1, 1, 1, 1, 5);
        v1 = (struct s_143cdd1d0_32 *)sub_144edb7b0(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    if (v1->f0x1040_32 != a2) {
        v1->f0x1040_32 = a2;
    }
    return;
}
