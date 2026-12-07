#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140674e00.h"

uint64_t sub_140674e00(uint32_t a1)
{
    return sub_140674e10(a1);
}

uint64_t sub_140674e10(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14a0316a0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a031698;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = v2 + 104;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}
