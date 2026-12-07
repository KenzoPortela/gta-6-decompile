#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14450a830.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b058f0.h"

uint64_t sub_14450a830(struct s_14450a830_0 *a1)
{
    struct s_14450a830_32 *v1;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9cc6dda5c7e2c82e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14450a830_32 *)a1->f0x0_64;
    local_18 = v1->f0x8_64;
    sub_145b058f0(v1->f0x0_32, &local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
