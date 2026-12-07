#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440427e0.h"

void sub_1440427e0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = 0;
    if (a2 <= 59) {
        *(uint32_u *)a1 = *(uint32_u *)(g_146568ab0 + ((uint64_t)a2 << 2));
    }
    return;
}
