#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be76a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144be76a0(struct s_140cad790_1 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    struct s_1400f70b0_0 *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    void *v5;
    uint8_t local_4098[80];
    uint128_t local_4048;
    uint8_t local_4038[16384];

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab72e08;
    local_4048 = *(uint128_t *)a2;
    v2 = (uint32_t)sub_144f8d270(v1, &local_4048, a3, local_4038, 1024, 0);
    if (v2 < 1) {
        return 0;
    }
    v3 = (uint64_t)(uint32_t)v2 << 4;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4098 + v4 + 96) - 32) & 0xfffffffffffffff0);
        if (v5 == a1) goto continue_b6;
        if ((uint8_t)sub_144e23920(*(uint32_u *)(v5 + 156)) != 0) goto continue_b6;
        v6 = sub_140cad6d0(v5, a1, a4, 0, 0, 0, 1, 1, 1, 1);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b6:
        v4 = v4 + 16;
    } while (v3 != v4);
    return 0;
}
