#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145561860.h"

void sub_140004ce0(void *a1, struct s_140004ce0_1 *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v3, *v4, *v5, *v10, *v11, *v13, *v18, *v21, *v22, *v26, *v27, *v28, *v29;
    uint32_t v2, v7, v8, v19, v20;
    uint16_t v6, v12, v30;
    bool v9;
    struct s_140004ce0_32 *v14, *v16, *v24;
    uint64_t v15, v23, v25;
    int64_t v17;
    struct s_145561860_0 *v31;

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
    v4 = a1 + 32;
    v5 = v3 + ((uint64_t)v2 << 2);
    v6 = a3;
    do {
        v7 = *(uint32_u *)v3;
        v8 = v7 & 0xfffffff;
        v9 = v8 == 0xfffffff;
        v10 = v4 + (uint64_t)(v9 ? 189 : v8 - (uint32_t)(((uint64_t)v8 * 0x104949cd) >> 37) * 503) * 160;
        v11 = v10 + 48;
        v12 = *(uint16_u *)v11;
        v13 = v10 + 40;
        v14 = *(ptr_u *)v13;
        if (v12 != 0) {
            v15 = v12;
            v16 = v14;
            v17 = v12;
            do {
                v15 = v15 >> 1;
                v18 = (void *)v16 + (v15 << 3);
                v19 = *(uint32_u *)v18 & 0xfffffff;
                if (((v19 != 0xfffffff) & ((v8 > v19) | v9)) != 0) {
                    v15 = ~v15 + v17;
                    v16 = v18 + 8;
                }
                v17 = v15;
            } while (v17 > 0);
            if ((uint64_t)v16 != (uint64_t)v14 + ((uint64_t)v12 << 3)) {
                v20 = v16->f0x0_32 & 0xfffffff;
                if ((uint8_t)(v20 != 0xfffffff ? (uint32_t)((v8 == v20) & (v8 != 0xfffffff)) : (uint32_t)v9) != 0) {
                    v16->f0x6_8 = v16->f0x6_8 | a4;
                    v16->f0x4_16 = v6;
                    goto continue_b22;
                }
            }
            if (v12 == 16) goto continue_b22;
        }
        v21 = v10 + 32;
        *(uint8_t *)v21 = 0;
        v22 = v10 + 50;
        if (v12 != *(uint16_u *)v22) {
            v23 = v12;
            v24 = v14;
        } else {
            v25 = (uint64_t)v12 << 3;
            v24 = (struct s_140004ce0_32 *)sub_144d9c140(4, v25 + 128);
            memcpy(v24, v14, v25);
            if (v24 != NULL) {
                v26 = (void *)v24 + v25;
                *(uint32_u *)v26 = 0xfffffff;
                *(uint16_u *)(v26 + 4) = 0;
                *(uint8_t *)(v26 + 6) = 0;
            }
            v27 = (void *)v24 + v25;
            *(uint32_u *)(v27 + 8) = 0xfffffff;
            *(uint16_u *)(v27 + 12) = 0;
            *(uint8_t *)(v27 + 14) = 0;
            *(uint32_u *)(v27 + 16) = 0xfffffff;
            *(uint16_u *)(v27 + 20) = 0;
            *(uint8_t *)(v27 + 22) = 0;
            *(uint32_u *)(v27 + 24) = 0xfffffff;
            *(uint16_u *)(v27 + 28) = 0;
            *(uint8_t *)(v27 + 30) = 0;
            *(uint32_u *)(v27 + 32) = 0xfffffff;
            *(uint16_u *)(v27 + 36) = 0;
            *(uint8_t *)(v27 + 38) = 0;
            *(uint32_u *)(v27 + 40) = 0xfffffff;
            *(uint16_u *)(v27 + 44) = 0;
            *(uint8_t *)(v27 + 46) = 0;
            *(uint32_u *)(v27 + 48) = 0xfffffff;
            *(uint16_u *)(v27 + 52) = 0;
            *(uint8_t *)(v27 + 54) = 0;
            *(uint32_u *)(v27 + 56) = 0xfffffff;
            *(uint16_u *)(v27 + 60) = 0;
            *(uint8_t *)(v27 + 62) = 0;
            *(uint32_u *)(v27 + 64) = 0xfffffff;
            *(uint16_u *)(v27 + 68) = 0;
            *(uint8_t *)(v27 + 70) = 0;
            *(uint32_u *)(v27 + 72) = 0xfffffff;
            *(uint16_u *)(v27 + 76) = 0;
            *(uint8_t *)(v27 + 78) = 0;
            *(uint32_u *)(v27 + 80) = 0xfffffff;
            *(uint16_u *)(v27 + 84) = 0;
            *(uint8_t *)(v27 + 86) = 0;
            *(uint32_u *)(v27 + 88) = 0xfffffff;
            *(uint16_u *)(v27 + 92) = 0;
            *(uint8_t *)(v27 + 94) = 0;
            *(uint32_u *)(v27 + 96) = 0xfffffff;
            *(uint16_u *)(v27 + 100) = 0;
            *(uint8_t *)(v27 + 102) = 0;
            *(uint32_u *)(v27 + 104) = 0xfffffff;
            *(uint16_u *)(v27 + 108) = 0;
            *(uint8_t *)(v27 + 110) = 0;
            *(uint32_u *)(v27 + 112) = 0xfffffff;
            *(uint16_u *)(v27 + 116) = 0;
            *(uint8_t *)(v27 + 118) = 0;
            *(uint32_u *)(v27 + 120) = 0xfffffff;
            *(uint16_u *)(v27 + 124) = 0;
            *(uint8_t *)(v27 + 126) = 0;
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            *(uint16_u *)v22 = v12 + 16;
            *(ptr_u *)v13 = v24;
            v23 = *(uint16_u *)v11;
        }
        v6 = a3;
        *(uint16_u *)v11 = v23 + 1;
        v28 = (void *)v24 + ((uint64_t)(uint16_t)v23 << 3);
        *(uint32_u *)v28 = v7;
        v29 = v28 + 6;
        *(uint8_t *)v29 = *(uint8_t *)v29 | a4;
        *(uint16_u *)(v28 + 4) = a3;
        if (*(uint8_t *)v21 != 0) goto continue_b22;
        v30 = *(uint16_u *)v11;
        if (v30 != 0) {
            v31 = *(ptr_u *)v13;
            sub_145561860(v31, (void *)v31 + ((uint64_t)v30 << 3), v30);
        }
        *(uint8_t *)v21 = 1;
    continue_b22:
        v3 = v3 + 4;
    } while (v3 != v5);
    sub_144d9dab0(v1); return;
}
