#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b727f0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ace50.h"

void sub_145b727f0(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145b72880(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_14927f7b0 = 0;
    *(uint32_u *)&g_14927f828 = 0;
    *(uint32_u *)&g_14927f82b = 0;
    sub_141621a70(local_28, a1, "zmt", &g_14927f7b0);
    v1 = *(uint64_u *)&g_14927f7b0;
    *(uint64_u *)&g_14927f7a8 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146c13268, &g_14927f7b0);
    }
    return;
}

void sub_145b72880(struct s_145b72880_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c13268;
    return;
}
