#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eec4d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/renderer/renderer_143eec570.h"

int32_t sub_143eec4d0(struct s_143eec4d0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_143eec570(a1) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x64_32;
    }
    return v1;
}

int32_t sub_143eec4f0(struct s_143eec4f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143eec4d0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}
