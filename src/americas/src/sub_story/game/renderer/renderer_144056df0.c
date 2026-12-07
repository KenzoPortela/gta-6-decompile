#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144056df0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"

uint64_t sub_144056df0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149188530;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149188528;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}
