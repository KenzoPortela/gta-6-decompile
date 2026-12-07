#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1427601d0.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"

void sub_1427601d0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab5cce4;
    if (v1 < *(uint32_u *)&g_14ab5cce0) {
        v2 = *(uint128_t *)a1;
        *(uint32_u *)&g_14ab5cce4 = v1 + 1;
        v3 = (uint64_t)v1 << 5;
        *(uint128_t *)(g_14ab5ccf0 + v3) = v2;
        *(uint32_u *)(g_14ab5cd00 + v3) = a2;
    }
    return;
}
