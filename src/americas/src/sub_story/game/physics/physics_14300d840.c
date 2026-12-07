#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_14300d840(void *a1, struct s_14300d840_1 *a2, void *a3)
{
    uint64_t v1, v3, v5;
    void *v2;
    struct s_1401d89d0_1 *v4;

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = (void *)(v1 + 5136);
    v3 = sub_1412e8560(v2, a3, 0);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = sub_1401d89d0(v3 + 128, v4);
            if (v5 != 0) {
                sub_140dcf0a0(a1, v5, a2); return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
