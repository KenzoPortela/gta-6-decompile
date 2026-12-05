#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141078350.h"
#include "unsorted/140065780.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140229980.h"
#include "unsorted/1403e2310.h"
#include "unsorted/1403e2320.h"
#include "unsorted/1404876a0.h"
#include "unsorted/143282720.h"
#include "unsorted/144eab9c0.h"
#include "unsorted/145647140.h"

void sub_141078350(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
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
    struct s_14022c920_0 *v1;
    uint64_t v2, v5, v6, v8, v11, v16, v20, v24, v25, v26, v27, v31, v37, v39, v41, v46;
    uint32_t v3, v4, v7, v18, v19, v35, v40, v44, v47;
    v256_t v9, v10, v12, v15;
    uint128_t v13, v14;
    void *v17, *v28, *v29, *v32, *v33, *v36, *v45;
    struct s_141078350_32 *v21;
    struct s_141078350_33 *v22, *v42;
    uint8_t v23, v38, v49, v51;
    bool v30, v34;
    struct s_14022c3e0_0 *v43;
    struct s_141078350_34 *v48;
    struct s_141078350_35 *v50;
    struct s_14022c3e0_0 *v52;
    uint8_t local_68[12];
    uint16_t local_5c;
    uint16_t local_5a;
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
    sub_143283150(__noarg, __noarg, __noarg, a4);
    v1 = *(ptr_u *)&g_1484cea58;
    if (v1 != NULL) {
        sub_14022c920(v1);
        v2 = *(uint64_u *)&g_1484cea58;
        if ((uint8_t)sub_144eab9c0() != 0 && v2 != 0) {
            v3 = *(uint32_u *)&g_1484cea50;
            v4 = *(uint32_u *)&g_1484ce0e4;
            *(uint32_u *)&local_68[8] = v3;
            if (v3 == 0) {
                v5 = 0;
                v6 = (uint64_t)local_68;
            } else {
                __chkstk();
                v5 = (uint64_t)local_68 - ((((uint64_t)v4 << 3) + 15) & 0xfffffffffffffff0);
                v7 = *(uint32_u *)&g_1484ce0f4;
                if (v7 == 0) {
                    v6 = v5;
                } else {
                    v8 = *(uint64_u *)&g_1484ce0f8;
                    v9 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                    v10 = zext256_64((uint64_t)v7 - 1);
                    v11 = 0;
                    do {
                        v12 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v9, v9));
                        __unknown("unlifted vpmaskmovq mem=read",   v8,   v11,   trunc128_256(v12),   extract128_256(v12, 128),   &v13,   &v14);
                        v15 = and256(v_shl64x4(concat256_128(v13, v14), 3), v256(0x1fffffff8, 0x1fffffff8, 0x1fffffff8, 0x1fffffff8));
                        __unknown("unlifted vpmaskmovq mem=rw",   v11,   v5,   trunc128_256(v12),   trunc128_256(v15),   extract128_256(v12, 128),   extract128_256(v15, 128));
                        v11 = v11 + 4;
                    } while ((((uint64_t)v7 + 3) & 0xfffffffffffffffc) != v11);
                    v6 = v5;
                }
            }
            if (v4 != 0) {
                v16 = 0;
                v17 = *(ptr_u *)&g_1484ce820;
                v18 = v4;
                do {
                    if (!((*(uint32_u *)(v17 + (v16 >> 5 << 2)) >> ((uint32_t)v16 & 0x1f)) & 1)) goto continue_b30;
                    v19 = *(uint32_u *)&g_1484ce838;
                    v20 = v16 << 3;
                    v21 = *(ptr_u *)(*(uint64_u *)&g_1484ce0e8 + v20);
                    local_5c = *(uint16_u *)(*(uint64_u *)&g_1484ce118 + (v16 << 1));
                    v22 = (struct s_141078350_33 *)v21->f0x28_64;
                    if (v19 == 0) {
                        v23 = 0;
                        v24 = 0;
                    } else if (v22 == NULL) {
                        v23 = 0;
                        v24 = 0;
                    } else {
                        v25 = *(uint64_u *)&g_1484ce830;
                        v26 = (((uint64_t)v22 >> 33) ^ (uint64_t)v22) * 0xff51afd7ed558ccd;
                        v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                        v28 = (void *)(v25 + ((uint64_t)((v19 - 1) & ((uint32_t)(v27 >> 33) ^ (uint32_t)v27)) << 3));
                        v29 = *(ptr_u *)v28;
                        v30 = v29 == NULL;
                        if (v30 || v29 == v22) {
                            v31 = v30;
                        } else {
                            v31 = v30;
                            do {
                                v32 = v28 + 8;
                                v28 = (void *)((uint64_t)v32 == v25 + ((uint64_t)v19 << 3) ? v25 : (uint64_t)v32);
                                v33 = *(ptr_u *)v28;
                                v34 = v33 == NULL;
                                v31 = (v31 & 0xffffffffffffff00) | (uint8_t)v34;
                            } while (!v34 && v33 != v22);
                        }
                        v24 = (v31 & 0xffffffffffffff00) | ((uint8_t)v31 ^ 1);
                        v23 = v24 << 1;
                    }
                    v35 = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
                    v22->f0x12c_8 = (v22->f0x12c_8 & 0xfd) | v23;
                    if (*(uint8_t *)&g_148d59c28 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0) {
                        v36 = *(ptr_u *)&g_1484ce120;
                        v37 = (uint32_t)(v16 >> 5) & 0x7ffffff;
                        v38 = (*(uint32_u *)(v36 + (v37 << 2)) & v35) != 0;
                    } else {
                        v38 = 0;
                        v37 = (uint32_t)(v16 >> 5) & 0x7ffffff;
                    }
                    v39 = v38 != 0 ? 5 : ((uint64_t)(v21->f0x30_8 == 1) << 1) + 3;
                    v40 = *(uint32_u *)(*(uint64_u *)&g_1484ce130 + (v37 << 2)) & v35;
                    if (*(uint32_u *)&local_68[8] == 0) {
                        v41 = 0x7ffffffff;
                    } else {
                        v41 = *(uint64_u *)(v5 + v20) | v39;
                    }
                    if (v40 != 0) {
                        v42 = (struct s_141078350_33 *)v21->f0x28_64;
                        VCALL(v42, 12)(v42, v21, *(uint64_u *)&g_14a02cf00, &local_5c);
                        v41 = v39;
                    }
                    v43 = *(ptr_u *)&g_1484cea58;
                    *(uint8_t *)(v6 - 24) = v40 != 0 ? 144 : v40;
                    *(uint8_t *)(v6 - 32) = v24;
                    *(uint8_t *)(v6 - 8) = 0;
                    *(uint8_t *)(v6 - 16) = 0;
                    sub_14022c3e0(v43, v21, v41, &local_5c, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v18 = *(uint32_u *)&g_1484ce0e4;
                    v17 = *(ptr_u *)&g_1484ce820;
                continue_b30:
                    v16 = v16 + 1;
                } while (v16 < v18);
            }
            v44 = *(uint32_u *)&g_1484ce104;
            if (v44 != 0) {
                v45 = *(ptr_u *)&g_1484ce108;
                v46 = 0;
                v47 = v44;
                do {
                    v48 = *(ptr_u *)(v45 + (v46 << 3));
                    if (v48 == NULL) goto continue_b40;
                    v49 = v48->f0x30_8;
                    if (v49 > 14) goto continue_b40;
                    v50 = (struct s_141078350_35 *)v48->f0x28_64;
                    if (v50 == NULL) goto continue_b40;
                    local_5a = 1;
                    v51 = v50->f0x138_8;
                    if (v51 != 6 && v51 != 27) {
                        VCALL(v50, 12)(v50, v48, *(uint64_u *)&g_14a02cf00, &local_5a);
                    }
                    v52 = *(ptr_u *)&g_1484cea58;
                    *(uint8_t *)(v6 - 8) = 0;
                    *(uint8_t *)(v6 - 16) = 0;
                    *(uint8_t *)(v6 - 32) = 0;
                    *(uint8_t *)(v6 - 24) = 16;
                    sub_14022c3e0(v52, v48, ((uint64_t)(v49 == 1) << 1) + 3, &local_5a, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v47 = *(uint32_u *)&g_1484ce104;
                    v45 = *(ptr_u *)&g_1484ce108;
                continue_b40:
                    v46 = v46 + 1;
                } while (v46 < v47);
            }
        }
    }
    *(uint32_u *)&g_1484ce0e4 = 0;
    *(uint32_u *)&g_1484ce0f4 = 0;
    *(uint32_u *)&g_1484ce104 = 0;
    *(uint32_u *)&g_1484ce114 = 0;
    if (*(uint32_u *)&g_1484ce12c != 0) {
        memset(*(uint64_u *)&g_1484ce120, 0, (uint64_t)*(uint32_u *)&g_1484ce128 << 2);
    }
    if (*(uint32_u *)&g_1484ce13c != 0) {
        memset(*(uint64_u *)&g_1484ce130, 0, (uint64_t)*(uint32_u *)&g_1484ce138 << 2);
    }
    return;
}
