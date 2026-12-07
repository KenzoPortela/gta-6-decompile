#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145572a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431344e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_145572a70_0 *sub_145572a70(struct s_145572a70_0 *a1, struct s_145572a70_1 *a2)
{
    uint32_t v1, v4, v5, v25, v26, v27, v40, v46, v47, v51;
    void *v2, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v38, *v41, *v42, *v44, *v45, *v49, *v53;
    uint64_t v3, v7, v8, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v43, v48, v52;
    uint128_t v50;
    struct s_145572a70_32 *v54;
    struct class_14671cde0 *v55, *v56;

    if ((void *)a1 == a2) {
        return a1;
    }
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x84_32 = 0;
    v1 = a2->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x88_64;
        v3 = (uint64_t)v1 << 2;
        sub_1418d8b20((void *)a1 + 128, v1);
        memcpy(a1->f0x88_64, v2, v3);
        a1->f0x84_32 = v1;
    }
    a1->f0x98_64 = a2->f0x98_64;
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0xa4_64 = a2->f0xa4_64;
    a1->f0xac_32 = a2->f0xac_32;
    a1->f0xb8_64 = a2->f0xb8_64;
    a1->f0xc0_32 = a2->f0xc0_32;
    v4 = a1->f0xd0_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0xd8_64;
        v7 = (uint64_t)v4 * 400;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v9 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 400;
        } while (v7 != v8);
        v5 = a1->f0xd0_32;
    }
    a1->f0xd4_32 = 0;
    v25 = a2->f0xd4_32;
    if (v25 <= v5 * 1392 / 100) {
        v26 = v25;
    } else {
        if (v25 < 14) {
            v27 = 1;
        } else {
            v28 = mulhi_u64((uint64_t)v25 * 100 + 86, 0x2f149902f149903) - 1;
            v29 = (v28 >> 1) | v28;
            v30 = (v29 >> 2) | v29;
            v31 = (v30 >> 4) | v30;
            v32 = (v31 >> 8) | v31;
            v33 = (v32 >> 16) | v32;
            v27 = (((v33 >> 32) | v33) + 1) >> 4;
        }
        if (v5 >= v27) {
            v34 = v5;
        } else {
            v35 = a1->f0xd8_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            v34 = v27;
            a1->f0xd8_64 = 0;
            a1->f0xd0_32 = 0;
            v36 = sub_144d9c140(16, v34 * 400);
            a1->f0xd8_64 = v36;
            if (v36 == 0) {
                __trap("bp");
            }
            a1->f0xd0_32 = v27;
        }
        v37 = v34 * 400;
        v38 = (void *)a1->f0xd8_64;
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(v38 + v39 + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        v26 = a2->f0xd4_32;
    }
    if (v26 == 0) {
        v40 = 0;
    } else {
        v41 = (void *)a2->f0xd8_64;
        do {
            v42 = v41 + 16;
            v43 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v41 + v43))) goto continue_b53;
                v44 = (void *)a1->f0xd8_64;
                v45 = v42 + v43 * 24;
                v46 = *(uint32_u *)v45;
                v47 = a1->f0xd0_32 - 1;
                v48 = (v46 >> 7) & v47;
                for (;;) {
                    v49 = v44 + v48 * 400;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                    if (v51 != 0) break;
                    v48 = ((uint32_t)v48 + 1) & v47;
                }
                v52 = ctz32(v51);
                *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                v53 = v49 + v52 * 24;
                *(uint32_u *)(v53 + 16) = *(uint32_u *)v45;
                *(ptr_u *)(v53 + 24) = (void *)&g_146720420;
                *(uint32_u *)(v53 + 32) = *(uint32_u *)(v45 + 16);
                v26 = v26 - 1;
            continue_b53:
                v43 = v43 + 1;
            } while (v43 != 16);
            v41 = v41 + 400;
        } while (v26 != 0);
        v40 = a2->f0xd4_32;
    }
    a1->f0xd4_32 = v40;
    a1->f0x48_64 = a2->f0x48_64;
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)a2 + 224);
    a1->f0xf8_8 = a2->f0xf8_8;
    a1->f0xfc_32 = a2->f0xfc_32;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf9_8 = a2->f0xf9_8;
    v54 = (struct s_145572a70_32 *)a2->f0x40_64;
    v55 = (struct class_14671cde0 *)a1->f0x40_64;
    if (v54 != NULL) {
        if (v55 == NULL) {
            v56 = (struct class_14671cde0 *)sub_144f97130(48);
            if (v56 != NULL) {
                v56->vt = (void *)&g_14671cde0;
                *(uint128_t *)((void *)v56 + 16) = *(uint128_t *)((void *)v54 + 16);
                v56->f0x20_32 = v54->f0x20_32;
            }
            a1->f0x40_64 = (uint64_t)v56;
        } else {
            v55->f0x20_32 = v54->f0x20_32;
            *(uint128_t *)((void *)v55 + 16) = *(uint128_t *)((void *)v54 + 16);
        }
    } else if (v55 != NULL) {
        v55->vt->vf0(v55, 1);
        a1->f0x40_64 = 0;
    }
    return a1;
}
