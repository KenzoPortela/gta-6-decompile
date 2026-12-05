#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410e0c50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140057810.h"
#include "unsorted/140068c00.h"
#include "unsorted/14008deb0.h"
#include "unsorted/14008eee0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140cde840.h"
#include "unsorted/140e49d00.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3bfd0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f61ce0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/14553f430.h"
#include "unsorted/145647140.h"
#include "unsorted/145a93050.h"

int8_t sub_1410e0c50(void)
{
    sub_1410e0c60();
    return 1;
}

void sub_1410e0c60(void)
{
    void *v1, *v11;
    struct s_1410e0c60_32 *v2;
    uint128_t v3, v12, v18, v19, v20, v21, v22, v23, v30, v33;
    uint32_t v4, v5, v9, v24, v25, v27, v28, v51, v52, v53;
    uint64_t v6, v8, v13, v14, v16, v17, v26, v29, v31, v35, v38, v39, v41, v43, v44, v48, v49, v50;
    struct s_1410e0c60_33 *v7;
    struct s_1410e0c60_34 *v10;
    struct s_1410e0c60_35 *v15;
    v256_t v32, v34, v36, v37, v40, v42, v45, v46;
    struct s_1410e0c60_36 *v47;
    uint8_t local_100f8[32];
    uint128_t local_100d8;
    uint128_t local_100c8;
    uint8_t local_100b8[24];
    uint8_t local_10098[65536];

    __chkstk();
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    if ((uint8_t)sub_144f61ce0() == 0) {
        return;
    }
    if (*(uint32_u *)&g_14840557c == 0) {
        sub_145a93050();
    }
    v1 = (void *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    sub_144f2b0e0(&local_100c8);
    v2 = *(ptr_u *)&g_14957f178;
    v3 = local_100c8;
    *(uint64_u *)&local_100b8[16] = 2048;
    v4 = v2->f0x18_32;
    v5 = v2->f0x1c_32;
    if (v4 == v5) {
        v6 = 0;
    } else {
        v7 = (struct s_1410e0c60_33 *)(((uint64_t)v4 << 5) + 0x14940bff0);
        v8 = 0;
        v9 = 0;
        do {
            if ((*(uint64_u *)&g_1498e6410 & (v7->f0x10_64 >> 8)) == 0) goto continue_b22;
            v10 = (struct s_1410e0c60_34 *)v7->f0x0_64;
            if (((v10 == NULL) | ((v7->f0xc_8 & 1) == 0)) != 0 || v10->f0x30_8 != 12) goto continue_b22;
            v11 = (void *)v10->f0x20_64;
            if ((uint8_t)VCALL(v11, 16)(v11, &g_148405590)   == 0) goto continue_b22;
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v10,   &v12);
            v13 = 0;
            v14 = 32;
            for (;;) {
                v15 = (struct s_1410e0c60_35 *)v10->f0x110_64;
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v16 = v15->f0x98_16;
                }
                if (v13 >= v16) break;
                v17 = v15->f0x90_64 + v14;
                v18 = *(uint32_u *)(v17 - 4);
                v19 = v_shuffle32x4(*(uint128_t *)v17, *(uint128_u *)(v17 - 32), 3, 0, 7, 4);
                v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 2, 0, 6, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 4, 1, 5);
                v21 = v_fsub32x4(v20, v3);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 90000.0f)) {
                    local_100d8 = v_shuffle32x4(v20, v12, 0, 1, 2, 4);
                    if ((uint32_t)sub_144e3bfd0(v1, &local_100d8) != 0) {
                        if ((uint8_t)sub_140057810(v10, (uint32_t)v13) == 0) {
                            if ((uint32_t)v8 == 2048) {
                                v24 = 2048;
                                goto continue_b18;
                            }
                            v25 = v8 + 1;
                            *(uint32_u *)&local_100b8[20] = v25;
                            v26 = (uint64_t)local_10098 + ((uint64_t)(uint32_t)v8 << 5);
                            *(ptr_u *)v26 = v10;
                            *(uint32_u *)(v26 + 8) = v13;
                            *(uint128_t *)(v26 + 16) = v20;
                            v24 = v25;
                            v9 = v25;
                            goto continue_b18;
                        }
                    }
                }
                v24 = v8;
            continue_b18:
                v13 = v13 + 1;
                v14 = v14 + 64;
                v8 = v24;
            }
        continue_b22:
            v7 = (void *)v7 + 32;
        } while ((uint64_t)v7 != ((uint64_t)v5 << 5) + 0x14940bff0);
        v6 = v9;
    }
    *(uint128_t *)local_100b8 = v3;
    sub_14553f430(local_10098, local_100f8 + (v6 << 5) + 96, v6, local_100b8);
    v27 = *(uint32_u *)&local_100b8[20];
    v28 = v27 < 128 ? v27 : 128;
    *(uint32_u *)&local_100b8[20] = v28;
    if (v27 == 0) {
        *(uint32_u *)&g_148405174 = v28;
    } else {
        v29 = v28 << 3;
        v30 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v31 = v29 - 8;
        v32 = v_lshr64x4(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), 3);
        v33 = trunc128_256(v32) | u128(0x8000000000000000, 0x8000000000000000);
        v34 = or256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v35 = 0;
        do {
            v36 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
            v37 = or256(v36, v256(0x3, 0x2, 0x1, 0x0));
            v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v33));
            v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v30);
            if (((uint8_t)v39 & 1) != 0) {
                *(uint32_u *)(g_148405178 + (v35 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v39 >> 16) & 1) != 0) {
                *(uint32_u *)(g_148405180 + (v35 << 3)) = 0x1ffff;
            }
            v40 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)));
            v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v30);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)(g_148405188 + (v35 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)(g_148405190 + (v35 << 3)) = 0x1ffff;
            }
            v42 = or256(v36, v256(0x7, 0x6, 0x5, 0x4));
            v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v33));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v30);
            if (((uint8_t)(v44 >> 32) & 1) != 0) {
                *(uint32_u *)(g_148405198 + (v35 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v44 >> 48) & 1) != 0) {
                *(uint32_u *)(g_1484051a0 + (v35 << 3)) = 0x1ffff;
            }
            v45 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
            v46 = concat256_128(v_truncsats32to16x8(v45), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v30) >> 32) & 1) != 0) {
                *(uint32_u *)(g_1484051a8 + (v35 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v30) >> 48) & 1) != 0) {
                *(uint32_u *)(g_1484051b0 + (v35 << 3)) = 0x1ffff;
            }
            v35 = v35 + 8;
        } while ((((v31 >> 3) + 8) & 0xfffffffffffffff8) != v35);
        v47 = *(ptr_u *)&g_14a9ec948;
        *(uint32_u *)&g_148405174 = v28;
        v48 = 0;
        do {
            v49 = (uint64_t)local_100f8 + (v48 << 2);
            v50 = *(uint64_u *)(v49 + 96);
            if (v50 == 0) {
                v51 = 0x1ffff;
            } else {
                v52 = (uint32_t)((v50 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                v51 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
            }
            v53 = *(uint32_u *)(v49 + 104);
            *(uint32_u *)(g_148405178 + v48) = v51;
            *(uint32_u *)(g_14840517c + v48) = v53;
            v48 = v48 + 8;
        } while (v29 != v48);
    }
    return;
}
