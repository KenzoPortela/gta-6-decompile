#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037cd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"

int32_t sub_14037cd20(uint64_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14037cd20_32 *v3;
    struct s_14037cd20_33 *v4;

    v1 = sub_144f987e0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_14037cd20_32 *)sub_144dd7510(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v3 != NULL) {
        v4 = (struct s_14037cd20_33 *)sub_145299740(v3->f0x9c_32);
        if (v4 != NULL && v4->f0x278_32 - 3 <= 1) {
            return v2;
        }
    }
    return 0;
}
