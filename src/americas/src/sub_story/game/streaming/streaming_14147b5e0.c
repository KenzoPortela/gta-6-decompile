#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

void *sub_14147b5e0(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v2 = a1 + (uint64_t)a2 * 24;
    v1 = *(uint32_u *)&g_14abbef44;
    v3 = *(uint32_u *)(v2 + 44);
    if (__builtin_expect(!!(v3 > v1 || v3 + *(uint32_u *)(v2 + 48) < v1), 0)) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(v2 + 32);
    }
    return v4;
}
