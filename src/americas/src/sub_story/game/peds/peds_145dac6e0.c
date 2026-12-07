#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

uint64_t sub_145dac6e0(struct s_145dac6e0_0 *a1, uint128_t a2, struct s_145dac6e0_2 *a3)
{
    struct s_140e466e0_0 *v1;
    struct s_145dac6e0_32 *v2;
    struct s_14047f650_0 *v3;
    uint32_t v4, v5;
    int64_t v6;
    uint8_t local_c8[68];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, 0);
    v2 = (struct s_145dac6e0_32 *)sub_140e5d170(a1->f0x8_64, 0);
    if (v2 == NULL) {
        v3 = (struct s_14047f650_0 *)sub_143549040(v1, a2, a3);
        return (uint64_t)v3;
    }
    v4 = v2->f0x178_32;
    if ((uint8_t)sub_1451565c0(v4, v2->f0x190_32) == 0) {
        v3 = (struct s_14047f650_0 *)sub_143549040(v1, a2, a3);
        return (uint64_t)v3;
    }
    v5 = a3->f0x40_32;
    if ((uint8_t)sub_1451565c0(v5, a3->f0x58_32) == 0) {
        sub_1408b2e60(v1, local_c8);
        v6 = *(uint32_u *)&local_c8[64];
    } else {
        v6 = v5;
    }
    if ((uint8_t)sub_1406d3bd0(v6, v4) != 0) {
        v3 = (struct s_14047f650_0 *)VCALL(v2, 135)(v2, v4);
        return (uint64_t)v3;
    }
    v3 = (struct s_14047f650_0 *)sub_143549040(v1, a2, a3);
    return (uint64_t)v3;
}
