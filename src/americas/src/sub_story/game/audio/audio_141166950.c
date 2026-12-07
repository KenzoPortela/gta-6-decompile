#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

int8_t sub_141166950(uint32_t a1, uint32_t a2)
{
    struct s_141166950_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141166950_32 *)sub_140c5f790(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x64_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
