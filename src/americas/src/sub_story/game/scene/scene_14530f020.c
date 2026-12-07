#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14530f020(void *a1, struct s_14530f020_1 *a2)
{
    struct s_14530f020_35 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)a1 = 0;
    }
    v1 = (struct s_14530f020_35 *)sub_144fa4e80(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14059e9c0(*(uint64_u *)&g_14ab7f988, a2, a1); return;
    }
    *(uint64_u *)a1 = v1->f0x140_64;
    return;
}
