#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144a801a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a801a0(struct s_144a801a0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x51891f834418971c;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1422106e0();
    *(uint64_u *)a1->f0x8_64 = 0xffffffffffffffff;
    return sub_144d9dab0(&g_14aad44e0);
}
