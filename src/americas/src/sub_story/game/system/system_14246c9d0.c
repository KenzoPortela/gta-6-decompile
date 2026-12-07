#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246c9d0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"

void sub_14246c9d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_1413a7c20(&local_1c, 0x5aff8f99, a2);
    v1 = local_1c;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_1413a7c20(a1, v1, a3); return;
}
