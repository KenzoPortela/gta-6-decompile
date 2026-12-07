#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444bfbc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_1444f48c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bfbc0(struct s_1444bfbc0_0 *a1)
{
    struct s_1444bfbc0_32 *v1;
    uint64_t v2, v8, v9, v11, v12;
    struct s_1444f48c0_1 *v3;
    uint32_t v4, v5, v6, v7;
    struct s_1444f48c0_0 *v10;
    uint64_t local_30;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd508cb8181f36f94;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bfbc0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1444f48c0_1 *)v1->f0x8_64;
    v4 = v1->f0x28_32;
    v5 = v1->f0x20_32;
    v6 = v1->f0x10_32;
    v7 = v1->f0x18_32;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_30 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_30 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v1 = (struct s_1444bfbc0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_1444f48c0_1 *)local_30;
        }
    }
    v10 = (struct s_1444f48c0_0 *)v1->f0x0_64;
    local_30 = (uint64_t)v10;
    if (((v2 + 0x1fffff >= (uint64_t)v10) & (v2 <= (uint64_t)v10)) == 1) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&local_30 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&local_30 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v10 = (struct s_1444f48c0_0 *)local_30;
        }
    }
    sub_1444f48c0(v10, v3, v6 != 0, v7 != 0, v5 != 0, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
