#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5d2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_140a5d510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_140a5d2c0(struct s_140a5d2c0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v14, v15, v17, v19, v20, v23, v25, v26, v27, v29, v31, v32;
    uint64_t v2, v9, v10, v12, v30;
    struct s_140a5d2c0_32 *v3;
    uint16_t v7, v11;
    struct class_146600350 *v13;
    void *v16, *v21, *v24, *v28;
    uint128_t v18, v22;
    uint32_t local_a2c;
    uint8_t local_a28[17];
    uint8_t local_a10[258];
    uint8_t local_908[2264];

    *(uint16_u *)local_a10 = 0;
    *(uint8_t *)&local_a10[2] = 1;
    *(v256_u *)&local_a10[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a10[72] = 0;
    *(v256_u *)&local_a10[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a10[112] = 0;
    *(v256_u *)&local_a10[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a10[256] = 0;
    v1 = a1->f0x3c_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144ed0120(local_a10, 0, v2);
    ((void * (*)(FD_ANYARGS))sub_144ed0150)(local_908, 0);
    *(ptr_u *)&local_a10[120] = local_908;
    v6 = a1->f0x20_32;
    local_a2c = v6;
    v7 = a1->f0x30_16;
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = 0;
        v10 = 0;
        v11 = v7;
        for (;;) {
            v12 = a1->f0x28_64 + v9;
            v13 = *(ptr_u *)v12;
            if (v13 == NULL) goto continue_b9;
            if ((uint8_t)sub_14519fae0(v13, local_a10) != 0) {
                v14 = *(uint32_u *)(v12 + 8);
                local_a2c = v14;
                v8 = v14;
                break;
            }
            v11 = a1->f0x30_16;
        continue_b9:
            v10 = v10 + 1;
            if (v10 >= v11) {
                v8 = v6;
                break;
            }
            v9 = v9 + 16;
        }
    }
    if (v8 == 0) {
        return;
    }
    v15 = a1->f0x8_32;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1->f0x10_64;
    v17 = v15 - 1;
    v18 = (uint8_t)v8 & 0x7f;
    v19 = v8 >> 7;
    for (;;) {
        v20 = v19 & v17;
        v21 = v16 + (uint64_t)v20 * 272;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = v21 + 16;
            v25 = (uint16_t)v23;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v24 + (v26 << 4)) != v8) goto continue_140a5d45c;
                if ((v26 | (v20 << 4)) == -1) {
                    return;
                }
                sub_140a5d510((void *)a1 + 8, local_a28, &local_a2c);
                v27 = *(uint32_u *)&local_a28[12];
                if (*(uint8_t *)&local_a28[16] != 0) {
                    v28 = *(ptr_u *)local_a28;
                    v29 = v27 & 0xf;
                    v30 = v27 >> 4;
                    *(uint32_u *)(v28 + v30 * 272 + (v29 << 4) + 16) = v8;
                    v31 = v29;
                } else {
                    v30 = v27 >> 4;
                    v31 = v27 & 0xf;
                    v28 = *(ptr_u *)local_a28;
                }
                a1->f0x0_64 = *(uint64_u *)(v28 + v30 * 272 + (v31 << 4) + 24);
                return;
            continue_140a5d45c:
                v32 = (v25 - 1) & v25;
                v25 = v32;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    return;
}
