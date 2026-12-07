#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402180c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_1402180c0(struct s_1402180c0_0 *a1, uint32_t a2)
{
    uint64_t r8;

    if (a1->f0x78_64 != 0) {
        return sub_1402180d0(a1, a2, r8);
    }
    return 0;
}

int8_t sub_1402180d0(struct s_1402180d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1->f0x74_8 == a2), 0)) {
        v1 = VCALL(a1, 8)(a1, a3);
        v2 = a1->f0x70_f32 > as_f32((uint32_t)v1);
    } else {
        v2 = 0;
    }
    return v2;
}
