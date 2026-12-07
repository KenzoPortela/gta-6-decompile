#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444649c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_14447bf50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444649c0(struct s_1444649c0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7ee09ef84c7af587;
    }
    sub_140004b40(&g_14aad44e0);
    sub_14447bf50();
    return sub_144d9dab0(&g_14aad44e0);
}
