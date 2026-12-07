#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"

void sub_1455b1870(struct class_14618cd18 *a1)
{
    uint32_t v1, v6, v10, v11, v12, v13, v15, v19, v21, v22, v23, v25, v26, v28;
    int16_t v2;
    uint64_t v3, v5, v17;
    void *v4, *v7, *v16;
    uint128_t v8, v9, v14, v18, v20, v24, v27;

    v1 = a1->f0xb8_32 & 0xc60cffb3;
    a1->f0xb8_32 = v1;
    v2 = a1->f0x34_16;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 * 112;
    v4 = (void *)a1->f0x20_64;
    v5 = 0;
    v6 = v1;
    do {
        if (__builtin_expect(!!(v2 != 1), 1)) {
            v7 = v4 + v5;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 + 40),   &v8);
            if (!(as_f32((uint32_t)v8) >= 0.0f)) {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 + 64),   &v9);
                if (!(as_f32((uint32_t)v9) >= 0.0f)) {
                    v10 = v6;
                    goto L_b7;
                }
            }
            v11 = v6 | 0x10000;
            a1->f0xb8_32 = v11;
            if (*(int8_t *)(v7 + 3) < 0) {
                v10 = v11;
            } else {
                v12 = v6 | 0x1010000;
                a1->f0xb8_32 = v12;
                v13 = v12;
                v10 = v13;
            }
        L_b7:
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 + 66),   &v14);
            if (as_f32((uint32_t)v14) >= 0.0f) {
                v15 = v10 | 0x8000000;
                a1->f0xb8_32 = v15;
                v10 = v15;
            }
            v6 = v10;
        }
        v16 = v4 + v5;
        v17 = *(uint64_u *)v16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v16 + 50),   &v18);
        if (__builtin_expect(!!((!f32_lessgreater(as_f32((uint32_t)v18), 0.0f) & !f32_unordered(as_f32((uint32_t)v18), 0.0f)) == 0), 0)) {
            if (((uint32_t)v17 & 0x80001) != 0) {
                v19 = v6 | 0x20000;
                a1->f0xb8_32 = v19;
                v6 = v19;
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v16 + 46),   &v20);
                if (as_f32((uint32_t)v20) > 0.0f) {
                    v21 = v6 | 0x20000;
                    a1->f0xb8_32 = v21;
                    v6 = v21;
                }
            }
        }
        if ((v17 >> 13) & 1) {
            v6 = v6 | 4;
        }
        v22 = (((uint32_t)v17 >> 13) & 8) | v6;
        if (((uint32_t)v17 & 0x12000) != 0) {
            a1->f0xb8_32 = v22;
        }
        v23 = v22 | 0x100000;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v16 + 72),   &v24);
        v25 = (uint32_t)v17 >> 7;
        v26 = (v25 & 0x800000) | (((uint32_t)(v17 >> 5) & 0x30000000) | (v25 & 0x600000)) | (!(as_f32((uint32_t)v24) > 0.0f) ? v22 : v23);
        if (as_f32((uint32_t)v24) > 0.0f || (v17 & 0x670000000) != 0) {
            a1->f0xb8_32 = v26;
        }
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v16 + 46),   &v27);
        if (as_f32((uint32_t)v27) > 0.0f) {
            v28 = v26 | 0x40;
            a1->f0xb8_32 = v28;
            v6 = v28;
        } else {
            v6 = v26;
        }
        v5 = v5 + 112;
    } while (v3 != v5);
    return;
}
