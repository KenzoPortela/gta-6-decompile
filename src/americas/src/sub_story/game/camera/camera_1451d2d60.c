#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d2d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451d2d60(struct s_1451d2d60_0 *a1, void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x8_64 + 34) & 1) != 0), 0)) {
        ((fn_t)*(uint64_u *)&g_146ca8430)(a2, a2); return;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_144d9c130(a2); return;
    }
    return;
}
