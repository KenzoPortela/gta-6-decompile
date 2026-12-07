#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14076aa10.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d530.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_14572d2d0.h"

int8_t sub_14109d480(struct s_14109d480_0 *a1, uint64_t a2, uint8_t a3)
{
    if (a3 == 0) {
        if ((uint8_t)sub_14572d2d0(a1->f0x9c_32, (uint8_t)a2) != 0) {
            return 1;
        }
        a2 = (uint32_t)a2;
    }
    return sub_14109d4d0(a1->f0x9c_32, a2, 1);
}

int8_t sub_14109d4d0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14109d4d0_32 *v1;
    bool v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_14109d4d0_32 *)sub_144f3a1d0(a1);
    v2 = v1 != NULL;
    if (v2) {
        v3 = v1->f0x644_32;
        if ((a3 & (v3 > 1)) != 0) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_14109d530(v3, v1->f0x648_64, a2, a3);
        }
    } else {
        v4 = __clobbered_rcx;
    }
    return v2 & v4;
}
