#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145590df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146560830::vf4(struct s_140141810_42 *a2)
{
    struct s_145590df0_33 *v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144da7430)(this, a2, 0);
    v1 = (struct s_145590df0_33 *)this->f0x480_64;
    if (v1->f0x39a6_8 != 1) {
        return (uint64_t)v1;
    }
    if (this->f0x4b1_8 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = ((struct s_145590df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint8_t *)(((char *)((void *)v1)) + 4265) = 1;
    }
    return (uint64_t)v1;
}
