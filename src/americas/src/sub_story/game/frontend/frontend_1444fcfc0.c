#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fcfc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_14451bbe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fcfc0(struct s_1444fcfc0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf4fb321ce3d5fbe7;
    }
    sub_140004b40(&g_14aad44e0);
    ((void (*)(FD_ANYARGS))sub_14451bbe0)();
    return sub_144d9dab0(&g_14aad44e0);
}
