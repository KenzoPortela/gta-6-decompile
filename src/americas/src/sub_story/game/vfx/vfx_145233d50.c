#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

uint64_t sub_145233d50(struct s_145233d50_0 *a1, int32_t a2, void *a3)
{
    int64_t v1, v37;
    uint64_t v2, v5, v16, v19, v26, v27, v29, v31, v32, v34, v45;
    uint32_t v3, v4, v12, v14, v15, v17, v18, v24, v25, v41, v42, v43, v44, v46;
    uint16_t v6, v40;
    void *v7, *v20, *v21, *v22, *v35;
    struct s_145233d50_32 *v8;
    int32_t v9, v10, v11, v13, v28, v33, v36, v38;
    v256_t v23;
    struct s_145233d50_33 *v30;
    struct s_145233d50_34 *v39;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (uint32_t)a2;
    v2 = a1->f0x0_64 + v1 * 12;
    v3 = *(uint16_u *)(v2 + 34);
    *(uint128_t *)(a1->f0x18_64 + (((v3 & 0x7fff) + ((uint64_t)(v3 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v4 = *(uint16_u *)(v2 + 32);
    *(uint128_t *)(a1->f0x18_64 + (((v4 & 0x7fff) + ((uint64_t)(v4 >> 15) << 2)) << 2)) = *(uint128_t *)(a3 + 16);
    v5 = (uint64_t)a1 + (v1 << 1) + 32;
    v6 = *(uint16_u *)v5;
    *(uint16_u *)v5 = v6 & 0x3fff;
    if (((uint32_t)v6 & 0x4000) == 0) {
        return v1;
    }
    v7 = (void *)a1->f0x8_64;
    local_50 = (uint64_t)v7;
    v8 = (struct s_145233d50_32 *)sub_144da1090(v7, (uint32_t)a2, local_48);
    v9 = v8->f0x4e_16 - (uint32_t)v8->f0x48_16;
    v10 = v9 + a2;
    if (v9 >= 2) {
        v11 = a2 + 2;
        v12 = a2 + 1;
        v13 = v10 > v11 ? v10 : v11;
        v14 = ~a2 + v13;
        if (v14 < 8 || (uint32_t)(v13 - 1) < v12) {
            v15 = v12;
        } else {
            if (v14 < 32) {
                v16 = 0;
            } else {
                v17 = v14 & 0xffffffe0;
                v18 = v12;
                v19 = v17;
                do {
                    v20 = (void *)a1 + ((uint64_t)v18 << 1);
                    v21 = v20 + 32;
                    v22 = v20 + 64;
                    v23 = and256(*(v256_u *)v22, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                    *(v256_u *)v21 = and256(*(v256_u *)v21, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                    *(v256_u *)v22 = v23;
                    v18 = v18 + 32;
                    v19 = v19 - 32;
                } while (v19 != 0);
                if (v14 == v17) goto L_b12;
                if (((uint8_t)v14 & 0x18) == 0) {
                    v15 = v12 + v17;
                    goto L_b11;
                }
                v16 = v17;
            }
            v24 = v14 & 0xfffffff8;
            v25 = v16 + v1 + 1;
            v26 = (uint32_t)v16 - (uint64_t)v24;
            do {
                v27 = (uint64_t)a1 + ((uint64_t)v25 << 1) + 32;
                *(uint128_u *)v27 = *(uint128_u *)v27 & u128(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff);
                v25 = v25 + 8;
                v26 = v26 + 8;
            } while (v26 != 0);
            if (v14 == v24) goto L_b12;
            v15 = v12 + v24;
        }
        do {
        L_b11:
            v28 = v15 + 1;
            v29 = (uint64_t)a1 + ((uint64_t)v15 << 1) + 33;
            *(uint8_t *)v29 = *(uint8_t *)v29 & 0xbf;
            v15 = v28;
        } while ((int32_t)v15 < v10);
    }
L_b12:
    v30 = (struct s_145233d50_33 *)local_50;
    v31 = v30->f0x1b0_64;
    v32 = 4 - ((uint64_t)v30->f0x1ac_32 << 2);
    v33 = 0xffffffff;
    for (;;) {
        v34 = (int64_t)v33 << 2;
        v1 = v32 + v34;
        v35 = (void *)(v31 + v34);
        do {
            if (v1 == 0) {
                return v1;
            }
            v35 = v35 + 4;
            v1 = v1 + 4;
            v36 = *(int16_u *)v35;
        } while (v36 < a2 || v10 <= v36);
        v37 = (uint64_t)v35 - v31;
        v33 = v37 >> 2;
        v1 = (uint32_t)((uint64_t)v37 >> 2);
        if ((uint32_t)((uint64_t)v37 >> 2) == -1) break;
        v38 = *(int16_u *)(v31 + (v1 << 2) + 2);
        v39 = (struct s_145233d50_34 *)sub_144da1090(local_50, (uint32_t)v38, local_44);
        v40 = v39->f0x4e_16;
        v41 = v39->f0x48_16;
        if ((int32_t)((uint32_t)(v40 + (uint64_t)(uint32_t)v38) - v41) <= v38) continue;
        v42 = v38;
        v43 = v40 - v41;
        for (;;) {
            v44 = v42 + 1;
            v45 = (uint64_t)a1 + ((uint64_t)v42 << 1) + 33;
            *(uint8_t *)v45 = *(uint8_t *)v45 & 0xbf;
            v46 = v43 - 1;
            if (v43 == 1) break;
            v42 = v44;
            v43 = v46;
        }
    }
    return v1;
}
