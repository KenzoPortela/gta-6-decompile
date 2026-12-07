#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144976e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_144976e90(void *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3, v5, v6, v32;
    uint64_t v4, v9, v10, v13, v14, v19, v20, v21, v24, v25, v26, v35, v38, v39, v47, v48, v49;
    void *v7, *v11, *v15, *v16, *v22, *v27, *v28, *v33, *v36, *v40, *v41, *v44, *v45, *v50, *v51;
    uint32_t v8, v12, v23, v34, v37, v46;
    uint128_t v17, v29, v42, v52;
    v256_t v18, v30, v43, v53;
    struct s_144976e90_32 *v31;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a3 - 1;
    local_78 = a4;
    local_68 = a3;
    local_90 = a2;
    local_80 = (uint64_t)a1;
    local_70 = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_90;
        local_88 = v2;
        do {
            v4 = v3 << 1;
            v5 = v4 + 2;
            v6 = v4 + 1;
            v7 = ((char *)(a1)) + v6 * 304;
            sub_144dfa150(((char *)(a1)) + v5 * 304, local_50);
            v8 = *(uint32_u *)&local_50[8];
            sub_144dfa150(v7, local_60);
            a2 = v8 < *(uint32_u *)&local_60[8] ? v6 : v5;
            v9 = v3 * 304 + (uint64_t)a1;
            v10 = a2 * 304 + (uint64_t)a1;
            if (a2 == v3) goto continue_b8;
            v11 = (void *)(v9 + 4);
            *(uint32_u *)v11 = 0;
            v12 = *(uint32_u *)(v10 + 4);
            if (v12 == 0) goto continue_b8;
            if (*(uint32_u *)v9 < v12) {
                *(uint32_u *)v9 = v12;
            }
            v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 6);
            v14 = 0;
            do {
                v15 = (void *)(v10 + v14);
                v16 = (void *)(v9 + v14);
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v16 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v15)) + 8)));
                v17 = *(uint128_u *)(((char *)(v15)) + 52);
                *(uint128_u *)(((char *)(v16)) + 40) = *(uint128_u *)(((char *)(v15)) + 40);
                *(uint128_u *)(((char *)(v16)) + 52) = v17;
                sub_144df8490(((char *)(v16)) + 68, *(uint32_u *)(((char *)(v15)) + 68));
                v14 = v14 + 72;
                *(uint32_u *)(((char *)(v16)) + 72) = *(uint32_u *)(((char *)(v15)) + 72);
                *(uint8_t *)(((char *)(v16)) + 76) = *(uint8_t *)(((char *)(v15)) + 76);
            } while (v13 != v14);
            a1 = (void *)local_80;
            *(uint32_u *)v11 = v12;
        continue_b8:
            *(uint32_u *)(v9 + 288) = *(uint32_u *)(v10 + 288);
            v2 = local_88;
            v18 = *(v256_u *)(v10 + 224);
            *(v256_u *)(v9 + 256) = *(v256_u *)(v10 + 256);
            *(v256_u *)(v9 + 224) = v18;
            v3 = a2;
        } while (v3 < v2);
    }
    v19 = local_68;
    if (((uint8_t)v19 & 1) == 0 && a2 == v2) {
        a2 = local_70;
        v20 = v2 * 304 + (uint64_t)a1;
        v21 = a2 * 304 + (uint64_t)a1;
        if (a2 != v2) {
            v22 = (void *)(v20 + 4);
            *(uint32_u *)v22 = 0;
            v23 = *(uint32_u *)(v21 + 4);
            if (v23 != 0) {
                v24 = (uint64_t)v23 << 3;
                if (*(uint32_u *)v20 < v23) {
                    *(uint32_u *)v20 = v23;
                }
                local_88 = v24 + ((uint64_t)v23 << 6);
                v25 = v19 * 304 + (uint64_t)a1;
                v26 = 0;
                do {
                    v27 = (void *)(v25 + v26);
                    v28 = (void *)(v20 + v26);
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v28 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v27)) - 296)));
                    v29 = *(uint128_u *)(((char *)(v27)) - 252);
                    *(uint128_u *)(((char *)(v28)) + 40) = *(uint128_u *)(((char *)(v27)) - 264);
                    *(uint128_u *)(((char *)(v28)) + 52) = v29;
                    sub_144df8490(((char *)(v28)) + 68, *(uint32_u *)(((char *)(v27)) - 236));
                    v26 = v26 + 72;
                    *(uint32_u *)(((char *)(v28)) + 72) = *(uint32_u *)(((char *)(v27)) - 232);
                    *(uint8_t *)(((char *)(v28)) + 76) = *(uint8_t *)(((char *)(v27)) - 228);
                } while (local_88 != v26);
                a1 = (void *)local_80;
                *(uint32_u *)v22 = v23;
            }
        }
        *(uint32_u *)(v20 + 288) = *(uint32_u *)(v21 + 288);
        v30 = *(v256_u *)(v21 + 224);
        *(v256_u *)(v20 + 256) = *(v256_u *)(v21 + 256);
        *(v256_u *)(v20 + 224) = v30;
    }
    v31 = (struct s_144976e90_32 *)local_78;
    if (a2 > (int64_t)local_90) {
        for (;;) {
            v32 = (a2 - 1) >> 1;
            v33 = ((char *)(a1)) + v32 * 304;
            sub_144dfa150(v33, local_50);
            v34 = *(uint32_u *)&local_50[8];
            sub_144dfa150(v31, local_60);
            if (v34 >= *(uint32_u *)&local_60[8]) break;
            v35 = a2 * 304 + (uint64_t)a1;
            if (v32 == a2) goto continue_b28;
            v36 = (void *)(v35 + 4);
            *(uint32_u *)v36 = 0;
            v37 = *(uint32_u *)(((char *)(v33)) + 4);
            if (v37 == 0) goto continue_b28;
            if (*(uint32_u *)v35 < v37) {
                *(uint32_u *)v35 = v37;
            }
            v38 = ((uint64_t)v37 << 3) + ((uint64_t)v37 << 6);
            v39 = 0;
            do {
                v40 = ((char *)(v33)) + v39;
                v41 = (void *)(v35 + v39);
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v41 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v40)) + 8)));
                v42 = *(uint128_u *)(((char *)(v40)) + 52);
                *(uint128_u *)(((char *)(v41)) + 40) = *(uint128_u *)(((char *)(v40)) + 40);
                *(uint128_u *)(((char *)(v41)) + 52) = v42;
                sub_144df8490(((char *)(v41)) + 68, *(uint32_u *)(((char *)(v40)) + 68));
                v39 = v39 + 72;
                *(uint32_u *)(((char *)(v41)) + 72) = *(uint32_u *)(((char *)(v40)) + 72);
                *(uint8_t *)(((char *)(v41)) + 76) = *(uint8_t *)(((char *)(v40)) + 76);
            } while (v38 != v39);
            v31 = (struct s_144976e90_32 *)local_78;
            *(uint32_u *)v36 = v37;
        continue_b28:
            a1 = (void *)local_80;
            *(uint32_u *)(v35 + 288) = *(uint32_u *)(((char *)(v33)) + 288);
            v43 = *(v256_u *)(((char *)(v33)) + 224);
            *(v256_u *)(v35 + 256) = *(v256_u *)(((char *)(v33)) + 256);
            *(v256_u *)(v35 + 224) = v43;
            if (v32 <= (int64_t)local_90) {
                a2 = v32;
                goto L_b32;
            }
            a2 = v32;
        }
    }
