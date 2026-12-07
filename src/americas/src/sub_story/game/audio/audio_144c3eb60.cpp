#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3eb60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140379820.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/audio/audio_144c3e860.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1467090a0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c3eb60_32 *v1;
    struct s_144c3eb60_33 *v2;
    uint8_t v3;
    struct s_144c3eb60_35 *v4;
    struct s_144c3eb60_34 *v5;
    uint64_t local_18;

    if (a3 != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_144c3eb60_32 *)local_18;
    v2 = (struct s_144c3eb60_33 *)sub_144dd0bd0(v1->f0x110_32);
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        if (v3 == 2) {
            v4 = (struct s_144c3eb60_35 *)sub_144ec8c40(v2->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xd6_8 = 0;
            }
        } else if (v3 == 3) {
            v5 = (struct s_144c3eb60_34 *)sub_144e726b0(v2->f0x9c_32);
            if (v5 != NULL) {
                v5->f0x36a_8 = 0;
            }
        }
    }
    if (this->f0x98_8 == 1) {
        sub_141191450(((struct s_141191450_0 *)(v1)), this);
        this->f0x98_8 = 0;
    }
    return;
}
