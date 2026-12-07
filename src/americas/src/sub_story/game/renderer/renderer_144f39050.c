#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39050.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

int8_t sub_144f39050(uint32_t a1, struct s_144f39060_1 *a2)
{
    return sub_144f39060(a1, a2);
}

int8_t sub_144f39060(uint32_t a1, struct s_144f39060_1 *a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return 1;
    }
    return sub_140006170(a2->f0x24_32);
}
