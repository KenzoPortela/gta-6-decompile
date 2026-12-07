#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fc760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fc690.h"
#include "americas/src/sub_story/game/text/text_14451bda0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fc760(struct s_1444fc760_0 *a1)
{
    struct s_1444fc760_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142055010_0 *v3;
    v256_t v6;
    uint8_t local_38[48];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4a38ec146adcb8b0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fc760_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142055010_0 *)v1->f0x30_64;
    *(ptr_u *)local_38 = v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_38 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_38 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1444fc760_32 *)a1->f0x0_64;
            v3 = *(ptr_u *)local_38;
        }
    }
    v6 = *(v256_u *)((void *)v1 + 16);
    *(v256_u *)local_38 = *(v256_u *)v1;
    *(v256_u *)&local_38[16] = v6;
    sub_14451c6e0(local_38, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
