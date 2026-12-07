#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445071f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1445071f0(struct s_1445071f0_0 *a1)
{
    struct s_1445071f0_32 *v1;
    uint64_t v2, v6, v7;
    struct s_142055010_0 *v3;
    uint32_t v4, v5;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1932244c80cf42d2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445071f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142055010_0 *)v1->f0x8_64;
    v4 = v1->f0x10_32;
    v5 = v1->f0x18_32;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_10 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = (struct s_1445071f0_32 *)a1->f0x0_64;
            v3 = (struct s_142055010_0 *)local_10;
        }
    }
    sub_1445118b0(v1->f0x0_32, v3, v4, v5);
    return sub_144d9dab0(&g_14aad44e0);
}
