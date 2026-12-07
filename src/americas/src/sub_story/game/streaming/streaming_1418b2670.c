#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1418b2670.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_1418b26d0.h"

void sub_1418b2670(struct s_1418b2670_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    if (a1->f0xe0_64 == 0) {
        return;
    }
    v1 = a1->f0x12c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, v2) != 0) {
            sub_1418b26d0(a1->f0xe0_64, v2, 1, 0);
        }
        v3 = v2 + 1;
        v2 = v3;
    } while ((uint32_t)v1 != v2);
    return;
}
