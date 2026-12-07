#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143811c70.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/control/control_1406b0020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65f40.h"
#include "americas/src/sub_story/game/camera/camera_14275ffe0.h"
#include "americas/src/sub_story/game/camera/camera_142760130.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"

uint64_t sub_143811c70(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_1406b0020();
    sub_14275ffe0();
    *(uint32_u *)&g_148fe6c58 = 0xffffffff;
    *(uint32_u *)&g_148fe6c80 = 0xffffffff;
    *(uint32_u *)&g_148fe6ca8 = 0xffffffff;
    *(uint32_u *)&g_148fe6cd0 = 0xffffffff;
    *(uint32_u *)&g_148fe6cf8 = 0xffffffff;
    *(uint32_u *)&g_148fe6d20 = 0xffffffff;
    v1 = *(uint32_u *)&g_14ab56fa4;
    if (v1 != 0) {
        *(uint32_u *)&g_148fe6c58 = *(uint32_u *)&g_14ab56fc0;
        if (v1 != 1) {
            *(uint32_u *)&g_148fe6c80 = *(uint32_u *)&g_14ab57770;
            if (v1 != 2) {
                *(uint32_u *)&g_148fe6ca8 = *(uint32_u *)&g_14ab57f20;
                if (v1 != 3) {
                    *(uint32_u *)&g_148fe6cd0 = *(uint32_u *)&g_14ab586d0;
                    if (v1 != 4) {
                        *(uint32_u *)&g_148fe6cf8 = *(uint32_u *)&g_14ab58e80;
                        if (v1 != 5) {
                            *(uint32_u *)&g_148fe6d20 = *(uint32_u *)&g_14ab59630;
                        }
                    }
                }
            }
        }
    }
    v2 = sub_1451b4140();
    if (((uint32_t)v2 | *(uint32_u *)&g_14ab56fa4) != 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f862f0)(0)   ^ 1) << 1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_141a65f40)(v3);
}
