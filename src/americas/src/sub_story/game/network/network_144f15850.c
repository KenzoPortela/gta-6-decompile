#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f15850.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f15850(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v25, v39, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint32_t v17, v18, v20, v21, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40;
    bool v19;
    uint8_t v22;
    uint128_t v26;
    struct s_144f15850_32 *v38;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(uint32_u *)&g_149296504;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 * 100 + 86;
        if (v3 < 1479) {
            v2 = 1;
        } else {
            v4 = v3 / 87 - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v2 = (((v9 >> 32) | v9) + 1) >> 4;
        }
    }
    v10 = (v2 << 4) + (v2 << 6);
    __chkstk();
    v11 = (uint64_t)local_88 - v10;
    v12 = v2 & 0xffffffff;
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[8] = v11;
    *(uint32_u *)local_78 = v2;
    if (v12 != 0) {
        v13 = (v12 << 4) + (v12 << 6);
        v14 = 0;
        do {
            *(uint64_u *)(v11 + v14) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v14) + 8) = 0x8080808080808080;
            v14 = v14 + 80;
        } while (v13 != v14);
    }
    if ((int32_t)__clobbered_r10 >= 1) {
        *(uint64_u *)&local_88[8] = __clobbered_r10;
        v15 = 0;
        v16 = __clobbered_r10;
        do {
            v17 = *(uint32_u *)(*(uint64_u *)&g_149296508 + (v15 << 3));
            v18 = v17 & 0x3fffff;
            v19 = v18 == 0x3fffff;
            v20 = v19 ? 0xffffffff : v18;
            v21 = v20 >> 7;
            v22 = (uint8_t)v20 & 0x7f;
            if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
                __trap("bp");
            }
            v11 = *(uint64_u *)&local_78[8];
            v23 = v2 - 1;
            v24 = v23 & v21;
            for (;;) {
                v25 = v11 + (uint64_t)v24 * 80;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    *(uint64_u *)local_88 = v2;
                    *(uint8_t *)&local_78[31] = v18 != 0x3fffff;
                    v28 = (uint16_t)v27;
                    for (;;) {
                        v29 = *(uint32_u *)(v25 + ((uint64_t)ctz32(v28) << 2) + 16) & 0x3fffff;
                        if (__builtin_expect(!!((uint8_t)(v29 != 0x3fffff ? (uint32_t)((v18 == v29) & *(uint8_t *)&local_78[31]) : (uint32_t)v19) != 0), 0)) {
                            v16 = *(uint64_u *)&local_88[8];
                            v2 = *(uint64_u *)local_88;
                            goto continue_b17;
                        }
                        v30 = (v28 - 1) & v28;
                        if (v30 == 0) {
                            v2 = *(uint64_u *)local_88;
                            v16 = *(uint64_u *)&local_88[8];
                            break;
                        }
                        v28 = v30;
                    }
                }
                v31 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v31 == 0) goto continue_144f159cc;
                v32 = *(uint32_u *)&local_78[4];
                if (v32 == (uint32_t)v2 * 1392 / 100) break;
                v33 = ctz32(v31);
                *(uint8_t *)(v25 + v33) = v22;
                *(uint32_u *)&local_78[4] = v32 + 1;
                v34 = (v24 << 4) | v33;
                v35 = (uint32_t)v2 << 4;
                if (!(v34 == v35)) {
                    v36 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v36 & 0xf) + ((uint64_t)(v36 >> 4) * 80 + v11)))) break;
                        v37 = v36 + 1;
                        if (__builtin_expect(!!(v35 == v37), 0)) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                } else {
                    v36 = v34;
                }
                *(uint32_u *)((uint64_t)(v36 >> 4) * 80 + v11 + ((uint64_t)(v36 & 0xf) << 2) + 16) = v17;
                goto continue_b17;
            continue_144f159cc:
                v24 = (v24 + 1) & v23;
            }
            __trap("bp");
        continue_b17:
            v15 = v15 + 1;
        } while (v15 != v16);
    }
    if (*(uint32_u *)&g_14928e604 != 0) {
        v38 = (struct s_144f15850_32 *)&g_14928e608;
        v39 = 0;
        do {
            sub_144f15db0(v38, local_78);
            v40 = v38->f0x0_32;
            v38->f0x9b8_8 = (uint8_t)sub_144f15d30(v40);
            v38->f0x9b9_8 = (uint8_t)sub_144f15d70(v40);
            v38->f0x9ba_8 = (uint8_t)sub_144f15cd0(v40);
            v38->f0x9bb_8 = (uint8_t)sub_144f15d00(v40);
            v39 = v39 + 1;
            v38 = (void *)v38 + 2496;
        } while (v39 < *(uint32_u *)&g_14928e604);
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    v41 = (uint32_t)v2;
    v42 = (v41 << 4) + (v41 << 6);
    v43 = 0;
    do {
        v44 = v11 + v43;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v44 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v44 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v44 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v44 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v44 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v44 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v44 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v44 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v44 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v44 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v44 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v44 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v44 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v44 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v44 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v43 = v43 + 80;
    } while (v42 != v43);
    return;
}

