#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420398b0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

void sub_1420398b0(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_20[4];
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (a1 != 2) {
        if (a1 != 3) {
            return;
        }
        if ((uint8_t)sub_144ed25d0(a2) != 0) {
            sub_14361fac0(a2, local_1c, local_20, local_14, local_18);
            return;
        }
        if (sub_144e63d10(a2) != 0) {
            return;
        }
    } else {
        v1 = sub_144eb4210(a2);
        if (v1 != 0) {
            sub_144dc7690(v1 + 192, local_1c, local_20);
            return;
        }
    }
    return;
}
