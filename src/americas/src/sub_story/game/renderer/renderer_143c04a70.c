#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04a70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c04a70(struct s_143c04a70_0 *a1)
{
    struct s_143c04a70_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9bb568019f752c95;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c04a70_32 *)a1->f0x0_64;
    sub_141bba720(v1->f0x0_64, v1->f0x8_32 != 0, v1->f0x10_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
