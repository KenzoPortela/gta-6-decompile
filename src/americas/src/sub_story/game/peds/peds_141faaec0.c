#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faaec0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/game/peds/peds_141c33ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141faaec0(int32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_141faaec0_32 *v5;

    v1 = *(ptr_u *)&g_1478a99c8;
    v2 = (int64_t)a1 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a2 << 3;
    memcpy(v3, v1, v4);
    if (a2 != (uint32_t)a1) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_32 = 0;
                v5->f0x4_8 = 0;
            }
            v5 = (void *)v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1478a99d8 = a1;
    *(ptr_u *)&g_1478a99c8 = v3;
    return;
}
