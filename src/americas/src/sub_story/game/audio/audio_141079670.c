#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141079670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_141079670(struct s_141079670_0 *a1, struct s_141079700_0 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_38[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_145097680(v1 + 5136, a3);
    if (v2 != 0) {
        sub_1450e1440(local_38, 0);
        *(uint128_t *)local_38 = *(uint128_u *)(a4 == 0 ? v2 + 8 : v2 + 48);
        v3 = *(uint64_u *)local_38;
        if (v3 != 0) {
            v4 = *(uint64_u *)&local_38[8];
            if (v4 != 0) {
                sub_141079700(a2, v3, v4);
                return 1;
            }
        }
    }
    return 0;
}
