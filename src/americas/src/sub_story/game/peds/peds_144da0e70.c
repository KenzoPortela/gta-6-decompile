#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

uint64_t sub_144da0e70(struct s_144da0e70_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v35;
    uint32_t v2, v10, v12, v13, v15, v16, v22, v23, v39, v40, v41, v42, v44;
    uint64_t v3, v14, v17, v24, v25, v27, v29, v30, v32, v43;
    uint16_t v4, v38;
    void *v5, *v18, *v19, *v20, *v33;
    struct s_144da0e70_32 *v6;
    uint32_t v7, v8, v9, v11, v26, v31, v34, v36;
    v256_t v21;
    struct s_144da0e70_33 *v28;
    struct s_144da0e70_34 *v37;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (uint32_t)a2;
    v2 = *(uint16_u *)(a1->f0x0_64 + v1 * 12 + 34);
    *(uint128_t *)(a1->f0x18_64 + (((v2 & 0x7fff) + ((uint64_t)(v2 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v3 = (uint64_t)a1 + (v1 << 1) + 32;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = v4 & 0x3fff;
    if (((uint32_t)v4 & 0x4000) == 0) {
        return v1;
    }
    v5 = (void *)a1->f0x8_64;
    local_50 = (uint64_t)v5;
    v6 = (struct s_144da0e70_32 *)sub_144da1090(v5, (uint32_t)a2, local_48);
    v7 = v6->f0x4e_16 - (uint32_t)v6->f0x48_16;
    v8 = v7 + a2;
    if (v7 >= 2) {
        v9 = a2 + 2;
        v10 = a2 + 1;
        v11 = v8 > v9 ? v8 : v9;
        v12 = ~a2 + v11;
        if (__builtin_expect(!!(v12 < 8 || (uint32_t)(v11 - 1) < v10), 0)) {
            v13 = v10;
        } else {
            if (__builtin_expect(!!(v12 < 32), 0)) {
                v14 = 0;
            } else {
                v15 = v12 & 0xffffffe0;
                v16 = v10;
                v17 = v15;
                do {
                    v18 = (void *)a1 + ((uint64_t)v16 << 1);
                    v19 = v18 + 32;
                    v20 = v18 + 64;
                    v21 = and256(*(v256_u *)v20, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                    *(v256_u *)v19 = and256(*(v256_u *)v19, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                    *(v256_u *)v20 = v21;
                    v16 = v16 + 32;
                    v17 = v17 - 32;
                } while (v17 != 0);
                if (v12 == v15) goto L_b11;
                if (__builtin_expect(!!(((uint8_t)v12 & 0x18) == 0), 1)) {
                    v13 = v10 + v15;
                    goto L_b10;
                }
                v14 = v15;
            }
            v22 = v12 & 0xfffffff8;
            v24 = (uint32_t)v14 - (uint64_t)v22;
            v23 = v14 + v1 + 1;
            do {
                v25 = (uint64_t)a1 + ((uint64_t)v23 << 1) + 32;
                *(uint128_u *)v25 = *(uint128_u *)v25 & u128(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff);
                v23 = v23 + 8;
                v24 = v24 + 8;
            } while (v24 != 0);
            if (v12 == v22) goto L_b11;
            v13 = v10 + v22;
        }
        do {
        L_b10:
            v26 = v13 + 1;
            v27 = (uint64_t)a1 + ((uint64_t)v13 << 1) + 33;
            *(uint8_t *)v27 = *(uint8_t *)v27 & 0xbf;
            v13 = v26;
        } while ((int32_t)v13 < v8);
    }
L_b11:
    v28 = (struct s_144da0e70_33 *)local_50;
    v29 = v28->f0x1b0_64;
    v30 = 4 - ((uint64_t)v28->f0x1ac_32 << 2);
    v31 = 0xffffffff;
    for (;;) {
        v32 = (int64_t)v31 << 2;
        v1 = v30 + v32;
        v33 = (void *)(v29 + v32);
        do {
            if (v1 == 0) {
                return v1;
            }
            v33 = v33 + 4;
            v1 = v1 + 4;
            v34 = *(int16_u *)v33;
        } while (v34 < a2 || v8 <= v34);
        v35 = (uint64_t)v33 - v29;
        v31 = v35 >> 2;
        v1 = (uint32_t)((uint64_t)v35 >> 2);
        if ((uint32_t)((uint64_t)v35 >> 2) == -1) break;
        v36 = *(int16_u *)(v29 + (v1 << 2) + 2);
        v37 = (struct s_144da0e70_34 *)sub_144da1090(local_50, (uint32_t)v36, local_44);
        v38 = v37->f0x4e_16;
        v39 = v37->f0x48_16;
        if ((int32_t)((uint32_t)(v38 + (uint64_t)(uint32_t)v36) - v39) <= v36) continue;
        v40 = v36;
        v41 = v38 - v39;
        for (;;) {
            v42 = v40 + 1;
            v43 = (uint64_t)a1 + ((uint64_t)v40 << 1) + 33;
            *(uint8_t *)v43 = *(uint8_t *)v43 & 0xbf;
            v44 = v41 - 1;
            if (v41 == 1) break;
            v40 = v42;
            v41 = v44;
        }
    }
    return v1;
}
