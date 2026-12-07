#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140675970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"

int32_t sub_140675970(struct s_140675970_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_140675970_32 *v3;

    if (a2 == 0) {
        if ((uint8_t)sub_145204f00(a1, 0, 0, 0, 0, 0) != 0) {
            return 0;
        }
        rsi = 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140ea43e0(a1, 1) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)sub_1452f5830(a1->f0x9c_32);
    if (((uint8_t)v2 & 2) != 0) {
        return v1;
    }
    if (v2 == 0) {
        v3 = (struct s_140675970_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v3 != NULL) {
            return sub_144f14c70(v3->f0x14_32, 0);
        }
    }
    return 0;
}
