#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e90380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/peds/peds_143e96790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e90380(struct s_143e90380_0 *a1)
{
    struct s_143e90380_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc728bba9810d5d01;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e90380_32 *)a1->f0x0_64;
    sub_143e96790(v1->f0x0_32, (uint8_t)v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
