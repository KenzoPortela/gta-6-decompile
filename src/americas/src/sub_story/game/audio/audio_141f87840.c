#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_140494a30.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_141f87840(struct s_141f87840_0 *a1)
{
    struct s_141f87840_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_141f87840_33 *v3;
    uint8_t v4, v5;
    uint64_t v6;

    if ((uint8_t)sub_1404812c0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_141f87840_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = (struct s_141f87840_33 *)sub_144f3ea40(v2, 336);
    if (v3 == NULL) {
        v3 = (struct s_141f87840_33 *)sub_144f3ea40(v2, 337);
        if (v3 == NULL) {
            v4 = 0;
            v5 = __clobbered_rcx;
            return v4 & v5;
        }
    }
    v6 = sub_142c386f0(v3->f0x2e0_64);
    v4 = 1;
    v5 = v6;
    return v4 & v5;
}
