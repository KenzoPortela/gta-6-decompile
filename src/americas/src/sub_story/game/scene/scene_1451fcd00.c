#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

void sub_1451fcd00(struct s_1451fcd90_0 *a1, uint32_t a2, struct s_1451fcd00_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;

    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (v1 == 0) {
        a3->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    if (a1 == NULL) {
        a3->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    v2 = 0;
    v3 = v1 - 1;
    do {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_1451fcd90(a1, v4);
        if (v5 < a4) {
            v2 = v4 + 1;
        } else {
            if (v5 <= a4) {
                sub_145213f90(a3, a1, a2, v4); return;
            }
            v3 = v4 - 1;
        }
    } while ((int32_t)v2 <= (int32_t)v3);
    a3->f0x0_64 = 0xffffffffffffffff;
    return;
}
