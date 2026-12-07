#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"

int32_t sub_14087f1a0(void *a1)
{
    uint32_t v1, v4, v6;
    void *v2, *v3;
    struct class_14663bde0 *v5;

    v1 = atomic_add32((uint64_t)&g_146d32de8, 1);
    v2 = (void *)(*(uint64_u *)a1 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14abcc310;
        v5->vt->vf12__purecall(v5, v2);
    }
    v6 = (uint32_t)*(uint64_u *)a1 & 3;
    *(uint64_u *)a1 = v6 | (uint64_t)&g_146d32de0;
    return v6;
}
