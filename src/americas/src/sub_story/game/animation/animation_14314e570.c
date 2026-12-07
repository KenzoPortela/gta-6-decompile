#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314e570.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int32_t class_14671d7d0__vf2(uint64_t a1, struct s_14314e570_1 *a2)
{
    uint64_t rsi;
    bool v1;
    uint32_t v2, v5, v6;
    float v3;
    struct s_14314e570_32 *v4;
    void *v7;
    uint64_t local_50;

    v1 = a2->f0x20_32 != 0;
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)v1;
    if (v1) {
        return v2;
    }
    v3 = a2->f0xc_f32;
    v4 = (struct s_14314e570_32 *)a2->f0x18_64;
    if (((v4 != NULL) & (v3 > 0.0f)) == 1) {
        v5 = v4->f0x9a8_32;
        v6 = v4->f0x93c_32;
        v7 = (void *)v4->f0x940_64;
        sub_14023e330(v6, v7, &local_50, v5, 1, 0, 0, 0);
        if (local_50 == 0) {
            v2 = 0;
        } else {
            sub_14023e330(v6, v7, &local_50, v5, 1, 0, 0, 0);
            if (!(v3 > *(float_u *)(local_50 + 80) - v4->f0x460_f32)) {
                v2 = 0;
            } else {
                v2 = 1;
            }
        }
    }
    return v2;
}
