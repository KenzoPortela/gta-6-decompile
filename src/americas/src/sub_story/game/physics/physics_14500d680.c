#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14500d680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14500d680(struct s_14500d680_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14500d6c0(*(uint64_u *)&g_14ab7f990 + 324) != 0), 0)) {
        return sub_14327bf40(a1->f0x7c_32, a1->f0x3c8_32);
    }
    return 0;
}

int8_t sub_14500d6c0(struct s_14500d6c0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (*(float_u *)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_14ab49174 : (uint64_t)&g_14ab4a834) > 0.5f) & a1->f0x29_8;
}
