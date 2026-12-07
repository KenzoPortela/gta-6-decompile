#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449908d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

int32_t sub_1449908d0(struct s_1449908d0_0 *a1)
{
    uint32_t v1;
    struct s_1449908d0_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1449908d0_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return sub_1451540e0(v1, 1);
    }
    return 0;
}
