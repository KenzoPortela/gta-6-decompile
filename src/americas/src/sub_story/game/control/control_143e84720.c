#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e84720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e84720(struct s_143e84720_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xaef05f7fc9624a4d;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143eb3950();
    return sub_144d9dab0(&g_14aad44e0);
}
