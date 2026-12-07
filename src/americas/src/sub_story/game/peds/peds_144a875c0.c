#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a875c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0c090.h"
#include "americas/src/sub_story/game/audio/audio_144aaa3a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a875c0(struct s_144a875c0_0 *a1)
{
    struct s_144a875c0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd239f60a8c8e665;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a875c0_32 *)a1->f0x0_64;
    sub_144aaa3a0(v1->f0x0_32, v1->f0x8_64, v1->f0x10_64);
    return sub_144d9dab0(&g_14aad44e0);
}
