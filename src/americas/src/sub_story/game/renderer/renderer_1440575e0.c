#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440575e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1440574a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63af0.h"

void sub_1440575e0(void)
{
    uint8_t local_20[9];

    sub_145b63af0(local_20);
    *(uint8_t *)&local_20[8] = *(uint8_t *)&local_20[8] | 8;
    sub_140107cf0(local_20, &g_1499a3008, 0);
    *(uint64_u *)&g_1499a2f70 = *(uint64_u *)&g_1499a2f78;
    return;
}
