#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141905250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/audio/audio_1425aec20.h"
#include "americas/src/sub_story/game/text/text_14451e680.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

int32_t sub_141905250(struct class_146627820 *a1, struct s_141905250_1 *a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    struct s_141905250_32 *v1;
    double v2, v13, v14, v16, v26;
    struct s_141905250_33 *v3;
    uint32_t v4, v8, v15, v17, v18, v19, v20, v30, v31;
    uint64_t v5, v7, v9;
    void *v6, *v22, *v23;
    struct s_141905250_34 *v10;
    uint8_t v11;
    uint16_t v12;
    int32_t v21, v27, v28, v29;
    uint128_t v24, v25;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_141905250_32 *)a5;
    if (a2->f0x428_8 == 1) {
        v2 = a2->f0x418_f64;
        if (v2 > 0.0 && !(v2 >= as_f64((uint64_t)a4))) {
            a4 = fmod(a4, v2);
        }
    }
    *(uint64_u *)&local_98[8] = 2;
    v3 = (struct s_141905250_33 *)a6;
    v4 = v1->f0x4_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v1 + 8;
        v7 = (uint64_t)v4 << 3;
        if (v4 > 2) {
            *(uint32_u *)&local_98[8] = v4;
        }
        memcpy(local_88, v6, v7);
        *(uint32_u *)&local_98[12] = v4;
        v5 = v4;
    }
    qsort(local_88, v5, 8, sub_14451e680);
    sub_140d2a850(a2, a4, v3);
    v8 = (rbp & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&local_98[12] == 0) {
        return v8;
    }
    v9 = 0;
    do {
        v10 = *(ptr_u *)(local_b8 + (v9 << 3) + 48);
        if (v10 == NULL) goto continue_b12;
        v11 = v10->f0x0_8;
        if ((uint8_t)sub_141905580(v11) == 0) goto continue_b12;
        if (v11 != 124) {
            if (v11 != 122) {
                if (v11 == 123) {
                    v12 = v10->f0x6_16;
                    if (v12 == 0) goto continue_b12;
                    v13 = v3->f0x10_f64;
                    if (!(v13 > 0.0)) goto continue_b12;
                    v14 = 60.0 / v13;
                    v15 = f64_to_i64_trunc(v3->f0x8_f64 * 4.0 / v14) + ((uint64_t)v3->f0x4_32 << 2) - 4;
                    if (v15 > 15) goto continue_b12;
                    v16 = v14 * 0.25;
                    v17 = f64_to_i64_trunc(0.0 / v14);
                    v18 = v15;
                    v19 = v3->f0x0_32;
                    for (;;) {
                        if ((v12 & (uint16_t)((uint32_t)1 << ((uint8_t)v18 & 0x1f))) != 0) break;
                        if (v18 != 15) {
                            v18 = v18 + 1;
                            continue;
                        }
                        v20 = v19 + 1;
                        v3->f0x0_32 = v20;
                        v3->f0x4_32 = 1;
                        v3->f0x8_64 = 0;
                        if (v17 >= 16) goto continue_b12;
                        v18 = v17;
                        v19 = v20;
                    }
                    v21 = v18 >> 2;
                    v3->f0x8_f64 = f64_fma(v16, (double)(int32_t)v18, -(v14 * (double)v21));
                    v3->f0x4_32 = v21 + 1;
                    goto continue_b12;
                }
                if (v11 != 125) goto continue_b12;
                v22 = (void *)sub_1405dbe70(a1, 1);
                if (v22 == NULL) goto continue_b12;
                *(uint64_u *)local_98 = 0;
                v23 = *(ptr_u *)v22;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v23, 28))(v22, local_98, v10, v23)   == 0) {
                    v8 = 0;
                    break;
                }
                v24 = *(uint64_u *)local_98;
            } else {
                v25 = sub_140d2aa40(a2, v3);
                v26 = a2->f0x418_f64;
                if (v26 > 0.0) {
                    v25 = fmod(sub_140d2aa40(a2, v3), v26 * 0.001);
                }
                ((void (*)(FD_ANYARGS))sub_1425aec20)(a2, v25, (double)as_f32(v10->f0x8_32),   &v24);
                if (!(as_f64((uint64_t)v24) >= 0.0)) goto continue_b12;
            }
            sub_140d2a850(a2, v24, v3);
        } else {
            v27 = v3->f0x0_32;
            v3->f0x4_32 = 1;
            v3->f0x8_64 = 0;
            v28 = v10->f0x8_32;
            v29 = v28 < 2 ? 1 : v28;
            v30 = v10->f0xc_32 - 1;
            for (;;) {
                v31 = v27 + 1;
                if ((uint32_t)(v27 % v29) != v30) {
                    v27 = v31;
                } else {
                    break;
                }
            }
            v3->f0x0_32 = v31;
        }
    continue_b12:
        v9 = v9 + 1;
    } while (v9 < *(uint32_u *)&local_98[12]);
    return v8;
}

int32_t sub_141905580(uint8_t a1)
{
    return sub_144dd3650(a1, 121);
}
