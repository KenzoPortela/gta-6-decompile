#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417f60.h"

void *sub_142417f60(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0xf152f495) {
        v1 = 4;
        v2 = 13;
    } else {
        if (a2 != 0x54f6219f) {
            return NULL;
        }
        v1 = 12;
        v2 = 3;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
