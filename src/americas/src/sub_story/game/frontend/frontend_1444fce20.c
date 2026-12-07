#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fce20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_14451bcd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fce20(struct s_1444fce20_0 *a1)
{
    struct s_1444fce20_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa0a1cfbb9a79c349;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fce20_32 *)a1->f0x0_64;
    v2 = sub_14451bcd0(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0), v1->f0x20_64, v1->f0x28_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
