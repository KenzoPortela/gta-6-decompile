#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf2760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/script/script_144c0e530.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf2760(struct s_144bf2760_0 *a1)
{
    struct s_144bf2760_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf5fa75cd1db37e7d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf2760_32 *)a1->f0x0_64;
    v2 = sub_144c0e530(v1->f0x0_32, v1->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
