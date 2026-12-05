#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145561860.h"

void sub_140004ce0(void *a1, struct s_140004ce0_1 *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v3, *v4, *v10, *v12, *v17, *v20, *v21, *v25, *v26, *v27, *v28;
    uint32_t v2, v6, v7, v18, v19;
    uint16_t v5, v11, v29;
    bool v8;
    uint64_t v9, v14, v22, v24;
    struct s_140004ce0_32 *v13, *v15, *v23;
    int64_t v16;
    struct s_145561860_0 *v30;

    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = a1 + 0x16860;
    sub_140004b40(v1);
    v2 = a2->f0x8_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a2->f0x0_64;
    v4 = v3;
    v5 = a3;
    do {
        v6 = *(uint32_u *)v4;
        v7 = v6 & 0xfffffff;
        v8 = v7 == 0xfffffff;
        v9 = (uint64_t)a1 + 32 + (uint64_t)(v8 ? 189 : v7 - (uint32_t)(((uint64_t)v7 * 0x104949cd) >> 37) * 503) * 160;
        v10 = (void *)(v9 + 48);
        v11 = *(uint16_u *)v10;
        v12 = (void *)(v9 + 40);
        v13 = *(ptr_u *)v12;
        if (v11 != 0) {
            v14 = v11;
            v15 = v13;
            v16 = v11;
            do {
                v14 = v14 >> 1;
                v17 = (void *)v15 + (v14 << 3);
                v18 = *(uint32_u *)v17 & 0xfffffff;
                if (((v18 != 0xfffffff) & ((v7 > v18) | v8)) != 0) {
                    v14 = ~v14 + v16;
                    v15 = v17 + 8;
                }
                v16 = v14;
            } while (v16 > 0);
            if ((uint64_t)v15 != (uint64_t)v13 + ((uint64_t)v11 << 3) && (v19 = v15->f0x0_32 & 0xfffffff, (uint8_t)(v19 != 0xfffffff ? (uint32_t)((v7 == v19) & (v7 != 0xfffffff)) : (uint32_t)v8) != 0)) {
                v15->f0x6_8 = v15->f0x6_8 | a4;
                v15->f0x4_16 = v5;
                goto continue_b22;
            }
            if (v11 == 16) goto continue_b22;
        }
        v20 = (void *)(v9 + 32);
        *(uint8_t *)v20 = 0;
        v21 = (void *)(v9 + 50);
        if (v11 != *(uint16_u *)v21) {
            v22 = v11;
            v23 = v13;
        } else {
            v24 = (uint64_t)v11 << 3;
            v23 = (struct s_140004ce0_32 *)sub_144d9c140(4, v24 + 128);
            memcpy(v23, v13, v24);
            if (v23 != NULL) {
                v25 = (void *)v23 + v24;
                *(uint32_u *)v25 = 0xfffffff;
                *(uint16_u *)(v25 + 4) = 0;
                *(uint8_t *)(v25 + 6) = 0;
            }
            v26 = (void *)v23 + v24;
            *(uint32_u *)(v26 + 8) = 0xfffffff;
            *(uint16_u *)(v26 + 12) = 0;
            *(uint8_t *)(v26 + 14) = 0;
            *(uint32_u *)(v26 + 16) = 0xfffffff;
            *(uint16_u *)(v26 + 20) = 0;
            *(uint8_t *)(v26 + 22) = 0;
            *(uint32_u *)(v26 + 24) = 0xfffffff;
            *(uint16_u *)(v26 + 28) = 0;
            *(uint8_t *)(v26 + 30) = 0;
            *(uint32_u *)(v26 + 32) = 0xfffffff;
            *(uint16_u *)(v26 + 36) = 0;
            *(uint8_t *)(v26 + 38) = 0;
            *(uint32_u *)(v26 + 40) = 0xfffffff;
            *(uint16_u *)(v26 + 44) = 0;
            *(uint8_t *)(v26 + 46) = 0;
            *(uint32_u *)(v26 + 48) = 0xfffffff;
            *(uint16_u *)(v26 + 52) = 0;
            *(uint8_t *)(v26 + 54) = 0;
            *(uint32_u *)(v26 + 56) = 0xfffffff;
            *(uint16_u *)(v26 + 60) = 0;
            *(uint8_t *)(v26 + 62) = 0;
            *(uint32_u *)(v26 + 64) = 0xfffffff;
            *(uint16_u *)(v26 + 68) = 0;
            *(uint8_t *)(v26 + 70) = 0;
            *(uint32_u *)(v26 + 72) = 0xfffffff;
            *(uint16_u *)(v26 + 76) = 0;
            *(uint8_t *)(v26 + 78) = 0;
            *(uint32_u *)(v26 + 80) = 0xfffffff;
            *(uint16_u *)(v26 + 84) = 0;
            *(uint8_t *)(v26 + 86) = 0;
            *(uint32_u *)(v26 + 88) = 0xfffffff;
            *(uint16_u *)(v26 + 92) = 0;
            *(uint8_t *)(v26 + 94) = 0;
            *(uint32_u *)(v26 + 96) = 0xfffffff;
            *(uint16_u *)(v26 + 100) = 0;
            *(uint8_t *)(v26 + 102) = 0;
            *(uint32_u *)(v26 + 104) = 0xfffffff;
            *(uint16_u *)(v26 + 108) = 0;
            *(uint8_t *)(v26 + 110) = 0;
            *(uint32_u *)(v26 + 112) = 0xfffffff;
            *(uint16_u *)(v26 + 116) = 0;
            *(uint8_t *)(v26 + 118) = 0;
            *(uint32_u *)(v26 + 120) = 0xfffffff;
            *(uint16_u *)(v26 + 124) = 0;
            *(uint8_t *)(v26 + 126) = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            *(uint16_u *)v21 = v11 + 16;
            *(ptr_u *)v12 = v23;
            v22 = *(uint16_u *)v10;
        }
        *(uint16_u *)v10 = v22 + 1;
        v27 = (void *)v23 + ((uint64_t)(uint16_t)v22 << 3);
        *(uint32_u *)v27 = v6;
        v28 = v27 + 6;
        *(uint8_t *)v28 = *(uint8_t *)v28 | a4;
        *(uint16_u *)(v27 + 4) = a3;
        v5 = a3;
        if (*(uint8_t *)v20 != 0) goto continue_b22;
        v29 = *(uint16_u *)v10;
        if (v29 != 0) {
            v30 = *(ptr_u *)v12;
            sub_145561860(v30, (void *)v30 + ((uint64_t)v29 << 3), v29);
        }
        *(uint8_t *)v20 = 1;
    continue_b22:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2));
    sub_144d9dab0(v1); return;
}
