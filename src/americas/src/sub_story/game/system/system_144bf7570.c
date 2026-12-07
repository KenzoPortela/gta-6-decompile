#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bf7570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144c05760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf7570(struct s_144bf7570_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    uint8_t v4, v8;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9d27516d9f8be4f7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v2 + 0x1fffff;
    local_10 = v1;
    v4 = (v3 >= v1) & (v2 <= v1);
    if (v4 != 1) {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        v8 = (uint64_t)&local_10 < v6;
        v5 = (v3 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v9 = sub_144c05760(v1, v5);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return sub_144d9dab0(&g_14aad44e0);
}
