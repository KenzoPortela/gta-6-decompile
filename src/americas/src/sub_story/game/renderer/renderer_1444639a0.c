#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444639a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_143c14720.h"
#include "americas/src/sub_story/game/text/text_14447cce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444639a0(struct s_1444639a0_0 *a1)
{
    struct s_1444639a0_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint32_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x76fb2be168f4c794;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444639a0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x0_32;
    v5 = v1->f0x8_32;
    local_18 = v1->f0x20_32;
    sub_14447cce0(v4, v5, v2 != 0, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
