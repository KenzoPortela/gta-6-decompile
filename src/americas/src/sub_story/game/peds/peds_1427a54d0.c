#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a54d0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_141c34160.h"

void *sub_1427a54d0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1478a34d4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)&g_1478a34d8;
    v3 = v1;
    while (*(uint32_u *)(v2 + 4) != a1) {
        if (v3 == 1) {
            return NULL;
        }
        v2 = v2 + 128;
        v3 = v3 - 1;
    }
    return v2 + 104;
}
