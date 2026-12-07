#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da0c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_14402ae80.h"

void sub_142da0c70(struct s_142da0c70_0 *a1, uint8_t a2)
{
    void *v1, *v2;

    if (a2 == 0) {
        sub_1432a8860(0, 64);
        sub_140b2c820(0x8657835f, 24);
    } else {
        sub_142803010();
        v1 = (void *)a1->f0x70_64;
        if (v1 != NULL) {
            VCALL(v1, 35)(v1);
        }
        v2 = (void *)a1->f0x78_64;
        if (v2 != NULL) {
            VCALL(v2, 35)(v2);
        }
        sub_1432a8860(1, 64);
        sub_14402ae80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1560), a1);
        sub_140b2cb00(0x8657835f, 24, 0, 1.0f, 0);
        a1->f0x64_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x69_8 = a2;
    return;
}
