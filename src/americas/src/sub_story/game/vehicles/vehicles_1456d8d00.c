#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8d00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

void sub_1456d8d00(struct s_1456d8d00_0 *a1, uint16_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = (uint32_t)a1->f0x10_16 - 1;
    if (__builtin_expect(!!(v1 > a2), 0)) {
        v2 = a2;
        for (;;) {
            v3 = a1->f0x8_64 + (v2 << 3);
            *(uint64_u *)v3 = *(uint64_u *)(v3 + 8);
            v2 = v2 + 1;
            if (v2 >= (uint32_t)v1) break;
        }
    }
    a1->f0x10_16 = v1;
    return;
}
