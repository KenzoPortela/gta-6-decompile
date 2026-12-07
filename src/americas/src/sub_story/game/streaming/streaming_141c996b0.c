#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996b0.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"

void sub_141c996b0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_147453ed4;
    *(uint8_t *)&g_147453ed5 = 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint8_t *)&g_14a210d85 = 1;
        *(uint8_t *)&g_147453ed4 = 1;
    }
    return;
}
