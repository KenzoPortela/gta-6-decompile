#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443efb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661c330__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443efb90_32 *v1;
    struct s_1443efb90_33 *v2;
    struct s_1443efb90_34 *v3;

    v1 = (struct s_1443efb90_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443efb90_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1443efb90_34 *)v2->f0x1dc0_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x62c05182)   != 0) {
                return sub_141b6f430(v3->f0x58_32);
            }
        }
    }
    return 0;
}
