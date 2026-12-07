#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf2d80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c0d480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf2d80(struct s_144bf2d80_0 *a1)
{
    struct s_144bf2d80_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    uint32_t v3;
    uint8_t v5;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xef211a4ee7d4075d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf2d80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_32;
    v4 = v1->f0x0_64;
    local_10 = v4;
    v5 = v2 <= v4;
    if (((v2 + 0x1fffff >= v4) & v5) != 1) {
        v6 = (v2 & 0xffffffffffffff00) | v5;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v7;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            v6 = v6 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
            v4 = local_10;
        }
    }
    v8 = sub_144c0db40(v4, (v6 & 0xffffffffffffff00) | (uint8_t)(v3 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
