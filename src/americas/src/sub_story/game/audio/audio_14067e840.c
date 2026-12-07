#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067e840.h"

void *sub_14067e840(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_148fef214;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fef218;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (*(uint32_u *)v5 == a1) {
                return v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return NULL;
}
