#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417d30.h"

void *sub_142417d30(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x94fa081b) {
        v1 = 4;
        v2 = 13;
    } else if (a2 == 0xc706ed6) {
        v1 = 16;
        v2 = 12;
    } else {
        if (a2 != 0x67d26872) {
            return NULL;
        }
        v1 = 12;
        v2 = 17;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
