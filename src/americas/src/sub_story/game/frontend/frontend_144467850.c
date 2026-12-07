#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144467850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_141c8cf00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144467850(struct s_144467850_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x99933f39324e25b7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)(v1 + 8);
    v2 = sub_141c8cf00(*(uint32_u *)v1, local_38);
    *(uint64_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
