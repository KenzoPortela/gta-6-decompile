#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424174c0.h"

void *sub_1424174c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x668b7636) {
        v1 = 4;
    } else if (a2 == 0x60d30f18) {
        v1 = 24;
    } else {
        if (a2 != 0xcfb66002) {
            return NULL;
        }
        v1 = 16;
    }
    *(uint32_u *)a3 = 17;
    return a1 + v1;
}
