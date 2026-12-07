#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd81c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/vfx/vfx_140016410.h"

void sub_144dd81c0(struct s_144dd81c0_0 *a1)
{
    uint32_t v1, v2, v5, v11, v12, v13, v16, v18, v19, v43, v46, v66, v67, v68, v71, v73, v74;
    uint64_t v3, v4, v6, v8, v9, v20, v21, v27, v28, v37, v38, v39, v40, v41, v47, v53, v62, v63, v64,
        v70;
    v256_t v7, v10, v23, v24, v26, v33, v34, v35, v50, v51, v52, v58, v59, v60;
    void *v14, *v17, *v25, *v29, *v30, *v31, *v32, *v42, *v44, *v45, *v48, *v54, *v55, *v56, *v57, *v65,
        *v72;
    uint128_t v15, v22, v36, v49, v61;
    struct s_144dd81c0_32 *v69;

    v1 = a1->f0x44_32;
    v2 = v1 - 1;
    v3 = (uint64_t)v1 << 1;
    v4 = v3 - 32;
    v5 = v1 - 262;
    v6 = (uint64_t)v2 + 1;
    v7 = v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = -(v6 & 0xfffffffffffffff8);
    v9 = -(v6 & 0xffffffffffffffc0);
    v10 = v_umin32x8(v7, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff));
    v11 = a1->f0x9c_32;
    do {
        v12 = a1->f0x94_32;
        v13 = a1->f0x58_32 - (v11 + v12);
        if (v12 >= a1->f0x44_32 + v5) {
            v14 = (void *)a1->f0x50_64;
            memcpy(v14, v14 + v1, v1);
            v15 = v_sub32x4((uint128_t)a1->f0x94_64, trunc128_256(v7));
            a1->f0x94_64 = v15;
            a1->f0x84_32 = a1->f0x84_32 - v1;
            v16 = a1->f0x74_32;
            v17 = (void *)(a1->f0x68_64 + ((uint64_t)v16 << 1));
            v18 = v16 - 1;
            if (v18 < 7) {
                v19 = v16;
            } else {
                v20 = (uint64_t)v18 + 1;
                if (v18 < 63) {
                    v21 = 0;
                } else {
                    v22 = v_truncsatsu32to16x8(v10);
                    v23 = concat256_128(v22, v22);
                    v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
                    v25 = v17 - 32;
                    v21 = v20 & 0x1ffffffc0;
                    v26 = v_shuffle64x4(v24, v24, 0, 2, 1, 3);
                    v27 = -(v20 & 0xffffffffffffffc0);
                    v28 = 0;
                    do {
                        v29 = v25 + (v28 << 1);
                        v30 = v29 - 96;
                        v31 = v29 - 64;
                        v32 = v29 - 32;
                        v33 = v_subsatu16x16(*(v256_u *)v32, v26);
                        v34 = v_subsatu16x16(*(v256_u *)v31, v26);
                        v35 = v_subsatu16x16(*(v256_u *)v30, v26);
                        *(v256_u *)v29 = v_subsatu16x16(*(v256_u *)v29, v26);
                        *(v256_u *)v32 = v33;
                        *(v256_u *)v31 = v34;
                        *(v256_u *)v30 = v35;
                        v28 = v28 - 64;
                    } while (v27 != v28);
                    if (v20 == v21) goto L_b15;
                    if (((uint8_t)v20 & 0x38) == 0) {
                        v17 = v17 - (v21 << 1);
                        v19 = v16 - (uint32_t)v21;
                        goto L_b13;
                    }
                }
                v36 = ((uint128_t)v_truncsatsu32to16x4(extract128_256(v10, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v10));
                v37 = v20 & 0x1fffffff8;
                v38 = -(v20 & 0xfffffffffffffff8);
                v39 = v37 << 1;
                v40 = -v21;
                do {
                    v41 = (uint64_t)v17 + (v40 << 1) - 16;
                    *(uint128_u *)v41 = v_subsatu16x8(*(uint128_u *)v41, v36);
                    v40 = v40 - 8;
                } while (v38 != v40);
                if (v20 == v37) goto L_b15;
                v17 = v17 - v39;
                v19 = v16 - (uint32_t)v37;
            }
        L_b13:
            v42 = v17 - 2;
            do {
                v43 = *(uint16_u *)v42;
                *(uint16_u *)v42 = v43 < v1 ? 0 : v43 - v1;
                v42 = v42 - 2;
                v19 = v19 - 1;
            } while (v19 != 0);
        L_b15:
            v44 = (void *)a1->f0x60_64;
            v45 = v44 + v3;
            if (v2 < 7) {
                v46 = v1;
            } else {
                if (v2 < 63) {
                    v47 = 0;
                } else {
                    v48 = v44 + v4;
                    v49 = v_truncsatsu32to16x8(v10);
                    v50 = concat256_128(v49, v49);
                    v51 = v_shuffle64x4(v50, v50, 0, 2, 1, 3);
                    v52 = v_shuffle64x4(v51, v51, 0, 2, 1, 3);
                    v47 = v6 & 0x1ffffffc0;
                    v53 = 0;
                    do {
                        v54 = v48 + (v53 << 1);
                        v55 = v54 - 96;
                        v56 = v54 - 64;
                        v57 = v54 - 32;
                        v58 = v_subsatu16x16(*(v256_u *)v57, v52);
                        v59 = v_subsatu16x16(*(v256_u *)v56, v52);
                        v60 = v_subsatu16x16(*(v256_u *)v55, v52);
                        *(v256_u *)v54 = v_subsatu16x16(*(v256_u *)v54, v52);
                        *(v256_u *)v57 = v58;
                        *(v256_u *)v56 = v59;
                        *(v256_u *)v55 = v60;
                        v53 = v53 - 64;
                    } while (v9 != v53);
                    if (v6 == v47) goto L_b24;
                    if (((uint8_t)v6 & 0x38) == 0) {
                        v45 = v45 - (v47 << 1);
                        v46 = v1 - (uint32_t)v47;
                        goto L_b22;
                    }
                }
                v61 = ((uint128_t)v_truncsatsu32to16x4(extract128_256(v10, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v10));
                v62 = v6 & 0x1fffffff8;
                v63 = -v47;
                do {
                    v64 = (uint64_t)v45 + (v63 << 1) - 16;
                    *(uint128_u *)v64 = v_subsatu16x8(*(uint128_u *)v64, v61);
                    v63 = v63 - 8;
                } while (v8 != v63);
                if (v6 == v62) goto L_b24;
                v45 = v45 - (v62 << 1);
                v46 = v1 - (uint32_t)v62;
            }
        L_b22:
            v65 = v45 - 2;
            do {
                v66 = *(uint16_u *)v65;
                *(uint16_u *)v65 = v66 < v1 ? 0 : v66 - v1;
                v65 = v65 - 2;
                v46 = v46 - 1;
            } while (v46 != 0);
        L_b24:
            v67 = v15;
            v68 = v13 + v1;
        } else {
            v67 = v12;
            v68 = v13;
        }
        v69 = (struct s_144dd81c0_32 *)a1->f0x0_64;
        if (v69->f0x8_32 == 0) break;
        v70 = sub_140016410(v69, a1->f0x9c_32 + (v67 + a1->f0x50_64), v68);
        v71 = (uint32_t)v70 + a1->f0x9c_32;
        a1->f0x9c_32 = v71;
        if (v71 < 3) goto continue_b37;
        v72 = (void *)a1->f0x50_64;
        v73 = a1->f0x94_32;
        v74 = *(uint8_t *)(v72 + v73);
        a1->f0x70_32 = v74;
        a1->f0x70_32 = (*(uint8_t *)(v72 + (v73 + 1)) ^ (v74 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
        if (v71 > 261) break;
    continue_b37:
        v11 = v71;
    } while (*(uint32_u *)(a1->f0x0_64 + 8) != 0);
    return;
}
