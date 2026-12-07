#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcef20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"

void *sub_141bcef20(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_144034a00_0 *v2;
    uint64_t local_30;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
    if (v2 == NULL) {
        return NULL;
    }
    sub_144034bb0(v2, local_28, *(uint32_u *)a2);
    if (*(uint64_u *)local_28 == 0) {
        return NULL;
    }
    v3 = *(uint64_u *)(a3 + *(uint64_u *)&local_28[8]);
    v4 = *(uint64_u *)&g_14abce178;
    local_30 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_30 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_30 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_30;
        }
    }
    return (void *)(v3 == 0 ? v3 : v3 + 8);
}
