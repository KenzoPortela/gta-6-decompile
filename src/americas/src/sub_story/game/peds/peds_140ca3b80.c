#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/peds/peds_140ca3bf0.h"

float sub_140ca3b80(struct s_140ca3b80_0 *a1, int32_t a2)
{
    void *v1;
    struct s_140ca3bf0_1 *v2;
    uint128_t v3, v5;
    struct s_140ca3b80_32 *v4;

    v1 = (void *)a1 + ((int64_t)a2 << 8);
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_140ca3bf0(*(float_u *)(v1 + 240) - a1->f0x220_f32, v2);
        v4 = *(ptr_u *)(v1 + 48);
        if (v4 != NULL) {
            v5 = powf(v3, v4->f0x108_32);
            v3 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5) * v4->f0x104_f32)), 0, 32);
        }
    }
    return as_f32((uint32_t)v3);
}
