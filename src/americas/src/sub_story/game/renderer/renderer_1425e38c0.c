#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e38c0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"

void *sub_1425e38c0(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1476514c0;
    if (v1 >= 1) {
        v2 = (void *)&g_1476513c0;
        v3 = v1;
        do {
            if (*(uint32_u *)(v2 + 8) == a1) {
                return v2;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}
