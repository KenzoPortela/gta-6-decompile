#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb0b80.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140178600.h"
#include "unsorted/140238170.h"
#include "unsorted/140db6c50.h"
#include "unsorted/142118ad0.h"
#include "unsorted/1421194a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453172d0.h"
#include "unsorted/14559fbd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145a2b500.h"

int8_t sub_140fb0b80(struct s_140fb0b80_0 *a1, struct s_140fb0b80_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    struct s_1453172d0_0 *v2, *v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v21, v24, v28, v34, v36, v37, v40, v41;
    void *v13, *v15, *v17, *v23, *v25, *v26, *v29, *v30, *v32, *v38, *v39, *v42;
    int32_t v14;
    uint8_t v16, v18, v19, v20, v35;
    struct s_142118ad0_2 *v22;
    struct s_142118ad0_3 *v27;
    v256_t v31, v33;
    uint8_t local_348[704];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x34_32;
    *(ptr_u *)&local_348[688] = a1;
    *(ptr_u *)&local_348[616] = a2;
    if (v1 == 0) {
        v2 = (struct s_1453172d0_0 *)a1->f0x0_64;
        *(uint64_u *)&local_348[680] = 0;
        sub_1453172d0(v2, a2, 0, 0);
        a1 = *(ptr_u *)&local_348[688];
    } else {
        v3 = a2->f0x20_64;
        *(uint32_u *)&local_348[700] = a3;
        __chkstk();
        v4 = (uint64_t)local_348 - ((((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0);
        v5 = (struct s_1453172d0_0 *)a1->f0x0_64;
        *(uint64_u *)&local_348[608] = v4;
        *(uint64_u *)&local_348[672] = v1;
        sub_1453172d0(v5, a2, v4, v1);
        v6 = *(uint64_u *)&local_348[672];
        if ((int32_t)v6 < 1) {
            *(uint64_u *)&local_348[680] = 0;
        } else {
            v7 = *(uint32_u *)&local_348[700];
            *(uint64_u *)&local_348[656] = v3;
            *(uint64_u *)&local_348[680] = 0;
            *(uint64_u *)&local_348[624] = v3 + 272;
            *(ptr_u *)&local_348[632] = (void *)a1 + 1216;
            *(ptr_u *)&local_348[640] = (void *)a1 + 1280;
            *(ptr_u *)&local_348[648] = (void *)a1 + 64;
            *(uint64_u *)&local_348[664] = v7;
            v8 = 0;
            v9 = v7;
            do {
                if ((((uint32_t)v7 != -1) & (v8 != v9)) != 0) goto continue_b4;
                v10 = a1->f0x38_64;
                v11 = a1->f0x8_16;
                v12 = v8 << 2;
                v13 = (void *)(v10 + v12);
                v14 = *(uint32_u *)(*(uint64_u *)&local_348[608] + v12);
                v15 = v13 + 1;
                v16 = *(uint8_t *)v15;
                if ((v16 & 1) != 0) {
                    v17 = v13 + 2;
                    v18 = *(uint8_t *)v17;
                    v19 = ~v16;
                    if ((v19 & 3) != 0) {
                        v20 = (v19 & 5) == 0;
                        if (((v18 == 0) | v20) != 0) goto continue_b4;
                        if (v14 != 0) goto L_b25;
                        *(uint8_t *)v15 = v16 & 0xfa;
                        *(uint8_t *)v17 = 0;
                        v21 = (v10 & 0xffffffffffffff00) | v20;
                    } else {
                        v22 = (struct s_142118ad0_2 *)sub_140db71e0(a1, (uint32_t)v8);
                        if ((v19 & 5) != 0) {
                            v7 = *(uint32_u *)&local_348[700];
                            v6 = *(uint64_u *)&local_348[672];
                            v9 = *(uint64_u *)&local_348[664];
                            if (v18 == 0) {
                                a1 = *(ptr_u *)&local_348[688];
                                goto continue_b4;
                            }
                            a1 = *(ptr_u *)&local_348[688];
                            if (v14 != 0) goto L_b25;
                            *(uint8_t *)v15 = v16 | 4;
                            v23 = (void *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v13 * 608);
                            *(uint32_u *)(v4 - 16) = 0;
                            v21 = sub_142118ad0(v13, v23, v22, 0, __unset(stack_28));
                            v9 = *(uint64_u *)&local_348[664];
                            v6 = *(uint64_u *)&local_348[672];
                            v7 = *(uint32_u *)&local_348[700];
                            a1 = *(ptr_u *)&local_348[688];
                            v24 = a1->f0x10_64;
                            *(uint64_u *)(v23 + 560) = v24;
                            *(uint64_u *)(v23 + 568) = v24;
                            v25 = v23 + 1;
                            *(uint8_t *)v25 = *(uint8_t *)v25 & 0xf2;
                        } else {
                            v7 = *(uint32_u *)&local_348[700];
                            v6 = *(uint64_u *)&local_348[672];
                            v9 = *(uint64_u *)&local_348[664];
                            if (v8 != v11) {
                                a1 = *(ptr_u *)&local_348[688];
                                if (v14 == 0) {
                                    *(uint8_t *)v17 = 0;
                                    goto continue_b4;
                                }
                                *(uint8_t *)v17 = v14;
                                goto continue_b4;
                            }
                            a1 = *(ptr_u *)&local_348[688];
                            if (v14 != 0) goto continue_b4;
                            *(uint8_t *)v15 = v16 & 0xfb;
                            v26 = (void *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v13 * 608);
                            v27 = *(ptr_u *)&local_348[656];
                            *(uint32_u *)(v4 - 16) = 0;
                            sub_142118ad0(v13, v26, v22, v27, __unset(stack_28));
                            v9 = *(uint64_u *)&local_348[664];
                            v6 = *(uint64_u *)&local_348[672];
                            v7 = *(uint32_u *)&local_348[700];
                            a1 = *(ptr_u *)&local_348[688];
                            v28 = a1->f0x10_64;
                            v29 = *(ptr_u *)&local_348[624];
                            *(uint64_u *)(v26 + 560) = v28;
                            *(uint64_u *)(v26 + 568) = v28;
                            v30 = v26 + 1;
                            *(uint8_t *)v30 = *(uint8_t *)v30 & 0xf2;
                            v31 = *(v256_u *)v29;
                            v32 = *(ptr_u *)&local_348[632];
                            *(v256_u *)(v32 + 32) = *(v256_u *)(v29 + 32);
                            *(v256_u *)v32 = v31;
                            v21 = *(uint64_u *)&local_348[640];
                            v33 = *(v256_u *)(v26 + 16);
                            *(v256_u *)(v21 + 32) = *(v256_u *)(v26 + 48);
                            *(v256_u *)v21 = v33;
                        }
                    }
                    *(uint64_u *)&local_348[680] = (v21 & 0xffffffffffffff00) | 1;
                    goto continue_b4;
                L_b25:
                    if ((uint32_t)v14 == v18) goto continue_b4;
                    *(uint8_t *)v17 = v14;
                } else {
                    if ((uint8_t)(v8 == v11 ? (uint32_t)(v14 != 0) : (uint32_t)(v14 < 1)) != 0) goto continue_b4;
                    if (v8 >= 2) {
                        v34 = 1;
                        do {
                            if ((uint32_t)v14 == *(uint8_t *)(v10 + (v34 << 2) + 2)) goto continue_b4;
                            v34 = v34 + 1;
                        } while (v8 != v34);
                    }
                    v35 = *(uint8_t *)v13;
                    if (v35 == 255) {
                        *(uint8_t *)v13 = a1->f0x44_8;
                        memset(local_348, 0, 592);
                        *(uint64_u *)&local_348[80] = 0x3f800000;
                        *(uint64_u *)&local_348[88] = 0;
                        *(uint64_u *)&local_348[96] = 0x3f80000000000000;
                        *(uint64_u *)&local_348[104] = 0;
                        *(uint64_u *)&local_348[112] = 0;
                        *(uint64_u *)&local_348[120] = 0x3f800000;
                        *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[176] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_348[240] = 0x3f800000;
                        *(uint64_u *)&local_348[248] = 0;
                        *(uint64_u *)&local_348[256] = 0x3f80000000000000;
                        *(uint64_u *)&local_348[264] = 0;
                        *(uint64_u *)&local_348[272] = 0;
                        *(uint64_u *)&local_348[280] = 0x3f800000;
                        *(v256_u *)&local_348[336] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[320] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[288] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_348[400] = 16;
                        *(uint128_t *)&local_348[544] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint128_t *)&local_348[592] = 0;
                        sub_145a2b500(*(uint64_u *)&local_348[648], local_348);
                        v36 = *(uint64_u *)&local_348[552];
                        if (v36 != 0) {
                            sub_144d9c130(v36);
                        }
                        v37 = *(uint8_t *)v13;
                        a1 = *(ptr_u *)&local_348[688];
                        v38 = (void *)a1->f0x48_64;
                        *(uint8_t *)(v38 + v37 * 608) = v8;
                    } else {
                        v37 = v35;
                        v38 = (void *)a1->f0x48_64;
                    }
                    v39 = v38 + v37 * 608;
                    v40 = sub_1421194a0(v13, v39, *(uint64_u *)&local_348[656], (uint8_t)v14);
                    v41 = a1->f0x10_64;
                    v7 = *(uint32_u *)&local_348[700];
                    v6 = *(uint64_u *)&local_348[672];
                    v9 = *(uint64_u *)&local_348[664];
                    *(uint64_u *)&local_348[680] = (v40 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)(v39 + 560) = v41;
                    *(uint64_u *)(v39 + 568) = v41;
                    v42 = v39 + 1;
                    *(uint8_t *)v42 = *(uint8_t *)v42 & 0xf2;
                }
            continue_b4:
                v8 = v8 + 1;
            } while (v8 != v6);
        }
    }
    sub_14559fbd0(a1, *(uint64_u *)&local_348[616]);
    return (uint8_t)*(uint64_u *)&local_348[680] & 1;
}
