#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043ad70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145270a40_0 *sub_14043ad70(struct s_145270a40_0 *a1, struct s_145270a40_1 *a2)
{
    *(uint128_t *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    }
    *(uint128_t *)((void *)a1 + 64) = 0;
    sub_145270a40(a1, a2);
    return a1;
}
