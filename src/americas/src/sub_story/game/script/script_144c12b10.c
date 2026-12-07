#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144c20ee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c12b10(struct s_144c12b10_0 *a1)
{
    struct s_144c12b10_32 *v1;
    v256_t v2, v3, v4;
    uint64_t v5, v6, v7;
    uint8_t local_88[112];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5e25df8a99a4afa9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c12b10_32 *)a1->f0x0_64;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)((void *)v1 + 32);
    v4 = *(v256_u *)((void *)v1 + 64);
    v5 = v1->f0x78_32;
    v6 = v1->f0x70_64;
    *(v256_u *)&local_88[80] = *(v256_u *)((void *)v1 + 80);
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    *(v256_u *)local_88 = v2;
    v7 = sub_144c20ee0(local_88, v6, v5);
    *(uint64_u *)a1->f0x8_64 = v7;
    return sub_144d9dab0(&g_14aad44e0);
}
