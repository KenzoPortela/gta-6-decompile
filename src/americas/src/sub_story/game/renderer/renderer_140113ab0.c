#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int8_t sub_140113ab0(struct s_140493a30_0 *a1, struct s_140113ab0_1 *a2, uint8_t a3)
{
    struct s_140113ab0_32 *v1;
    struct s_140113ab0_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_140113ab0_32 *)sub_144ef6310(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140113ab0_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
                v3 = sub_144fcdfb0(v2->f0x88_32);
                v4 = sub_1452a8db0(a2, a1, a3);
                return (v3 == v4) & (v3 != 0);
            }
        }
    }
    return 0;
}
