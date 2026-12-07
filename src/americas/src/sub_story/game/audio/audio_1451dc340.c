#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"

void *sub_1451dc340(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (void *)sub_1451dc370(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
