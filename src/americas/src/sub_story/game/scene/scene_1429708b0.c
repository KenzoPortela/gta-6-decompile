#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429708b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"

int32_t sub_1429708b0(uint64_t a1, uint32_t a2, struct s_1429708b0_2 *a3)
{
    uint64_t rbx;
    void *v1;
    struct s_1429708b0_32 *v2;
    uint32_t v3;

    if ((a2 & 0x1040) != 0) {
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_1429708b0_32 *)sub_144eda820(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (((uint8_t)v3 & 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145478b60(v2->f0x10_32, v3, 0, 0, 1) != 0) {
            return 0;
        }
        rbx = 0;
    }
    if ((uint8_t)sub_144e52860(a3->f0x9c_32) != 0) {
        if ((uint32_t)sub_140082c90(v1, 28, a3) != 0) {
            return 0;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
