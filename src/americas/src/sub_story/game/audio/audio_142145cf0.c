#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142145cf0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14115b2f0.h"

uint64_t sub_142145cf0(uint64_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    struct s_142145cf0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint128_t local_50;
    uint8_t local_38[12];
    uint128_t local_28;

    v1 = (struct s_142145cf0_32 *)a6;
    v2 = ((uint128_t)a9 << 64) | a8;
    v3 = a10;
    v4 = a5;
    v5 = a7;
    *(uint32_u *)&local_38[8] = v1->f0x8_32;
    *(uint64_u *)local_38 = v1->f0x0_64;
    local_28 = *(uint128_t *)a2;
    local_50 = v2;
    return sub_14115b2f0(a1, &local_28, a3, 1, 0, a4, v4, v5, local_38, 0, 0, __unset(stack_60), __unset(stack_68), v3);
}
