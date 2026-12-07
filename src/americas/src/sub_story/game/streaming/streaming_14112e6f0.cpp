#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

int32_t class_146601910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14112e6f0_32 *v1;
    struct s_14112e6f0_33 *v2;
    struct s_14112e6f0_34 *v3;

    v1 = (struct s_14112e6f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14112e6f0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14112e6f0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
            if (v3 != NULL) {
                return sub_14112e750(v3->f0xd0_32, ((struct s_140b9df80_37 *)(v3->f0x748_64)));
            }
        }
    }
    return 0;
}

int8_t sub_14112e750(uint32_t a1, struct s_14112e750_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = (int32_t)(a1 << 7) >> 25;
    v2 = v1 - 10;
    if (__builtin_expect(!!(v2 < 3), 0)) {
        v3 = 1;
    } else {
        if (__builtin_expect(!!(v1 == 15 && a2 != NULL), 0)) {
            return sub_1454c57f0(a2->f0x90_32, a2->f0x284_8);
        }
        v3 = 0;
    }
    return v3;
}
