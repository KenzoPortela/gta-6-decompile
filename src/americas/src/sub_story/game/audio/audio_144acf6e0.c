#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acf6e0.h"

void sub_144acf6e0(struct s_144acf6e0_0 *a1)
{
    int32_t v1, v7;
    void *v2;
    uint64_t v3, v5;
    float v4, v6, v9;
    uint32_t v8;

    v1 = a1->f0xadb8_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 0xac8c;
        qsort(v2, (int64_t)v1, 4, sub_144acf7e0);
        if (v1 >= 1) {
            v3 = (uint32_t)(v1 - 1);
            v4 = *(float_u *)(v2 + (v3 << 2)) + -10.0f;
            v5 = v3 + 0x2b23;
            for (;;) {
                v6 = *(float_u *)((void *)a1 + (v5 << 2));
                if (!(v6 >= v4)) goto continue_144acf786;
                a1->f0xa3ac_f32 = v6 + a1->f0xa3ac_f32;
                a1->f0xa3b0_32 = a1->f0xa3b0_32 + 1;
                v7 = a1->f0xac88_32;
                if (v7 != 563) {
                    a1->f0xac88_32 = v7 + 1;
                    *(float_u *)((void *)a1 + ((int64_t)v7 << 2) + 0xa3bc) = v6;
                } else {
                    sub_144acf7f0(a1);
                }
            continue_144acf786:
                if ((int64_t)(v5 - 0x2b23) > 0) {
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
        }
        a1->f0xadb8_32 = 0;
    }
    v8 = a1->f0xa3b0_32;
    if (v8 == 0) {
        v9 = -100.0f;
    } else {
        v9 = a1->f0xa3ac_f32 / (float)(int64_t)(uint64_t)v8;
    }
    a1->f0xa3a8_32 = as_u32(v9);
    return;
}

int32_t sub_144acf7e0(void *a1, void *a2)
{
    return (uint32_t)-(int32_t)!(*(float_u *)a1 >= *(float_u *)a2) | 1;
}

void sub_144acf7f0(struct s_144acf7f0_0 *a1)
{
    int32_t v1, v5;
    float v2, v3, v6, v9;
    uint32_t v4, v7, v8;

    v1 = a1->f0xac88_32;
    if (v1 == 0) {
        if ((a1->f0xa3b9_8 & 1) == 0) {
            return;
        }
        v2 = a1->f0xadc0_f32;
        v3 = a1->f0xadbc_f32;
    } else {
        qsort((void *)a1 + 0xa3bc, (int64_t)v1, 4, sub_144acf7e0);
        v4 = a1->f0xac88_32;
        v5 = v4 - 1;
        v6 = (float)v5;
        v7 = f32_to_i64_trunc(v6 * 0.1f);
        v8 = f32_to_i64_trunc(v6 * 0.95f);
        v3 = f32_min_x86(a1->f0xadbc_f32, *(float_u *)((void *)a1 + ((uint64_t)(v4 <= v7 ? v7 : 0) << 2) + 0xa3bc));
        a1->f0xadbc_f32 = v3;
        v9 = f32_max_x86(a1->f0xadc0_f32, *(float_u *)((void *)a1 + ((uint64_t)(v4 > v8 ? (uint32_t)v5 : v8) << 2) + 0xa3bc));
        a1->f0xadc0_f32 = v9;
        a1->f0xa3b9_8 = 1;
        a1->f0xac88_32 = 0;
        v2 = v9;
    }
    a1->f0xadc4_f32 = v2 - v3;
    return;
}
