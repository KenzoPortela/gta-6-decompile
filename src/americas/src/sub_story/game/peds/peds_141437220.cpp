#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141437220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/peds/peds_141437290.h"

uint64_t class_146707380::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    struct s_141437220_32 *v1;

    v1 = (struct s_141437220_32 *)(((uint64_t)((uint32_t)a2->f0x50_8 ^ 1) << 1) + 1);
    if ((uint32_t)(uint64_t)v1 == a3) {
        sub_141437290(this);
        v1 = (struct s_141437220_32 *)sub_14095d490(this->f0x9f8_32, this->f0x9fc_32, 0);
        if (v1 != NULL) {
            v1->f0x256_8 = 1;
            v1->f0x254_16 = 1;
            this->f0x9f8_32 = 0x1ffff;
        }
        this->f0x9d4_8 = this->f0x9d4_8 & 0xbf;
        this->f0x9fc_32 = 0;
    }
    return (uint64_t)v1;
}
