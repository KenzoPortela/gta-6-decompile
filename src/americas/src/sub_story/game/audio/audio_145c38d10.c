#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c38d10.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_1455532c0.h"

void sub_145c38d10(void)
{
    uint128_t v1, v2;
    v256_t v3, v4;

    ((struct s_1455532c0_0 * (*)(FD_ANYARGS))sub_1455532c0)(&g_149ce0ea0,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    *(uint64_u *)&g_149ce0f9e = 0;
    *(uint32_u *)&g_149ce0fa5 = 0;
    *(v256_u *)&g_149ce0fa9 = v4;
    *(v256_u *)&g_149ce0fc9 = v4;
    *(uint8_t *)&g_149ce0ea0 = 12;
    *(uint8_t *)&g_149ce0efa = 0;
    *(uint32_u *)&g_149ce0eb6 = 0;
    *(uint64_u *)&g_149ce0ea3 = 0;
    *(uint32_u *)&g_149ce0eaa = 0;
    return;
}
