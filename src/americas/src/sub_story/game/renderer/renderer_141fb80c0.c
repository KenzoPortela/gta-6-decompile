#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb80c0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/scene/scene_14296f920.h"
#include "americas/src/sub_story/game/scene/scene_14296f950.h"
#include "americas/src/sub_story/game/scene/scene_14296f980.h"

int32_t sub_141fb80c0(struct s_141fb80c0_0 *a1)
{
    uint64_t v1, v2, v3;

    if ((uint8_t)sub_1409559f0(a1, 0, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409559f0(a1, 0, 0, 1) != 0) {
        return 0;
    }
    if (a1->f0x124_32 != 0) {
        v1 = sub_14296f920(a1);
        if (a1->f0x124_32 >= (uint32_t)v1) {
            v2 = sub_14296f950(a1);
            if (a1->f0x124_32 < (uint32_t)v2) {
                return 1;
            }
            v3 = sub_14296f980(a1);
            return (uint32_t)(a1->f0x124_32 < (uint32_t)v3);
        }
    }
    return 0;
}
