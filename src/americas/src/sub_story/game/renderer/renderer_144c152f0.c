#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c152f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c1dad0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c152f0(struct s_144c152f0_0 *a1)
{
    void *v1;
    v256_t v2, v3;
    uint8_t local_78[96];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x38a1a230beab4827;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_78[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_78[32] = v3;
    *(v256_u *)local_78 = v2;
    sub_144c1db30(local_78);
    return sub_144d9dab0(&g_14aad44e0);
}
