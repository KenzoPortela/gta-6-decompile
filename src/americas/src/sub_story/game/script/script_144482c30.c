#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144482c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int8_t sub_144482c30(struct s_144482c30_0 *a1, uint64_t a2)
{
    struct s_144482c30_32 *v1;
    uint64_t v2, v4;
    void *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = sub_14074a300(v1->f0x0_32, v1->f0x8_64, a2);
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)sub_144e23bb0(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_145130f70(v3, 0);
    }
    return v2 == v4;
}
