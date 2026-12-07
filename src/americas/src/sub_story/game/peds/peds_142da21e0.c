#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da21e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"

uint64_t sub_142da21e0(uint64_t a1, uint64_t a2)
{
    struct s_142da21e0_32 *v1;
    struct s_142da21e0_33 *v2;
    uint16_t v3;
    struct s_1400ff260_0 *v4;

    v1 = *(ptr_u *)&g_149dc62c0;
    v2 = (struct s_142da21e0_33 *)sub_140e872e0(a1, a2);
    v3 = v1->f0xa0_16;
    v4 = (struct s_1400ff260_0 *)v1->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    return sub_1400ff260(v4, v3, v2->f0x20_32);
}
