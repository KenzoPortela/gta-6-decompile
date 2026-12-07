#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420865c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float class_14653a4b0::vf28()
{
    float v1, v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if ((this->f0xd0_32 & 0x1fc0000) == 0) {
        v2 = 0.0f;
    } else {
        v2 = v1 + this->f0x174_f32;
    }
    this->f0x174_f32 = v2;
    v3 = v1 + this->f0x178_f32;
    this->f0x178_f32 = v3;
    sub_144f200a0(this->f0x148_32);
    return v3;
}
