#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d273b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_14370b9b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int8_t sub_145d273b0(struct s_145d273b0_0 *a1, struct s_140493a30_0 *a2)
{
    struct s_145d273b0_33 *v1;
    struct s_145d273b0_34 *v2;
    struct s_145d273b0_32 *v3;
    uint32_t v4;

    if (a2 == NULL) {
        v1 = (struct s_145d273b0_33 *)sub_144ef6310(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_145d273b0_34 *)sub_144fce000(v1->f0x14_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_145d273b0_32 *)sub_144fcdfb0(v2->f0x88_32);
    } else {
        v3 = (struct s_145d273b0_32 *)sub_1452a8db0(a1, a2, 0);
    }
    if (v3 != NULL && v3->f0x2b58_32 == 1) {
        v4 = v3->f0xb258_32 - 1;
        return v4 < 4;
    }
    return 0;
}
