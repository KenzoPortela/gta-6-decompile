#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426bfef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int8_t sub_1426bfef0(struct s_1426bfef0_0 *a1, struct s_140493a30_0 *a2)
{
    struct s_1426bfef0_32 *v1;
    struct s_1426bfef0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1426bfef0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 != NULL) {
        if (sub_144fce000(v1->f0x14_32) != 0) {
            v2 = (struct s_1426bfef0_33 *)sub_1452a8db0(a1, a2, 0);
            if (v2 != NULL) {
                if ((v2->f0xb241_8 & 4) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
