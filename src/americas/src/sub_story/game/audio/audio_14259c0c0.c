#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259c0c0.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"

void sub_14259c0c0(uint32_t a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14ab46928;
    if (v1 < 1) {
        *(uint32_u *)&g_14ab46928 = v1 + 1;
        v2 = v1;
    } else {
        v2 = 0;
        do {
            if (*(uint32_u *)(g_14ab46908 + (v2 << 3)) == a1) goto L_b7;
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
        if (v1 == 4) {
            return;
        }
        *(uint32_u *)&g_14ab46928 = v1 + 1;
        v2 = v1;
    }
L_b7:
    v3 = v2 << 3;
    *(uint32_u *)(g_14ab46908 + v3) = a1;
    *(uint32_u *)(g_14ab4690c + v3) = a2;
    return;
}
