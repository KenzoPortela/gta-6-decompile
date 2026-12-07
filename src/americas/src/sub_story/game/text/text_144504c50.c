#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144504c50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144514750.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144504c50(struct s_144504c50_0 *a1)
{
    struct s_144504c50_32 *v1;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3e19e6e89a725429;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144504c50_32 *)a1->f0x0_64;
    local_18 = v1->f0x8_64;
    sub_144514750(v1->f0x0_32, &local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
