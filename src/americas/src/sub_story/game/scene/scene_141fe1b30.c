#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t sub_141fe1b30(struct s_141fe1b30_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_141fe1b30_32 *v2;
    struct s_141fe1b30_33 *v3;
    struct s_141fe1b30_34 *v4;

    v1 = a1->f0xfa_8 - 12;
    v2 = (struct s_141fe1b30_32 *)sub_1406ca280(a1);
    if (v1 < 3) {
        if (v2 != NULL) {
            return sub_1406ca240(v2->f0x240_32, (uint8_t)v2->f0x29c_32);
        }
    } else {
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140e18a40(v2->f0x240_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1404deda0(a2) != 0) {
            v3 = (struct s_141fe1b30_33 *)sub_144fe39f0(a1->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_141fe1b30_34 *)sub_144eb7510(v3->f0x78_64, 462);
                if (v4 != NULL) {
                    return (v4->f0xd0_32 & 0x1fc0000) == 0x240000;
                }
            }
        }
    }
    return 0;
}
