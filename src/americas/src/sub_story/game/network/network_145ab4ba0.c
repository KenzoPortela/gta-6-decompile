#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab4ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/audio/audio_141fccd70.h"
#include "americas/src/sub_story/game/physics/physics_141fcd610.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"

int32_t sub_145ab4ba0(struct s_145ab4ba0_0 *a1, struct s_145ab4ba0_1 *a2)
{
    uint64_t rbx;
    struct s_145ab4ba0_32 *v1;
    struct s_145ab4ba0_33 *v2;
    uint64_t v3;

    if ((uint8_t)sub_140a39500(a1->f0x9c_32) != 0) {
        v1 = (struct s_145ab4ba0_32 *)sub_141fcd610(a1, a2->f0xc_32);
        if (v1 != NULL) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if (v1->f0x34_32 != 0x8451f94f) {
                return rbx;
            }
        }
    }
    if ((uint8_t)sub_140da6720(a1, 0x389bde07) != 0) {
        v2 = (struct s_145ab4ba0_33 *)sub_141fccd70(a1, a2->f0xc_32);
        v3 = sub_140a39500(a1->f0x9c_32);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (((v2 == NULL) | ((uint8_t)v3 ^ 1)) != 0) {
            return rbx;
        }
        if ((uint8_t)sub_1442c47b0(v2->f0xc8_32) == 0) {
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}
