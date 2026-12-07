#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d81510.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/animation/animation_142bcd830.h"
#include "americas/src/sub_story/game/camera/camera_142bcd890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"
#include "americas/src/sub_story/game/animation/animation_145baba20.h"

void sub_141d81510(void)
{
    struct s_142bcd890_0 *v1;
    struct s_1451a42b0_0 *v2;
    struct s_145376d50_0 *v3;

    if (*(uint8_t *)&g_1480028f0 != 0) {
        return;
    }
    if (*(uint64_u *)&g_1480028c8 == 0) {
        v1 = (struct s_142bcd890_0 *)sub_144f97130(24);
        sub_145814240(v1);
        *(ptr_u *)&g_1480028c8 = v1;
        sub_142bcd890(v1);
    }
    v2 = *(ptr_u *)&g_1480028e8;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451a42b0(v2) == 0) {
        sub_141c82b20(17);
    }
    if ((uint8_t)sub_1451a42b0(*(uint64_u *)&g_1480028e8) != 0) {
        sub_145baba20();
        v3 = *(ptr_u *)&g_1480028e8;
        if (v3 != NULL) {
            sub_145376d50(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 8);
        }
        *(uint64_u *)&g_1480028e8 = 0;
        *(uint8_t *)&g_1480028f0 = 1;
    }
    return;
}
