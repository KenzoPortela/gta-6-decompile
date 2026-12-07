#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145205680.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/stats/stats_14034c5f0.h"
#include "americas/src/sub_story/game/scene/scene_141858b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_145205680(struct s_145205680_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41;
    uint32_t v2, v23;
    uint64_t v3, v4, v21, v24, v25, v42, v43;

    sub_145205960(a1);
    v1 = (void *)a1->f0x90_64;
    v2 = a1->f0x88_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1040;
        } while (v3 != v4);
        v1 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    sub_144e3af50((void *)a1 + 80);
    sub_144e3af50((void *)a1 + 76);
    sub_144e3af50((void *)a1 + 72);
    a1->f0x3c_32 = 0;
    v21 = a1->f0x40_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v22 = (void *)a1->f0x30_64;
    v23 = a1->f0x28_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 272;
        v25 = 0;
        do {
            v26 = v22 + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v26 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v26 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v26 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v26 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v26 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v26 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v26 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v26 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v26 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v26 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v26 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v26 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v26 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v26 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v26 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 272;
        } while (v24 != v25);
        v22 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v42 = a1->f0x20_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v43 = a1->f0x10_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_145205960(struct s_145205960_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint64_t v5, v6;

    v1 = a1->f0xc_32;
    for (;;) {
        if (v1 == 0) break;
        sub_145205ec0(a1, v1 - 1);
        v1 = a1->f0xc_32;
    }
    a1->f0xc_32 = 0;
    for (;;) {
        v2 = a1->f0x1c_32;
        if (v2 == 0) break;
        sub_145205b40(a1, v2 - 1);
    }
    a1->f0x1c_32 = 0;
    v3 = a1->f0x28_32;
    if (v3 == 0) {
        a1->f0x2c_32 = 0;
        return;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = (uint64_t)v3 * 272;
    v6 = 0;
    do {
        v7 = v4 + v6;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v7 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v7 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v7 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v7 + 4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v7 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v7 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v7 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v7 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v7 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v7 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v7 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v7 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v7 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v7 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v7 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v6 = v6 + 272;
    } while (v5 != v6);
    a1->f0x2c_32 = 0;
    return;
}

void sub_145205b40(struct s_145205b40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v17, v31, v32, v33, v40, v42, v43, v48;
    void *v3, *v8, *v9, *v10, *v15, *v21, *v24, *v34, *v39, *v44, *v51, *v52, *v53;
    uint32_t v4, v6, v7, v11, v12, v14, v16, v19, v20, v23, v25, v26, v27, v28, v29, v30, v36, v37, v38,
        v41, v46, v47, v49, v50;
    int32_t v5, v13;
    uint128_t v18, v22, v35, v45;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x20_64 + v2);
    local_58 = (uint64_t)v3;
    v4 = a1->f0x3c_32;
    v5 = v4 - 1;
    if (v5 > -1) {
        v6 = v5;
        v7 = v4;
        do {
            v8 = (void *)a1->f0x40_64;
            v9 = v8 + ((uint64_t)v6 << 4);
            if (*(uint64_u *)v9 == (uint64_t)v3) {
                v10 = v9 + 16;
                memmove(v9, v10, v8 + ((uint64_t)v7 << 4) - (uint64_t)v10);
                v11 = a1->f0x3c_32 - 1;
                a1->f0x3c_32 = v11;
                v12 = -(int32_t)(v6 == v11);
                v7 = v11;
            } else {
                v12 = 0xffffffff;
            }
            v13 = v6 + v12;
            v6 = v13;
        } while ((int32_t)v6 > -1);
    }
    v14 = a1->f0x28_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (void *)a1->f0x30_64;
        v16 = v14 - 1;
        v17 = *(uint64_u *)v3;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = (uint32_t)v17 >> 7;
        for (;;) {
            v20 = v19 & v16;
            v21 = v15 + (uint64_t)v20 * 272;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = v21 + 16;
                v25 = (uint16_t)v23;
                do {
                    v26 = ctz32(v25);
                    if (*(uint64_u *)(v24 + (v26 << 4)) != v17) goto continue_145205c32;
                    v27 = (v20 << 4) | v26;
                    if (v27 == -1) goto break_b12;
                    v28 = v27 >> 4;
                    local_48 = v1;
                    local_50 = (uint64_t)a1;
                    v29 = v28;
                    v30 = v26 & 0xf;
                    v31 = v14;
                    for (;;) {
                        v32 = v28;
                        v33 = v32 * 272;
                        v34 = v15 + v33;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v37 = v36 == 0 ? 16 : ctz32(v36);
                        if (__builtin_expect(!!(v28 != v29), 1)) {
                            if (v37 == 0) break;
                            v38 = v31 - 1;
                            v39 = v34 + 16;
                            v40 = 0;
                            for (;;) {
                                v41 = (*(uint32_u *)v39 >> 7) & v38;
                                if ((v29 < v41 ? (uint32_t)v31 : 0) + (v29 - v41) <= (v28 < v41 ? (uint32_t)v31 : 0) + (v28 - v41)) break;
                                v40 = v40 + 1;
                                if (v37 == v40) {
                                    v42 = v37;
                                    goto L_b25;
                                }
                                v39 = v39 + 16;
                            }
                            v43 = v30;
                            v44 = v15 + (uint64_t)v29 * 272;
                            *(uint8_t *)(v44 + v43) = *(uint8_t *)(v34 + v40);
                            *(uint128_u *)(v44 + (v43 << 4) + 16) = *(uint128_u *)v39;
                            v15 = (void *)a1->f0x30_64;
                            v34 = v15 + v33;
                            v45 = *(uint128_t *)v34;
                            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                            v42 = v46 == 0 ? 16 : ctz32(v46);
                        } else {
                            v42 = v37;
                            v40 = v30;
                        }
                        v47 = v42 - 1;
                        if (v47 != (uint32_t)v40) {
                            v48 = (uint32_t)v40;
                            *(uint8_t *)(v34 + v48) = *(uint8_t *)(v34 + v47);
                            *(uint128_u *)(v34 + (v48 << 4) + 16) = *(uint128_u *)(v34 + ((uint64_t)v47 << 4) + 16);
                            v15 = (void *)a1->f0x30_64;
                            v29 = v32;
                            v30 = v47;
                        } else {
                            v29 = v32;
                            v30 = v40;
                        }
                    L_b25:
                        if ((uint32_t)v42 != 16) break;
                        v49 = a1->f0x28_32;
                        v28 = (v28 + 1) & (v49 - 1);
                        v31 = v49;
                    }
                    *(uint8_t *)(v15 + (uint64_t)v29 * 272 + v30) = 128;
                    a1->f0x2c_32 = a1->f0x2c_32 - 1;
                    goto break_b12;
                continue_145205c32:
                    v50 = (v25 - 1) & v25;
                    v25 = v50;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    }
break_b12:
    sub_145205e30(*(uint64_u *)(g_148fe6de0 + (int64_t)(int32_t)a1->f0x0_32 * 584), v3);
    v51 = (void *)a1->f0x20_64;
    v52 = v51 + v2;
    v53 = v52 + 8;
    memmove(v52, v53, v51 + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v53);
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    return;
}

void sub_145205e30(struct s_145205e30_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    bool v5;

    if (a2 != NULL) {
        v1 = a1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)a2 - a1->f0x8_64) / a1->f0x18_32);
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
        v2 = (uint32_t)((int64_t)((uint64_t)a2 - a1->f0x8_64) / a1->f0x18_32) & 0x1ffff;
        v3 = a1->f0x10_64;
        for (;;) {
            *(uint32_u *)a2 = (uint32_t)v3 & 0x1ffff;
            v4 = atomic_cas64((uint64_t)&a1->f0x10_64, v3, ((v3 & 0xfffffffc00000000) | 0x3fffe0000) + (((v3 + 0x3fffe0000) & 0x3fffe0000) | v2) + 0x20000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? v3 : v4;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_145205ec0(struct s_145205ec0_0 *a1, uint32_t a2)
{
    uint64_t v1, v10, v27, v28, v29, v36, v38, v39, v42, v46;
    struct s_145205ec0_32 *v2;
    uint32_t v3, v7, v8, v11, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v32, v33, v34, v37, v44,
        v45, v50, v51;
    void *v4, *v5, *v6, *v9, *v12, *v17, *v20, *v30, *v35, *v40, *v47, *v49;
    uint128_t v14, v18, v31, v43;
    v256_t v41, v48;

    v1 = (uint64_t)a2 << 3;
    v2 = *(ptr_u *)(a1->f0x10_64 + v1);
    v3 = v2->f0x70_32;
    sub_14034c5f0(*(uint64_u *)(g_148fe6dd8 + (int64_t)(int32_t)a1->f0x0_32 * 584), v2);
    *(uint64_u *)(a1->f0x10_64 + v1) = 0;
    v4 = (void *)a1->f0x10_64;
    v5 = v4 + v1;
    v6 = v5 + 8;
    memmove(v5, v6, v4 + ((uint64_t)a1->f0xc_32 << 3) - (uint64_t)v6);
    v7 = a1->f0xc_32;
    v8 = v7 - 1;
    a1->f0xc_32 = v8;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    if (v7 != 1) {
        v9 = (void *)a1->f0x10_64;
        v10 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(v9 + (v10 << 3)) + 112) == v3) {
                return;
            }
            v10 = v10 + 1;
        } while (v8 != v10);
    }
    v11 = a1->f0x88_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x90_64;
    v13 = v11 - 1;
    v14 = (uint8_t)v3 & 0x7f;
    v15 = v3 >> 7;
    for (;;) {
        v16 = v15 & v13;
        v17 = v12 + (uint64_t)v16 * 1040;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = v17 + 16;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(v20 + (v22 << 6)) != v3) goto continue_145205fc5;
                v23 = (v16 << 4) | v22;
                if (v23 == -1) {
                    return;
                }
                v24 = v23 >> 4;
                v25 = v24;
                v26 = v22 & 0xf;
                v27 = v11;
                for (;;) {
                    v28 = v24;
                    v29 = v28 * 1040;
                    v30 = v12 + v29;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    v33 = v32 == 0 ? 16 : ctz32(v32);
                    if (v24 != v25) {
                        if (v33 == 0) break;
                        v34 = v27 + 0x1ffffff;
                        v35 = v30 + 16;
                        v36 = 0;
                        while ((v37 = (*(uint32_u *)v35 >> 7) & v34, (v25 < v37 ? (uint32_t)v27 : 0) + (v25 - v37) > v24 - v37 + (v24 < v37 ? (uint32_t)v27 : 0))) {
                            v36 = v36 + 1;
                            if (v33 == v36) {
                                v38 = v33;
                                goto L_b26;
                            }
                            v35 = v35 + 64;
                        }
                        v39 = v26;
                        v40 = v12 + (uint64_t)v25 * 1040;
                        *(uint8_t *)(v40 + v39) = *(uint8_t *)(v30 + v36);
                        v41 = *(v256_u *)v35;
                        v42 = (v39 << 6) + (uint64_t)v40;
                        *(v256_u *)(v42 + 48) = *(v256_u *)(v35 + 32);
                        *(v256_u *)(v42 + 16) = v41;
                        v12 = (void *)a1->f0x90_64;
                        v30 = v12 + v29;
                        v43 = *(uint128_t *)v30;
                        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        v38 = v44 == 0 ? 16 : ctz32(v44);
                    } else {
                        v38 = v33;
                        v36 = v26;
                    }
                    v45 = v38 - 1;
                    if (v45 != (uint32_t)v36) {
                        v46 = (uint32_t)v36;
                        *(uint8_t *)(v30 + v46) = *(uint8_t *)(v30 + v45);
                        v47 = v30 + ((uint64_t)v45 << 6);
                        v48 = *(v256_u *)(v47 + 16);
                        v49 = v30 + (v46 << 6);
                        *(v256_u *)(v49 + 48) = *(v256_u *)(v47 + 48);
                        *(v256_u *)(v49 + 16) = v48;
                        v12 = (void *)a1->f0x90_64;
                        v25 = v28;
                        v26 = v45;
                    } else {
                        v25 = v28;
                        v26 = v36;
                    }
                L_b26:
                    if ((uint32_t)v38 != 16) break;
                    v50 = a1->f0x88_32;
                    v24 = (v24 + 1) & (v50 - 1);
                    v27 = v50;
                }
                *(uint8_t *)(v12 + (uint64_t)v25 * 1040 + v26) = 128;
                a1->f0x8c_32 = a1->f0x8c_32 - 1;
                return;
            continue_145205fc5:
                v51 = (v21 - 1) & v21;
                v21 = v51;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    return;
}
