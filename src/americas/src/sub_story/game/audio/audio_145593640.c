#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593640.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void *sub_145593640(void *a1, struct s_145593640_1 *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint128_t v3;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(a2->f0x0_64 + 56);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145210880), 0)) {
        v3 = ((fn_t)v2)(a2, a2, sub_145210880);
        v4 = *(ptr_u *)a1;
    } else {
        v3 = a2->f0x40_32;
        v4 = v1;
    }
    *(float_u *)v4 = f32_max_x86(as_f32((uint32_t)v3), *(float_u *)v1);
    return v4;
}
