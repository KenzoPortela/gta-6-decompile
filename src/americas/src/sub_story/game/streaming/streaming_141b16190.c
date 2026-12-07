#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16190.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/audio/audio_1409b30a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8cc10.h"

void sub_141b16190(void *a1)
{
    uint64_t local_18;

    local_18 = 0xffffffff00000000;
    sub_1409b30a0(&local_18, &g_14ab444d8);
    sub_145d8cc10(a1 + 80, &local_18);
    sub_1409b31b0(&local_18);
    return;
}
