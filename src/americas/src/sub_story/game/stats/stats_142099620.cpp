#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142099620.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"

void class_14654fca0::sub_142099620()
{
    struct s_142099620_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    if (this->f0x2d8_8 == 0) {
        if (this->f0x2c0_64 != 0) {
            v1 = (struct s_142099620_32 *)this->f0x270_64;
            if ((v1->f0x110_8 & 2) != 0) {
                sub_140070a30(&local_18, ((void *)(v1->f0x124_32 + v1->f0xf0_64)), v1->f0x118_32, 1);
                v2 = local_18;
                this->f0x2c8_64 = v2;
                sub_1400709f0(((void *)(this->f0x2c0_64)), *(uint32_u *)(this->f0x270_64 + 280), v2);
                this->f0x2d8_8 = 1;
            }
        }
    }
    return;
}
