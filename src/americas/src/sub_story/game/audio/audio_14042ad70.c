#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14042ad70.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"

uint64_t sub_14042ad70(struct s_14042ad70_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x458_32 - 2;
    if (__builtin_expect(!!(v1 > 4), 1)) {
        v2 = 0;
    } else {
        if (a1->f0x8_64 != a2) {
            return VCALL(a1, 17)(a1, a2, a3);
        }
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0x478_f64 > as_f64((uint64_t)a3)) | (a1->f0x481_8 ^ 1));
    }
    return v2;
}
