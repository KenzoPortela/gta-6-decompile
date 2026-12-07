#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047b90.h"

void sub_140047b90(struct s_140047b90_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v3;
    uint64_t v2;

    *(uint32_u *)a4 = 0;
    *(uint32_u *)a3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(a1->f0x10_32 * (uint32_t)(a2 >> 32) + (uint32_t)a2) << 2));
    v1 = a1->f0x0_32 + (uint32_t)a2;
    if (v1 < 0) {
        return;
    }
    v2 = a1->f0x2c_64;
    if (v1 < (int32_t)(v2 - 1)) {
        v3 = (uint32_t)(a2 >> 32) + a1->f0x4_32;
        if (v3 >= 0 && v3 < (int32_t)((uint32_t)(v2 >> 32) - 1)) {
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v3 * a1->f0x28_32 + v1) << 2));
        }
    }
    return;
}
