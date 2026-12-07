#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e61090.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

void sub_140e61090(struct s_140e61090_0 *a1, struct s_140878bb0_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    v256_t v4;
    uint8_t local_48[72];

    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
        v3 = (uint64_t)local_48;
        a2 = NULL;
    } else {
        if (a1->f0x18_64 == (uint64_t)a2) {
            return;
        }
        v1 = 0;
        v2 = 0;
        v3 = (uint64_t)local_48;
    }
    v4 = concat256_128(v2, v1);
    *(v256_u *)(v3 + 32) = v4;
    *(v256_u *)v3 = v4;
    sub_140878bb0(a1, a2, v3);
    return;
}
