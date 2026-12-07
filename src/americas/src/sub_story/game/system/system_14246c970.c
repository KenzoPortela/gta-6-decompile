#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246c970.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"

void sub_14246c970(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint32_t local_24;

    sub_1413a7c20(&local_24, 0xe00653b3, a2);
    v1 = local_24;
    *(uint8_t *)a4 = v1 == 0xfd1ec232;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_1413a7c20(a1, v1, a3); return;
}
