#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a8de90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_144469730.h"
#include "americas/src/sub_story/game/peds/peds_144aa3f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a8de90(struct s_144a8de90_0 *a1)
{
    struct s_144a8de90_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x72bb4d8b509d51e6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8de90_32 *)a1->f0x0_64;
    sub_144aa4570(v1->f0x0_32, v1->f0x8_32 != 0, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
