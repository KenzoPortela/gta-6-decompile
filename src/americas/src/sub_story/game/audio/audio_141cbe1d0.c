#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbe1d0.h"
#include "americas/src/sub_story/game/audio/audio_145ebd700.h"
#include "americas/src/sub_story/game/audio/audio_145ebd720.h"

void sub_141cbe1d0(uint32_t a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_145ebd700(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_145ebd720(a1);
        if (v2 != 2) {
            VCALL(v1, 2)(v1, 8);
            *(uint8_t *)(g_1478b2678 + v2) = 0;
        }
    }
    return;
}
