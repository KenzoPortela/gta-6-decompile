#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d870.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

int8_t class_146533fd0::vf4(struct s_1404d4da0_38 *a2)
{
    struct s_143b9d8b0_32 *v1;
    struct s_14067cd10_0 *v2;
    uint64_t v3;

    v1 = (struct s_143b9d8b0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, this->f0xc_8)   != 0) {
        v2 = (struct s_14067cd10_0 *)sub_144edc640(v1->f0x9c_32);
        if (v2 == NULL) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v3 = sub_14067cd10(v2, this->f0x8_32, 0, 0, 0);
        return v3;
    }
    return 0;
}
