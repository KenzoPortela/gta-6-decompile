#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442e92d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5330.h"
#include "americas/src/sub_story/game/stats/stats_141cc5bd0.h"

int32_t sub_1442e92d0(struct s_1401ff310_0 *a1)
{
    uint64_t v1;

    v1 = sub_14044d3a0(a1, 0x33e262a74);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_1401ff310(a1, 0x33e262a74);
    if ((uint8_t)v1 == 0) {
        v1 = sub_141cc56b0(a1, 0x33e262a74);
        if ((uint8_t)v1 == 0) {
            v1 = sub_14062f3b0(a1, 0x33e262a74);
            if ((uint8_t)v1 == 0) {
                return sub_141cc5bd0(a1, 0x33e262a74);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
