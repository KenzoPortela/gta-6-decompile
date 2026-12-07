#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420f41d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"

uint64_t sub_1420f41d0(struct s_14133bd70_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_18;

    v1 = (void *)sub_14133bd60();
    if (v1 == NULL || a1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)a1;
    if (((v2 + 0x1fffff >= (uint64_t)a1) & (v2 <= (uint64_t)a1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            a1 = (struct s_14133bd70_0 *)local_18;
        }
    }
    v5 = sub_14133bd70(a1);
    v6 = VCALL(v1, 1)(v1, v5);
    return v6;
}
