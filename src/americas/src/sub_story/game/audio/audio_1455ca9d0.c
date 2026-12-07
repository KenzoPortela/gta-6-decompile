#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

int8_t sub_1455ca9d0(struct s_1455ca9d0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x40_8);
    }
    return 1;
}
