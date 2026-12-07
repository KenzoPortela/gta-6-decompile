#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143219310.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int32_t sub_143219310(struct s_143219310_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_143219310_32 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)a1->f0x0_64;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = (struct s_143219310_32 *)sub_144e6be00();
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = ((uint32_t)v5->f0x435_8 >> 6) & 1;
    }
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}
