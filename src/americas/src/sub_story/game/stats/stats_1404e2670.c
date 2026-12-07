#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/stats/stats_1404e2770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_1404e2670(struct s_1404e2670_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1404e2670_32 *v3;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if (sub_1450718b0(a1, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e2710() == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144dd7510(v1);
    if ((((uint8_t)a2 ^ 1) | (v2 != 0)) == 0) {
        v2 = sub_140a88ac0(v1, 1);
    }
    if (v2 == 0) {
        return 0;
    }
    if (sub_145234970(a1, (uint8_t)a2, 0) != (uint64_t)a1) {
        return 0;
    }
    v3 = (struct s_1404e2670_32 *)sub_1404e2770(a1);
    if (v3 == NULL || (v3->f0x20_8 & 2) == 0) {
        return 1;
    }
    return 0;
}
