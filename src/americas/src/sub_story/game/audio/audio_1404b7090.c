#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404b7090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"

int8_t sub_1404b7090(struct s_1404b7090_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_1404b7090_32 *v3;
    uint8_t local_a58[24];
    uint8_t local_538[24];

    sub_144ee9d60(local_538, a1);
    v1 = *(uint64_u *)local_538;
    if (v1 != 0) {
        v2 = sub_144ee9de0(v1, *(uint32_u *)&local_538[20]);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_1404b7090_32 *)sub_144de6230(a1->f0x9c_32);
    if (v3 != NULL && v3->f0x30_8 == 4) {
        sub_144ee9d60(local_a58, v3);
        v4 = *(uint64_u *)local_a58;
        if (v4 != 0) {
            v2 = sub_144ee9de0(v4, *(uint32_u *)&local_a58[20]);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
