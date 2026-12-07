#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ebd700.h"

void *sub_145ebd700(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return NULL;
    }
    return *(ptr_u *)(g_1462fc408 + ((uint64_t)a1 << 3));
}
