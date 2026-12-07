#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144504f60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459939b0.h"

uint64_t sub_144504f60(struct s_144504f60_0 *a1)
{
    struct s_144504f60_32 *v1;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x738ceccd5d3e098c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144504f60_32 *)a1->f0x0_64;
    local_18 = v1->f0x8_64;
    sub_1459939b0(v1->f0x0_32, &local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
