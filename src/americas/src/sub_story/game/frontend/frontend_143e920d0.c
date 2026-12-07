#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e920d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143c1a1c0.h"
#include "americas/src/sub_story/game/text/text_143e950f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e920d0(struct s_143e920d0_0 *a1)
{
    struct s_143e920d0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1f6a4a5a6e8b0e5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e920d0_32 *)a1->f0x0_64;
    sub_143e950f0(v1->f0x0_32, v1->f0x8_32 != 0, v1->f0x10_32 != 0, v1->f0x18_32 != 0, v1->f0x20_32, v1->f0x28_32 != 0, v1->f0x30_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
