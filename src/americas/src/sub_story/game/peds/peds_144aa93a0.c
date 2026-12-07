#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa93a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

int32_t sub_144aa93a0(struct s_144aa93a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa93a0_32 *v3;
    struct s_144aa93a0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa93a0_32 *)sub_140d35050(local_10);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 12) <= 2) {
        v4 = (struct s_144aa93a0_33 *)sub_140830a60(v3->f0x9c_32);
        if (v4 != NULL) {
            return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x28_8);
        }
    }
    return 0;
}
