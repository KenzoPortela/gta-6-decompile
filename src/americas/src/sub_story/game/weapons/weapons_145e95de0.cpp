#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int8_t class_14670b970::vf42()
{
    struct s_145100c20_0 *v1;
    uint8_t v2;
    struct s_145e95de0_32 *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145227d40(v1, &local_20);
    if (local_20 == 0) {
        v2 = 0;
    } else {
        sub_145227d40(v1, &local_28);
        v3 = (struct s_145e95de0_32 *)local_28;
        v2 = ~v3->f0x68_8 & 1;
    }
    this->f0xb0_8 = v2;
    return v2;
}
