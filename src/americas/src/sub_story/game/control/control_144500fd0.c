#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144500fd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/control/control_1445170f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144500fd0(struct s_144500fd0_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcf9b81f4f8a39054;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1445170f0(&local_1c, *(uint32_u *)a1->f0x0_64);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
