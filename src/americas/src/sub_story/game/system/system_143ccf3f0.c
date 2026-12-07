#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccf3f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143ce9db0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143ccf3f0(struct s_143ccf3f0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6d7d3c8d8c395577;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_143ce9db0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