int8_t sub_144f15cd0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    v2 = *(uint32_u *)(g_14928ef9c + v1);
    return (*(uint32_u *)(g_14928efb4 + v1) >= v2) | ((int32_t)v2 < 1);
}

int8_t sub_144f15d00(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    v2 = *(uint32_u *)(g_14928ef98 + v1);
    return (*(uint32_u *)(g_14928efb8 + v1) >= v2) & ((int32_t)v2 > -1);
}

int8_t sub_144f15d30(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    if (*(uint32_u *)(g_14928ef94 + v1) == 0) {
        return *(uint32_u *)(g_14928efb4 + v1) != 0;
    }
    v2 = *(uint32_u *)(g_14928ef98 + v1);
    return (*(uint32_u *)(g_14928efb4 + v1) > v2) & ((int32_t)v2 > -1);
}

int8_t sub_144f15d70(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    if (*(uint32_u *)(g_14928ef94 + v1) == 0) {
        return *(uint32_u *)(g_14928efb4 + v1) != 0;
    }
    v2 = *(uint32_u *)(g_14928ef98 + v1);
    return (*(uint32_u *)(g_14928efb4 + v1) >= v2) & ((int32_t)v2 > -1);
}

void sub_144f15db0(struct s_144f15db0_0 *a1, struct s_144f15db0_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v25;
    uint32_t v2, v3, v4, v7, v8, v9, v12, v13, v14, v15, v16, v18, v19, v20, v23, v24, v26, v27, v29,
        v31, v32, v35, v36, v37, v38, v39, v40, v42, v44, v45, v48, v49, v50, v51;
    uint8_t v5;
    void *v6, *v10, *v17, *v21, *v28, *v33, *v41, *v46;
    uint128_t v11, v22, v30, v34, v43, v47;

    a1->f0x9b0_64 = 0;
    *(uint128_u *)&a1->f0x9a0_32 = 0;
    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1->f0x10_64 + (v1 << 3));
        v3 = a2->f0x0_32;
        v4 = v2 & 0x3fffff;
        if (__builtin_expect(!!(v4 == 0x3fffff), 0)) {
            if (v3 == 0) {
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                v5 = 1;
            } else {
                v6 = (void *)a2->f0x8_64;
                v7 = v3 - 1;
                v8 = 0x1ffffff;
                for (;;) {
                    v9 = v8 & v7;
                    v10 = v6 + (uint64_t)v9 * 80;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, u128(0x7f7f7f7f7f7f7f7f, 0x7f7f7f7f7f7f7f7f)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if ((~*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) & 0x3fffff) != 0) goto continue_144f160b0;
                            if ((v14 | (v9 << 4)) == -1) {
                                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                                v5 = 1;
                                goto L_b40;
                            }
                            a1->f0x9a4_32 = a1->f0x9a4_32 + 1;
                            v5 = 0;
                            goto L_b40;
                        continue_144f160b0:
                            v15 = (v13 - 1) & v13;
                            v13 = v15;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                v5 = 1;
            }
        L_b40:
            if ((uint8_t)sub_144f16110(v2) == 0) goto continue_b4;
            a1->f0x9a0_32 = a1->f0x9a0_32 + 1;
            if (v5 != 0) {
                a1->f0x9ac_32 = a1->f0x9ac_32 + 1;
            } else {
                a1->f0x9a8_32 = a1->f0x9a8_32 + 1;
            }
            v16 = a1->f0x978_32;
            if (v16 == 0) goto continue_b4;
            v17 = (void *)a1->f0x980_64;
            v18 = v16 - 1;
            v19 = 0x1ffffff;
            for (;;) {
                v20 = v19 & v18;
                v21 = v17 + (uint64_t)v20 * 80;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, u128(0x7f7f7f7f7f7f7f7f, 0x7f7f7f7f7f7f7f7f)));
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    v24 = (uint16_t)v23;
                    for (;;) {
                        v25 = ctz32(v24);
                        if ((~*(uint32_u *)(v21 + (v25 << 2) + 16) & 0x3fffff) == 0) {
                            v26 = v20;
                            goto break_b29;
                        }
                        v27 = (v24 - 1) & v24;
                        if (v27 == 0) break;
                        v24 = v27;
                    }
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) goto continue_b4;
                v19 = v20 + 1;
            }
        } else {
            if (v3 == 0) {
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else {
                v28 = (void *)a2->f0x8_64;
                v29 = v3 - 1;
                v30 = (uint8_t)v2 & 0x7f;
                v31 = v4 >> 7;
                for (;;) {
                    v32 = v31 & v29;
                    v33 = v28 + (uint64_t)v32 * 80;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        do {
                            v37 = ctz32(v36);
                            v38 = *(uint32_u *)(v33 + ((uint64_t)v37 << 2) + 16) & 0x3fffff;
                            if (v38 == 0x3fffff || v4 != v38) goto continue_144f15f33;
                            if ((v37 | (v32 << 4)) == -1) {
                                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                                r13 = (r13 & 0xffffffffffffff00) | 1;
                                goto L_b14;
                            }
                            a1->f0x9a4_32 = a1->f0x9a4_32 + 1;
                            r13 = 0;
                            goto L_b14;
                        continue_144f15f33:
                            v39 = (v36 - 1) & v36;
                            v36 = v39;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                    v31 = v32 + 1;
                }
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                r13 = (r13 & 0xffffffffffffff00) | 1;
            }
        L_b14:
            if ((uint8_t)sub_144f16110(v2) == 0) goto continue_b4;
            a1->f0x9a0_32 = a1->f0x9a0_32 + 1;
            if ((uint8_t)r13 != 0) {
                a1->f0x9ac_32 = a1->f0x9ac_32 + 1;
            } else {
                a1->f0x9a8_32 = a1->f0x9a8_32 + 1;
            }
            v40 = a1->f0x978_32;
            if (v40 == 0) goto continue_b4;
            v41 = (void *)a1->f0x980_64;
            v42 = v40 - 1;
            v43 = (uint8_t)v2 & 0x7f;
            v44 = v4 >> 7;
            for (;;) {
                v45 = v44 & v42;
                v46 = v41 + (uint64_t)v45 * 80;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v48 != 0), 0)) {
                    v49 = (uint16_t)v48;
                    for (;;) {
                        v25 = ctz32(v49);
                        v50 = *(uint32_u *)(v46 + (v25 << 2) + 16) & 0x3fffff;
                        if (v50 != 0x3fffff && v4 == v50) {
                            v26 = v45;
                            goto break_b29;
                        }
                        v51 = (v49 - 1) & v49;
                        if (v51 == 0) break;
                        v49 = v51;
                    }
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) goto continue_b4;
                v44 = v45 + 1;
            }
        }
    break_b29:
        if (((uint32_t)v25 | (v26 << 4)) != -1) {
            a1->f0x9b4_32 = a1->f0x9b4_32 + 1;
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}
