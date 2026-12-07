#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_145161c50(struct s_145161c50_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_145161c50_32 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_145161c50_32 *)a1->f0x8_64;
        v2 = (uint64_t)v1 + ((uint64_t)((uint32_t)a2 >> 2) << 3) + 0x39c0;
        if (__builtin_expect(!!(*(uint64_u *)v2 != a3), 0)) {
            *(uint64_u *)v2 = a3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)a2 & 3));
            return;
        }
    }
    return;
}
