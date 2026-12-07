#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e13130.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a4a10.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"

void sub_145e13130(void)
{
    uint64_t v1, v2;
    uint8_t local_b0[37];
    uint8_t local_88[128];

    v1 = sub_1408e8930(0xb66f6950, 0);
    v2 = *(uint64_u *)&g_149ab3b50;
    *(uint16_u *)&g_149ab3b46 = v1;
    *(v256_u *)&local_88[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(ptr_u *)local_b0 = local_88;
    *(uint64_u *)&local_b0[8] = 128;
    *(uint128_u *)&local_b0[16] = 0;
    *(uint64_u *)&local_b0[29] = 0;
    *(uint64_u *)&g_149ab3b50 = sub_140ad0ad0(1, 128, 0, local_b0, 8, 0, 45, 0, v2);
    return;
}
