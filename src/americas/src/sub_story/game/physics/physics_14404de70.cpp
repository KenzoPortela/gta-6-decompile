#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14404de70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void class_146504de0::vf3(struct s_14404de70_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x18_64;
    if (v1 != 0) {
        v2 = sub_1400bf810(v1, 0, 0);
        if (v2 != 0) {
            if (sub_144e8f430(((void *)(v2 + 16)), *(uint32_u *)&g_14999ee14) != 0) {
                this->f0x8_8 = a2->f0x20_8;
                this->f0x9_8 = a2->f0x24_8;
                this->f0xa_8 = a2->f0x28_8;
            }
        }
    }
    return;
}
