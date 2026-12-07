#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144c224f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c12850(struct s_144c12850_0 *a1)
{
    struct s_144c12850_32 *v1;
    uint128_t v2;
    v256_t v3, v4;
    void *v5;
    uint128_t local_78;
    uint8_t local_68[80];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfce6df4cc56fa9c8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c12850_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_78 = *(uint128_u *)v1;
    sub_144c224f0(local_68, &local_78, v2);
    v3 = *(v256_u *)local_68;
    v4 = *(v256_u *)&local_68[32];
    v5 = (void *)a1->f0x8_64;
    *(v256_u *)(v5 + 48) = *(v256_u *)&local_68[48];
    *(v256_u *)(v5 + 32) = v4;
    *(v256_u *)v5 = v3;
    return sub_144d9dab0(&g_14aad44e0);
}
