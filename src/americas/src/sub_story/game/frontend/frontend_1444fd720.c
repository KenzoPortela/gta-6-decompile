#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fd720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_143c12370.h"
#include "americas/src/sub_story/game/text/text_14451b700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fd720(struct s_1444fd720_0 *a1)
{
    struct s_1444fd720_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa029f63007796864;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fd720_32 *)a1->f0x0_64;
    sub_14451b700(v1->f0x0_8, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
