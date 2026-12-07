#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f9190.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"

int32_t class_146401cd0::vf2(void *a2)
{
    struct s_1433f9190_32 *v1;
    struct s_1433f9190_33 *v2;
    uint8_t local_29;

    if (*(uint32_u *)a2 != 7) {
        return 0;
    }
    v1 = (struct s_1433f9190_32 *)this->f0x8_64;
    v2 = (struct s_1433f9190_33 *)v1->f0xa0_64;
    if ((uint8_t)sub_145146220(v2, 0) == 0) {
        return 0;
    }
    sub_144f97b70(((void *)(v1->f0x8_64)), &local_29);
    if (local_29 > 3) {
        return 0;
    }
    if ((uint8_t)sub_1452471c0(v2, 4) != 0) {
        if ((uint8_t)sub_144ee2e60(((void *)(this->f0x8_64)), 4) == 0) {
            if ((uint8_t)(*(uint8_t *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v2->f0x9c_32, 4)   + 2344) + 12) - 1) <= 1) {
                this->f0x20_8 = this->f0x20_8 | 1;
                this->f0x18_64 = *(uint64_u *)a2;
                return ((uint64_t)&local_29 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
