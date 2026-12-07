#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/renderer/renderer_142bf1050.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_140a20530(struct class_14633e6b0 *a1)
{
    float v1;
    uint64_t v2, v6, v8;
    uint16_t v3, v5;
    struct s_140a20530_33 *v4;
    int32_t v7, v9, v10;

    if ((uint8_t)sub_140a20ed0(a1) != 0) {
        sub_142bedc70(a1, 1);
    }
    v1 = a1->f0xb8_f32;
    if (a1->f0xa0_32 == (uint32_t)f32_to_i64_trunc(v1)) {
        a1->f0xec_8 = 0;
        if ((uint8_t)sub_142bef5e0(a1, 1, 0) == 0) {
            if (a1->f0x9d_8 == 1) {
                if (a1->f0x9c_8 == 1) {
                    if (!(a1->f0x10_f32 > 3.0f)) goto L_b8;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142bf1050)(*(uint64_u *)(a1->f0x40_64 + 104), v1, 0)   != 0) {
                    v2 = 4;
                    sub_140a208b0(a1, v2); return;
                }
            }
        L_b8:
            if ((uint8_t)sub_142bef5e0(a1, 0, 0) != 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142bf1050)(*(uint64_u *)(a1->f0x40_64 + 104), a1->f0xb8_32, 0)   != 0) {
                    v2 = 4;
                    sub_140a208b0(a1, v2); return;
                }
            }
        }
    }
    v3 = a1->f0x38_16;
    v4 = (struct s_140a20530_33 *)a1->f0x30_64;
    if (((v4 == NULL) | (v3 == 0)) != 0) {
        if (a1->f0xa0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
            v2 = (uint32_t)(a1->f0xbc_32 != 1) + 7;
            sub_140a208b0(a1, v2); return;
        }
        return;
    }
    if (v4->f0x19_8 == 1) {
        if ((uint8_t)sub_142bef5e0(a1, 1, 0) == 0) {
            if (a1->f0xa0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
                v2 = (uint32_t)(a1->f0xbc_32 != 1) + 7;
                sub_140a208b0(a1, v2); return;
            }
            return;
        }
    }
    if (v4->f0x0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
        if (a1->f0xa0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
            v2 = (uint32_t)(a1->f0xbc_32 != 1) + 7;
            sub_140a208b0(a1, v2); return;
        }
        return;
    }
    if (v3 < 2) {
        v5 = (uint32_t)v3 - 1;
    } else {
        v6 = 56;
        v7 = 0;
        do {
            v8 = a1->f0x30_64 + v6;
            *(uint128_u *)(v8 - 56) = *(uint128_u *)(v8 - 24);
            sub_14546b690(v8 - 40, *(uint64_u *)(v8 - 8));
            v9 = v7 + 1;
            *(uint16_u *)(v8 - 32) = *(uint16_u *)v8;
            v10 = (uint32_t)a1->f0x38_16 - 1;
            v6 = v6 + 32;
            v7 = v9;
        } while (v10 > v7);
        v5 = v10;
    }
    a1->f0x38_16 = v5;
    sub_142bedb80(a1);
    sub_142bedc70(a1, 0);
    if (a1->f0xa0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
        v2 = (uint32_t)(a1->f0xbc_32 != 1) + 7;
        sub_140a208b0(a1, v2); return;
    }
    return;
}
