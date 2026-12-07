#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14019bcc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

uint128_t sub_14019bcc0(struct s_140d55d90_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_18[8];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e523e0(local_18, (uint32_t)v2 & 0x7fff);
    return sub_140d55d90(a1, local_18);
}
