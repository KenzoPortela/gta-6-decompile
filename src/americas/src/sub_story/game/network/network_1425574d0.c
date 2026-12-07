#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1425574d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"

int8_t sub_1425574d0(struct s_1425574d0_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_1401d89d0_1 *v3;
    struct s_142557530_0 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_145097680(v1 + 5136, 0);
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_142557530_0 *)sub_1401d89d0(v2 + 128, v3);
        }
        v5 = sub_142557530(v4);
        if (v5 != 0) {
            return 1;
        }
    }
    return 0;
}
