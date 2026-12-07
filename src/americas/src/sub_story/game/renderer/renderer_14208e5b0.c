#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14208e5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t sub_14208e5b0(struct s_14208e5b0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        v1 = sub_1405fd910(a1);
        if ((uint8_t)v1 == 0) {
            return *(uint8_t *)&g_149fef131;
        }
    }
    return 0;
}
