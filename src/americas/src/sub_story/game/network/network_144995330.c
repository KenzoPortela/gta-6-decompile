#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144995330.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144995330(void)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6;

    v1 = *(ptr_u *)&g_14a01e228;
    v2 = *(uint32_u *)&g_14a01e224;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 9104;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint64_u *)(v5 + 9012) = 10;
            *(uint64_u *)(v5 + 8864) = 35;
            *(uint64_u *)v5 = 35;
            v4 = v4 + 9104;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a01e224 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a01e220 = 0;
    *(uint64_u *)&g_14a01e228 = 0;
    *(uint32_u *)&g_14a01e214 = 0;
    v6 = *(uint64_u *)&g_14a01e218;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14a01e210 = 0;
    *(uint64_u *)&g_14a01e218 = 0;
    return;
}
