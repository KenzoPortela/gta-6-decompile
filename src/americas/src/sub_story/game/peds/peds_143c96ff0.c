#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96ff0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_143c96ff0(struct s_143c96ff0_0 *a1, uint32_t a2, struct s_143c96ff0_2 *a3)
{
    struct s_140e466e0_0 *v1;
    struct s_143c96ff0_32 *v2;
    uint32_t v3, v4;
    int64_t v5;
    uint8_t local_c0[68];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, 0);
    v2 = (struct s_143c96ff0_32 *)sub_140e5d170(a1->f0x8_64, 0);
    if (v2 == NULL) {
        sub_143549010(v1, (uint8_t)a2, a3);
        return;
    }
    v3 = v2->f0x178_32;
    if ((uint8_t)sub_1451565c0(v3, v2->f0x190_32) == 0) {
        sub_143549010(v1, (uint8_t)a2, a3);
        return;
    }
    v4 = a3->f0x40_32;
    if ((uint8_t)sub_1451565c0(v4, a3->f0x58_32) == 0) {
        sub_1408b2e60(v1, local_c0);
        v5 = *(uint32_u *)&local_c0[64];
    } else {
        v5 = v4;
    }
    if ((uint8_t)sub_1406d3bd0(v5, v3) != 0) {
        VCALL(v2, 136)(v2, a2);
        return;
    }
    sub_143549010(v1, (uint8_t)a2, a3);
    return;
}
