#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e905e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_143c12370.h"
#include "americas/src/sub_story/game/peds/peds_143e96430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e905e0(struct s_143e905e0_0 *a1)
{
    struct s_143e905e0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x80ffe81eda3499e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e905e0_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143e96430)(v1->f0x0_8, v1->f0x8_32 != 0, __noarg);
    return sub_144d9dab0(&g_14aad44e0);
}
