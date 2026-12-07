#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"

void sub_141cd3390(void *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1476514c0;
    v2 = (int64_t)v1 << 4;
    *(uint32_u *)&g_1476514c0 = v1 + 1;
    *(ptr_u *)(g_1476513c0 + v2) = a1;
    *(uint32_u *)(g_1476513c8 + v2) = 0;
    return;
}
