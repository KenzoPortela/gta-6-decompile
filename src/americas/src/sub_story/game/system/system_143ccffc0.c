#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccffc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a6fb60.h"

uint64_t sub_143ccffc0(struct s_143ccffc0_0 *a1)
{
    uint64_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x48850716aec19525;
    }
    sub_140004b40(&g_14aad44e0);
    sub_145a6fb60(&local_20);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return sub_144d9dab0(&g_14aad44e0);
}
