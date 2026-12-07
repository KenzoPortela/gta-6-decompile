#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144462930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_14447eb50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144462930(struct s_144462930_0 *a1)
{
    struct s_144462930_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa8d808ba0ca20d9c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144462930_32 *)a1->f0x0_64;
    sub_14447eb50(v1->f0x0_64, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
