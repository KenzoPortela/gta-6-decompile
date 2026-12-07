#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eaa0d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_145eaa0d0(struct s_145eaa0d0_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    do {
        if (__builtin_expect(!!(*(uint32_u *)v2 != 0 || *(uint32_u *)(v2 + 4) != 0 || *(uint32_u *)(v2 + 8) != 0 || *(uint32_u *)(v2 + 12) != 0), 0)) {
            *(uint128_u *)v2 = 0;
            v4 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v4;
            v3 = v4;
        }
        v2 = v2 + 24;
    } while (v3 != 0);
    return;
}
