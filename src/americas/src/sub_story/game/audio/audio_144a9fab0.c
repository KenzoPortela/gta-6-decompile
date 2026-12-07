#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9fab0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141b7b3e0.h"

void sub_144a9fab0(struct s_144a9fab0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144a9fab0_32 *v3;
    struct s_141b7b3e0_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9fab0_32 *)sub_140d35050(local_28);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 12) <= 2) {
        v4 = (struct s_141b7b3e0_0 *)sub_140830a60(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_141b7b3e0(v4, a2); return;
        }
    }
    return;
}
