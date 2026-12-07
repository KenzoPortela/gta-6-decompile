#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141cd5270(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140004b40(&g_14ab444b8);
    local_20 = 0xffffffff00000000;
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_14375d280(&local_20, a1, 1) != 0);
    sub_144d9dab0(&g_14ab444b8);
    return v1;
}
