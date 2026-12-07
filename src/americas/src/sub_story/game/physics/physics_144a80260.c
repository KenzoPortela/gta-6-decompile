#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a80260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a80260(struct s_144a80260_0 *a1)
{
    struct s_144a80260_32 *v1;
    v256_t v2, v3;
    uint64_t v4, v5, v6;
    uint8_t local_78[96];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe964952958def7b3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a80260_32 *)a1->f0x0_64;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)((void *)v1 + 32);
    v4 = v1->f0x68_32;
    v5 = v1->f0x60_64;
    *(v256_u *)&local_78[64] = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_78[32] = v3;
    *(v256_u *)local_78 = v2;
    v6 = sub_144ab82c0(local_78, v5, v4);
    *(uint64_u *)a1->f0x8_64 = v6;
    return sub_144d9dab0(&g_14aad44e0);
}
