#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1427600d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"

void sub_1427600d0(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14ab5cc14;
    if (v1 < *(uint32_u *)&g_14ab5cc10) {
        v2 = *(uint128_t *)a1;
        v3 = v1 + 1;
        v4 = (uint64_t)v1 << 5;
        *(uint32_u *)&g_14ab5cc14 = v3;
        *(uint128_t *)(g_14ab5cc20 + v4) = v2;
        *(uint32_u *)(g_14ab5cc30 + v4) = a2;
        if (v1 <= 5) {
            *(uint32_u *)(g_148fe6e78 + (uint64_t)v3 * 40) = a2;
        }
    }
    return;
}
