#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1432193a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/scene/scene_1407994f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

void *sub_1432193a0(struct s_1432193a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_1407994f0_0 *v5;
    void *v7;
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
    v5 = (struct s_1407994f0_0 *)sub_144e6be00();
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_1407994f0(v5) != 0;
    }
    v7 = (void *)a1->f0x8_64;
    *(uint64_u *)v7 = v6;
    return v7;
}
