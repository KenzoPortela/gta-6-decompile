#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_141237f00.h"

int8_t class_146396800::vf4(struct s_1401a3360_32 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_141237f00(this, a2) == 0 || this->f0x8_32 != a2->f0x8_32) {
        v1 = 0;
    } else {
        v2 = this->f0xc_32;
        v1 = v2 == a2->f0xc_32;
    }
    return v1;
}
