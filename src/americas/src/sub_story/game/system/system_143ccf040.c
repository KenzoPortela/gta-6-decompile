#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccf040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0bb00.h"
#include "americas/src/sub_story/game/system/system_143ce9f70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143ccf040(struct s_143ccf040_0 *a1)
{
    struct s_143ccf040_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3812c7965de32f7b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143ccf040_32 *)a1->f0x0_64;
    v2 = sub_143ce9f70(v1->f0x0_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
