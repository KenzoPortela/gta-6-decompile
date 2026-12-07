#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420427d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69070.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_1420427d0(uint8_t a1, struct s_1420427d0_1 *a2, struct s_1420427d0_2 *a3)
{
    struct s_1420427d0_32 *v1;

    if ((a1 & 0x10) == 0) {
        if ((a3->f0xe6_8 & 1) == 0) {
            v1 = (struct s_1420427d0_32 *)sub_144e23bb0(a2->f0x9c_32);
            if (v1 != NULL) {
                if ((v1->f0x10_8 & 3) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
