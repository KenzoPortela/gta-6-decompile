#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140301cc0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

float sub_140301cc0(struct s_1451c7370_0 *a1)
{
    uint8_t local_18[16];

    sub_1451c7370(a1, local_18);
    return atan2f(*(uint128_u *)local_18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_18[4]);
}
