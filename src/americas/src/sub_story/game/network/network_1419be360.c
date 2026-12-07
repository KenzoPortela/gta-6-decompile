#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419be360.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"

int32_t sub_1419be360(struct s_1419be370_0 *a1)
{
    return sub_1419be370(a1);
}

int32_t sub_1419be370(struct s_1419be370_0 *a1)
{
    uint32_t v1, v2, v3, v8, v10, v13, v15, v17, v19, v20, v21, v22, v23, v28, v29, v30, v31, v33, v35,
        v36, v37, v38, v39, v41, v43, v44, v45, v46, v47, v48, v50, v52, v53, v55, v60;
    uint64_t v4, v6, v18, v24, v27;
    void *v5, *v32, *v40, *v49;
    uint8_t v7, v9, v11, v12, v14, v16, v26, v34, v42, v51;
    struct s_1419be370_32 *v25;
    v256_t v54, v61, v62, v63, v64, v65, v66;
    uint128_t v56, v57, v58, v59, v67, v68;

    if (a1->f0x8_32 != 0) {
        v1 = 28;
    } else {
        v2 = a1->f0xc_32;
        v3 = v2 & 3;
        if (__builtin_expect(!!(v3 != 2), 0)) {
            if (__builtin_expect(!!(v3 != 1), 0)) {
                v4 = 28;
                v5 = (void *)a1 + 28;
            } else {
                v6 = (uint64_t)(a1->f0x1c_32 != 3) << 2;
                v4 = v6 + 36;
                v5 = (void *)a1 + v6 + 36;
            }
        } else {
            v4 = 32;
            v5 = (void *)a1 + 32;
        }
        v7 = (uint8_t)v2 & 0xc;
        v8 = v7 == 0 ? (uint32_t)v4 : (uint32_t)(v4 + 4);
        v9 = (uint8_t)v2 & 0x30;
        v10 = v9 == 0 ? v8 : v8 + 4;
        v11 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0) & u128(0xc000000300, 0xc0000003000), 0));
        v12 = v11 & 8;
        v13 = v12 != 0 ? v10 : v10 + 4;
        v14 = v11 & 4;
        v15 = v14 != 0 ? v13 : v13 + 4;
        v16 = v11 & 2;
        v17 = v16 != 0 ? v15 : v15 + 4;
        v18 = (uint64_t)v5 + ((uint64_t)(v7 != 0) << 2) + ((uint64_t)(v9 != 0) << 2) + ((uint64_t)(v12 == 0) << 2) + ((uint64_t)(v14 == 0) << 2) + ((uint64_t)(v16 == 0) << 2) + ((uint64_t)((uint32_t)(uint8_t)~v11 & 1) << 2);
        v20 = (v11 & 1) != 0 ? v17 : v17 + 4;
        v19 = *(uint32_u *)v18;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v21 = *(uint32_u *)(v18 + 4);
            v22 = 0;
            v23 = v19;
            v24 = v20 + 8;
            v25 = (struct s_1419be370_32 *)(v18 + 8);
            do {
                v26 = (uint8_t)v22 & 0x1f;
                v27 = (uint64_t)(lshr32(shl32(3, v26) & v21, v26) != 0) << 2;
                v24 = (uint32_t)(v24 + v27 + 4);
                v25 = (void *)v25 + v27 + 4;
                v22 = v22 + 2;
                v23 = v23 - 1;
            } while (v23 != 0);
        } else {
            v25 = (struct s_1419be370_32 *)(v18 + 4);
            v24 = v20 + 4;
        }
        v28 = v25->f0x0_32;
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = v25->f0x4_32;
            v30 = 0;
            v31 = (uint32_t)v24 + 8;
            v32 = (void *)v25 + 8;
            v33 = v28;
            do {
                v34 = (uint8_t)v30 & 0x1f;
                v35 = lshr32(shl32(3, v34) & v29, v34);
                if (v35 != 2) {
                    if (v35 != 1) {
                        v32 = v32 + 4;
                        v31 = v31 + 4;
                    } else {
                        v31 = v31 + 16;
                        v32 = v32 + 16;
                    }
                } else {
                    v31 = v31 + 8;
                    v32 = v32 + 8;
                }
                v30 = v30 + 2;
                v33 = v33 - 1;
            } while (v33 != 0);
        } else {
            v32 = (void *)v25 + 4;
            v31 = (uint32_t)v24 + 4;
        }
        v36 = *(uint32_u *)v32;
        if (__builtin_expect(!!(v36 != 0), 0)) {
            v37 = *(uint32_u *)(v32 + 4);
            v38 = 0;
            v39 = v31 + 8;
            v40 = v32 + 8;
            v41 = v36;
            for (;;) {
                v42 = (uint8_t)v38 & 0x1f;
                v43 = lshr32(shl32(3, v42) & v37, v42);
                if (v43 != 2) {
                    if (v43 != 1) {
                        v40 = v40 + 4;
                        v39 = v39 + 4;
                    } else {
                        v39 = v39 + 20;
                        v40 = v40 + 20;
                    }
                } else {
                    v39 = v39 + 8;
                    v40 = v40 + 8;
                }
                v38 = v38 + 2;
                v44 = v41 - 1;
                if (v41 == 1) break;
                v41 = v44;
            }
        } else {
            v40 = v32 + 4;
            v39 = v31 + 4;
        }
        v45 = *(uint32_u *)v40;
        if (__builtin_expect(!!(v45 != 0), 0)) {
            v46 = *(uint32_u *)(v40 + 4);
            v47 = 0;
            v48 = v39 + 8;
            v49 = v40 + 8;
            v50 = v45;
            do {
                v51 = (uint8_t)v47 & 0x1f;
                v52 = lshr32(shl32(3, v51) & v46, v51);
                if (__builtin_expect(!!(v52 == 1), 0)) {
                    v49 = v49 + 20;
                    v48 = v48 + 20;
                } else if (v52 != 2) {
                    v48 = v48 + 4;
                    v49 = v49 + 4;
                } else {
                    v48 = v48 + 8;
                    v49 = v49 + 8;
                }
                v47 = v47 + 2;
                v50 = v50 - 1;
            } while (v50 != 0);
        } else {
            v49 = v40 + 4;
            v48 = v39 + 4;
        }
        v53 = *(uint32_u *)v49;
        if (__builtin_expect(!!(v53 != 0), 1)) {
            v54 = zext256_32(*(uint32_u *)(v49 + 4));
            v55 = v53 - 1;
            v56 = v48 + 8;
            v57 = 0;
            v58 = u128(0x300000002, 0x100000000);
            v59 = u128(0x700000006, 0x500000004);
            v60 = (v53 + 7) & 0xfffffff8;
            do {
                v61 = concat256_128(v59, v58);
                v62 = v_add32x8(v61, v61);
                v63 = v_add32x8(v61, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v64 = concat256_128(v57, v56);
                v65 = v_add32x8(v_select32x8(v_eq32x8(v_lshrv32x8(and256(v_shlv32x8(v256(0x300000003, 0x300000003, 0x300000003, 0x300000003), v62), v_shuffle32x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0)), v62), v256(0, 0, 0, 0)), v256(0x400000004, 0x400000004, 0x400000004, 0x400000004), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008)), v64);
                v56 = trunc128_256(v65);
                v57 = extract128_256(v65, 128);
                v58 = trunc128_256(v63);
                v59 = extract128_256(v63, 128);
                v60 = v60 - 8;
            } while (v60 != 0);
            v66 = v_select32x8(v_eq32x8(v61, v_umin32x8(v61, v_shuffle32x8(zext256_32(v55), zext256_32(v55), 0, 0, 0, 0, 0, 0, 0, 0))), v65, v64);
            v67 = v_add32x4(v_shuffle32x4(extract128_256(v66, 128), trunc128_256(v66), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v66, 128), trunc128_256(v66), 1, 3, 5, 7));
            v68 = v_add32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v1 = v_add32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        } else {
            v1 = v48 + 4;
        }
    }
    return v1;
}
