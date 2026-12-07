#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49290.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

int8_t class_14650dad0__vf5(uint64_t a1, struct s_145b06c60_1 *a2)
{
    uint8_t v1, v4;
    struct s_140a22d30_0 *v2;
    uint64_t v3, v6;
    struct s_1453f7240_0 *v5;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = sub_1411a1870(v2, v1);
    if (v3 == 0) {
        v4 = 2;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8);
        v6 = sub_141d49290(v5, sub_140a22d30(v2, v1), v3);
        v4 = 2 - (uint8_t)v6;
    }
    return v4;
}
