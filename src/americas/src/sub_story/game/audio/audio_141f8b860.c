#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8b860.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void sub_141f8b860(void *a1)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14ab47eb0;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        if (*(uint64_u *)(g_14ab47db0 + (v2 << 3)) == (uint64_t)a1) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return;
        }
    }
    VCALL(a1, 5)(a1, 1);
    v3 = *(uint32_u *)&g_14ab47eb0;
    *(uint32_u *)&g_14ab47eb0 = v3 - 1;
    *(uint64_u *)(g_14ab47db0 + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)(g_14ab47da8 + ((int64_t)v3 << 3));
    return;
}
