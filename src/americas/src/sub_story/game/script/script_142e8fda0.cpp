#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e8fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/script/script_14196bb80.h"
#include "americas/src/sub_story/game/peds/peds_141b57290.h"
#include "americas/src/sub_story/game/scene/scene_14277c470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_1462ea3f0::vf1()
{
    uint32_t v1;
    struct s_142e8fda0_32 *v2;
    struct class_146600350 *v3;
    struct s_142e8fda0_33 *v4;
    uint64_t v5;
    void *v6;
    uint64_t local_128;
    uint8_t local_120[264];

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return;
    }
    if (this->f0x10_64 == 0) {
        return;
    }
    v2 = (struct s_142e8fda0_32 *)sub_140a0f4b0(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14196bb80(((struct s_14196bb80_0 *)(local_120)), 0);
    local_128 = (uint64_t)v2;
    ((struct class_1465ba800 *)((struct class_1465ba800 *)local_120))->vf6(((uint64_t)(&local_128)));
    v3 = (struct class_146600350 *)this->f0x8_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_14519fae0(v3, ((struct s_1400704c0_1 *)(local_120))) == 0) {
            return;
        }
    }
    v4 = (struct s_142e8fda0_33 *)v2->f0xd8_64;
    if (v4 == NULL) {
        return;
    }
    do {
        v5 = v4->f0x0_64;
        if (v5 != 0) {
            sub_144ed0120(local_120, 0, ((void *)(v5)));
            v6 = (void *)this->f0x10_64;
            VCALL(v6, 1)(v6, local_120, v5);
        }
        v4 = (struct s_142e8fda0_33 *)v4->f0x10_64;
    } while (v4 != NULL);
    return;
}
