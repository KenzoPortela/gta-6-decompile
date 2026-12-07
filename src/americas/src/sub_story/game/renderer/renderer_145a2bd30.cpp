#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2bd30.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

uint64_t class_14639e440::vf3(uint64_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint64_t local_10;

    local_10 = a2;
    if ((uint32_t)(a2 >> 32) != 1) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_10,   &v2);
        this->f0x18_32 = v2;
    } else {
        v1 = sub_144f260b0(((struct s_1400947e0_0 *)(&local_10)));
        this->f0x14_32 = v1;
    }
    return v1;
}
