#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f673d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/network/network_141dfb7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14006b090_34 *class_146186e20::vf4(struct s_140141810_42 *a2)
{
    struct s_141f673d0_16 *v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144da7430)(this, a2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_14006b090_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x10a9_8 = 1;
    return v1;
}
