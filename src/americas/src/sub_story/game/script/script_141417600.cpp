#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141417600.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"

int8_t class_1463075e0::vf4()
{
    struct s_141417600_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_141417600_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144fb9860(v1->f0xb4_16);
        v2 = (uint32_t)v3 == 0;
    }
    return v2;
}
