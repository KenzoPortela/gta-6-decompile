#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14053c060.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_14245b380.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"

void sub_14053c060(struct class_1461da120 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14053c0b0(a1);
    if (v1 != a1->f0x38c_32) {
        if (v1 < a1->f0xec_32) {
            sub_14245b380(((struct s_14245b380_0 *)(*(uint64_u *)a1->f0x78_64)), *(uint32_u *)(a1->f0xf0_64 + ((uint64_t)v1 << 3) + 4));
        }
        a1->f0x38c_32 = v1;
    }
    return;
}

int32_t sub_14053c0b0(struct class_1461da120 *a1)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = a1->f0xec_32;
    for (;;) {
        if (v1 == 0) {
            v2 = 0xffffffff;
            break;
        }
        v3 = ((struct class_1461da120 *)(a1))->vf17();
        v1 = v1 - 1;
        v2 = (uint32_t)v1;
        if (as_f64((uint64_t)v3) >= (double)(int64_t)(uint64_t)*(uint32_u *)(a1->f0xf0_64 + (v2 << 3)) * 0.001) break;
    }
    return v2;
}
