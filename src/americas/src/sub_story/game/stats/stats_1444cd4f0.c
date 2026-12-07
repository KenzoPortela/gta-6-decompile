#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444cd4f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vfx/vfx_1444cf500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444cd4f0(struct s_1444cd4f0_0 *a1)
{
    struct s_142055010_0 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbb8c275af34a2e1e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_142055010_0 *)local_10;
        }
    }
    sub_1444cf500(v1);
    return sub_144d9dab0(&g_14aad44e0);
}
