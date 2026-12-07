#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206d940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_14206d940(struct class_146522430 *a1, void *a2, struct s_14206d940_2 *a3)
{
    struct s_14206d940_32 *v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v11, v12;
    float v5;
    uint32_t v6, v9, v10;
    struct s_14206d940_33 *v8;
    uint128_t local_58;
    uint128_t local_48;

    if ((a3->f0x484_8 & 2) != 0 || (a3->f0x481_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_14206d940_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = sub_144e2d5a0(v2 + 5264, v1, &local_48, 2, 0);
    ((void (*)(FD_ANYARGS))sub_141c21250)(*(uint32_u *)(a1->f0x828_64 + 156), 1,   &v4);
    if (as_f32((uint32_t)v4) > as_f32((uint32_t)v3)) {
        return;
    }
    v5 = a3->f0x1c4_f32;
    if (3.1f > v5 || v5 > 3.3999999f) {
        return;
    }
    v6 = a3->f0x328_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            local_58 = *(uint128_t *)((void *)a3 + 48);
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                local_58 = *(uint128_t *)((void *)a3 + 48);
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    local_58 = *(uint128_t *)((void *)a3 + 48);
                } else if (v8->f0x0_64 == 0) {
                    local_58 = *(uint128_t *)((void *)a3 + 48);
                } else {
                    local_48 = *(uint128_t *)((void *)a3 + 96);
                    sub_1417b1710(v6, a3->f0x330_64, &local_58, &local_48);
                }
            }
        }
    } else {
        local_58 = *(uint128_t *)((void *)a3 + 48);
    }
    v11 = v_fsub32x4(local_58, *(uint128_u *)(a2 + 48));
    v12 = v_fmul32x4(v11, v11);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 9.0f)) {
        a1->f0x838_8 = a1->f0x838_8 | 0x80;
    }
    return;
}
