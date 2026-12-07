#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144be8310(struct s_144be8310_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2, v6, v7, v9;
    struct s_140cad790_1 *v3;
    struct s_1400f70b0_0 *v4;
    int32_t v5;
    void *v8;
    uint8_t local_40a8[80];
    uint128_t local_4058;
    uint8_t local_4048[16];

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_4048 = v1;
    *(uint64_u *)&local_4048[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140cad790_1 *)sub_14526e340(local_4048);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14ab72e08;
    local_4058 = *(uint128_t *)a2;
    v5 = (uint32_t)sub_144f8d270(v4, &local_4058, a3, local_4048, 1024, 0);
    if (v5 < 1) {
        return 0;
    }
    v6 = (uint64_t)(uint32_t)v5 << 4;
    v7 = 0;
    do {
        v8 = (void *)(*(uint64_u *)(*(uint64_u *)(local_40a8 + v7 + 96) - 32) & 0xfffffffffffffff0);
        if (v3 == v8) goto continue_b7;
        if ((uint8_t)sub_144e23920(*(uint32_u *)(v8 + 156)) != 0) goto continue_b7;
        v9 = sub_140cad6d0(v8, v3, 1, 0, 0, 0, 1, 1, 1, 1);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_b7:
        v7 = v7 + 16;
    } while (v6 != v7);
    return 0;
}
