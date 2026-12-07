#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42790.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43cc0.h"

void sub_142b43d00(uint64_t a1, struct s_142b43d00_1 *a2)
{
    if (a2 != NULL) {
        sub_142b42790(a2);
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
    }
    return;
}
