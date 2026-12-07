#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14263a190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/scene/scene_145cb6f40.h"

void sub_14263a190(struct s_14263a190_0 *a1)
{
    if (*(uint8_t *)&g_1476d03bb != 0) {
        sub_145cb6f40();
    } else {
        *(uint8_t *)&g_1476d03bb = 1;
    }
    *(uint32_u *)&g_1476d03bc = (uint32_t)sub_144e4ba80();
    if (a1 == NULL) {
        return;
    }
    sub_142636ae0(a1->f0x3c_32, a1->f0x40_32); return;
}
