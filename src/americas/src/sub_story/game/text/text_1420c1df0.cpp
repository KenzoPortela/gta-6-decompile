#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1420c1df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e8e0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

int32_t class_1465cb360::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c1df0_32 *v1;
    struct s_1420c1df0_33 *v2;
    uint32_t v3;
    struct s_1420c1df0_34 *v4;
    struct s_1420c1df0_35 *v5;

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1420c1df0_32 *)sub_144e6ea00(a2, 0);
    if (this->f0x10_8 == 1) {
        if ((uint8_t)sub_14108e8e0(v1->f0x9c_32, this->f0x14_32) == 0) {
            return 0;
        }
    }
    if (this->f0x18_8 == 1) {
        v2 = (struct s_1420c1df0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 3) != 0) {
            return 0;
        }
    }
    if (this->f0x19_8 == 1) {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_144e2dfb0(v3) != 0) {
            if ((uint8_t)sub_1453b2fd0(v3, 0, 0) == 0) {
                return 0;
            }
        }
    }
    if (this->f0x1a_8 == 1) {
        if ((uint8_t)sub_140329f40(v1, 0x721a0637) == 0) {
            if ((uint8_t)sub_1450ea720(v1) == 0) {
                return 0;
            }
        }
    }
    if (this->f0x1b_8 != 1) {
        return 1;
    }
    if ((uint8_t)sub_140643ac0(v1, 0, 1, 0) == 0) {
        return 0;
    }
    v4 = (struct s_1420c1df0_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1420c1df0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x668_64)), 61);
        if (v5 != NULL) {
            if ((uint32_t)sub_143a521f0(((struct s_1400016d0_33 *)(v5->f0x498_64))) - 5 > 2) {
                return 0;
            }
        }
    }
    return 1;
}
