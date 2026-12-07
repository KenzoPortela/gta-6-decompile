#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c12660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/script/script_143c28620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c12660(struct s_143c12660_0 *a1)
{
    struct s_143c12660_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe923ad9f068d0f54;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c12660_32 *)a1->f0x0_64;
    sub_143c28620(v1->f0x0_32, (uint8_t)v1->f0x8_32, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
