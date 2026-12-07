#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027aa70.h"

void *sub_14027aa70(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149ff00dc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149ff00e0;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 48;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}
