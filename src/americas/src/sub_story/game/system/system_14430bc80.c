#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14430bc80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_14430bc80(uint64_t a1, struct s_14430bc80_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;
    uint32_t v6;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = *(ptr_u *)v1;
        v3 = VCALL(v2, 13)(v2, a3);
        v4 = a2->f0x4_32;
        if ((uint8_t)v3 == 0) {
            v5 = v1 + 8;
            memmove(v1, v5, (v4 << 3) + a2->f0x8_64 - (uint64_t)v5);
            v6 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v6;
            v4 = v6;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v4 << 3) + a2->f0x8_64);
    return;
}
