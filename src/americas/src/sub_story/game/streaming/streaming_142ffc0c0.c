#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc0c0.h"

void sub_142ffc0c0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 4) {
        *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 56) = a3;
    }
    return;
}
