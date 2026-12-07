#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9e230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_142500120.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144a9e230(struct s_144a9e230_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144a9e230_32 *v3;
    struct s_144a9e230_33 *v4;
    uint32_t v5;
    struct s_144a9e230_34 *v6;
    int32_t v7;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9e230_32 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return;
    }
    if (sub_144e258f0(v3) == 0) {
        return;
    }
    v4 = (struct s_144a9e230_33 *)sub_14518cf60(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x24_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (struct s_144a9e230_34 *)sub_144f2e340(v4->f0x28_64, v5);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, v5)   != 3) goto continue_b10;
        if (*(uint8_t *)(sub_144e258f0(v3) + 342) != 1) {
            sub_142500120(v6, a2);
        } else {
            *(uint32_u *)(sub_140682120(v6->f0x20_64, 1) + 56) = a2;
        }
    continue_b10:
        v7 = v5 + 1;
        v5 = v7;
    } while ((int32_t)v5 < (int32_t)v4->f0x24_32);
    return;
}
