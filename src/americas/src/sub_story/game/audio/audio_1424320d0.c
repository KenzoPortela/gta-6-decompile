#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424320d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1424320d0(struct s_1450caf90_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14759493c;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = 0;
        do {
            if (*(uint64_u *)(g_147594948 + v3) == (uint64_t)a1) {
                return;
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (v1 != *(uint32_u *)&g_147594938) {
        v4 = (uint64_t)v1 << 4;
        *(uint32_u *)&g_14759493c = v1 + 1;
        v5 = v4 + (uint64_t)g_147594948;
        *(ptr_u *)v5 = a1;
        *(uint16_u *)(g_147594940 + v4) = (uint16_t)sub_1450caf90(a1, v5);
    }
    return;
}