L_b32:
    v44 = ((char *)(a1)) + a2 * 304;
    if (v44 != v31) {
        v45 = ((char *)(v44)) + 4;
        *(uint32_u *)v45 = 0;
        v46 = v31->f0x4_32;
        if (v46 != 0) {
            v47 = (uint64_t)v46 << 3;
            if (*(uint32_u *)v44 < v46) {
                *(uint32_u *)v44 = v46;
            }
            v48 = v47 + ((uint64_t)v46 << 6);
            v49 = 0;
            do {
                v50 = ((char *)((void *)v31)) + v49;
                v51 = ((char *)(v44)) + v49;
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v51 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v50)) + 8)));
                v52 = *(uint128_u *)(((char *)(v50)) + 52);
                *(uint128_u *)(((char *)(v51)) + 40) = *(uint128_u *)(((char *)(v50)) + 40);
                *(uint128_u *)(((char *)(v51)) + 52) = v52;
                sub_144df8490(((char *)(v51)) + 68, *(uint32_u *)(((char *)(v50)) + 68));
                v49 = v49 + 72;
                *(uint32_u *)(((char *)(v51)) + 72) = *(uint32_u *)(((char *)(v50)) + 72);
                *(uint8_t *)(((char *)(v51)) + 76) = *(uint8_t *)(((char *)(v50)) + 76);
            } while (v48 != v49);
            *(uint32_u *)v45 = v46;
        }
    }
    *(uint32_u *)(((char *)(v44)) + 288) = v31->f0x120_32;
    v53 = *(v256_u *)(((char *)((void *)v31)) + 224);
    *(v256_u *)(((char *)(v44)) + 256) = *(v256_u *)(((char *)((void *)v31)) + 256);
    *(v256_u *)(((char *)(v44)) + 224) = v53;
    return;
}
