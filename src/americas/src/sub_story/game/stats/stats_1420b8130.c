#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b8130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1401e7100.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_1407c2d80.h"
#include "americas/src/sub_story/game/peds/peds_1407c2de0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc280.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

void sub_1420b8130(struct class_1465b6020 *a1, uint32_t a2)
{
    struct s_1420b8130_32 *v1;
    void *v2;
    uint8_t v3;

    if (a1->f0x288_32 != 0) {
        return;
    }
    v1 = (struct s_1420b8130_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144f3ea40(v1->f0x650_64, 2);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 135))(v2)   == 0) {
        return;
    }
    if ((uint8_t)sub_140b79480(0) == 0) {
        return;
    }
    v3 = 1;
    if ((uint8_t)sub_1401e7100(1) == 0) {
        if ((uint8_t)sub_1407c2df0(1) == 0) {
            v3 = (uint8_t)sub_1407c2d90(1);
        }
    }
    if (((v3 ^ 1) | (sub_1450ea1c0() != (uint64_t)a1)) == 0) {
        a1->f0xc27_8 = 1;
        sub_143ddc280(0, 1); return;
    }
    return;
}
