#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444bfd00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_1444f4860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bfd00(struct s_1444bfd00_0 *a1)
{
    struct s_1444bfd00_32 *v1;
    uint64_t v2, v8, v9;
    uint32_t v3, v4, v5, v6;
    struct s_1444f4860_0 *v7;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3d12b03b73a11760;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bfd00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x8_32;
    v6 = v1->f0x10_32;
    v7 = (struct s_1444f4860_0 *)v1->f0x0_64;
    local_18 = (uint64_t)v7;
    if (((v2 + 0x1fffff >= (uint64_t)v7) & (v2 <= (uint64_t)v7)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_18 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_18 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v7 = (struct s_1444f4860_0 *)local_18;
        }
    }
    sub_1444f4860(v7, v5 != 0, v6 != 0, v4 != 0, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
