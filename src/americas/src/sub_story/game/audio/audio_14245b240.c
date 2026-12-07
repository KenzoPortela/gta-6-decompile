#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245b240.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"

void sub_14245b240(struct class_1461da120 *a1)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5, v6, v10;
    void *v7, *v9;
    uint64_t v8;
    float v11, v12, v13, v14;

    v1 = a1->vt->vf17(a1);
    v2 = a1->f0xcc_32;
    v3 = f64_to_i64_trunc(as_f64((uint64_t)v1) * 1000.0);
    if (v2 == 0) {
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a1->f0xd0_64;
        v8 = 0;
        v5 = 0;
        v4 = 0xffffffff;
        v6 = 0;
        do {
            v9 = v7 + (v8 << 3);
            v10 = *(uint32_u *)v9;
            if (v10 < v5 || v10 > v3) {
                v4 = v10 > v3 ? (v10 < v4 ? v10 : v4) : v4;
            } else {
                v5 = v10;
                v6 = *(uint32_u *)(v9 + 4);
            }
            v8 = v8 + 1;
        } while (v2 != v8);
        if (v5 == v4) {
            return;
        }
    }
    if (v4 > (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)a1->vt->vf18(a1)) * 1000.0)) {
        return;
    }
    v11 = (float)(int64_t)(uint64_t)(v4 - v5) / ((float)(int64_t)(uint64_t)(v6 != 0 ? v6 : 8) * 1000.0f);
    v12 = 1.0f / v11;
    v13 = ((float)(int32_t)v3 - (float)(int64_t)(uint64_t)v5) * 0.001f * v12;
    v14 = f32_round_floor(v13);
    a1->f0x360_f32 = v12 * 60.0f;
    a1->f0x36c_32 = ((uint32_t)f32_to_i64_trunc(v14) & 3) + 1;
    a1->f0x364_f32 = f32_fma(v11, v14 - v13, v11);
    return;
}
