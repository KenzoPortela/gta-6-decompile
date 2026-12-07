#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14240b300.h"

void *sub_14240b300(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x9f6b59d8) {
        v1 = 16;
        v2 = 4;
    } else if (a2 == 0x37e3b633) {
        v1 = 8;
        v2 = 12;
    } else {
        if (a2 != 0xf9207958) {
            return NULL;
        }
        v1 = 12;
        v2 = 12;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
