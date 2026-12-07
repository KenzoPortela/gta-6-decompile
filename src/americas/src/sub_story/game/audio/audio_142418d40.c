#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418d40.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"

uint64_t sub_142418d40(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (!(a2 == 0x84d2bf0b)) {
        if (a2 != 0x7ead7918) {
            return sub_142418920(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 16;
    } else {
        *(uint32_u *)a3 = 10;
        v1 = (uint64_t)a1 + 24;
    }
    return v1;
}
