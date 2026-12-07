#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14376cd30.h"

void *sub_14376cd30(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 3) * 5;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 40;
            v1 = v1 - 40;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}
