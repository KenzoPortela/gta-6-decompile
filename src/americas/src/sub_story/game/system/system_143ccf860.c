#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccf860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_143cde5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143ccf860(struct s_143ccf860_0 *a1)
{
    struct s_143ccf860_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x55043c6de50ee2dd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143ccf860_32 *)a1->f0x0_64;
    sub_143cde680(v1->f0x0_32, v1->f0x8_64, v1->f0x10_64, v1->f0x18_64);
    return sub_144d9dab0(&g_14aad44e0);
}
