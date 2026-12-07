#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3e9b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140379820.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_144c3e860.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1467090a0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c3e9b0_32 *v1;
    struct s_144c3e9b0_33 *v2;
    uint8_t v3;
    struct s_144c3e9b0_35 *v4;
    struct s_144c3e9b0_34 *v5;
    uint64_t local_18;

    if (a3 != 2) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_144c3e9b0_32 *)local_18;
    v2 = (struct s_144c3e9b0_33 *)sub_144dd0bd0(v1->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    if (v3 == 2) {
        v4 = (struct s_144c3e9b0_35 *)sub_144ec8c40(v2->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v4->f0xd6_8 = 1;
    } else {
        if (v3 != 3) {
            return;
        }
        v5 = (struct s_144c3e9b0_34 *)sub_144e726b0(v2->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        v5->f0x36a_8 = 1;
    }
    if (this->f0x98_8 == 0) {
        sub_14065de60(((struct s_14065de60_0 *)(v1)), this);
        this->f0x98_8 = 1;
    }
    return;
}
