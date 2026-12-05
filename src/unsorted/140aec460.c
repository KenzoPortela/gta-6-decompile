#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aec460.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006be10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/14139b640.h"
#include "unsorted/141626510.h"
#include "unsorted/14209e060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458c4920.h"

uint64_t sub_140aec460(struct s_140aec460_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v5, v8, v10, v13, v14, v18, v21, v23, v24, v26, v27, v34, v35, v37, v39, v44, v45, v47;
    uint32_t v3, v11, v15, v16, v17, v29, v30, v31, v32, v33, v36, v38, v41, v42;
    void *v4, *v6, *v7, *v9, *v19, *v20, *v22, *v25, *v40, *v43;
    struct s_140aec460_38 *v12;
    struct s_140aec460_40 *v28;
    struct s_140aec460_41 *v46;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[24];
    uint8_t local_170[200];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a5;
    sub_144fc9930(&local_198, 0);
    *(uint128_u *)&local_170[176] = 0;
    *(uint32_u *)&local_170[184] = 0xffffffff;
    *(uint128_u *)&local_99[65] = 0;
    *(uint64_u *)&local_99[81] = 0;
    if ((v1 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1498c1854 + 1;
        *(uint32_u *)&g_1498c1854 = v3;
        v2 = ((uint64_t)a1->f0x348_32 << 32) | v3;
    }
    *(uint64_u *)local_188 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 5208;
    v6 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v5 << 3)) + 136);
    sub_140004b40(v6);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 5232;
        v9 = *(ptr_u *)v8;
        if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            local_1a0 = (uint64_t)v9;
            sub_1455db994();
            v9 = (void *)local_1a0;
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
        v9 = *(ptr_u *)v8;
    }
    v10 = sub_14139b640(v9 + 5512, a2, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v5 << 3)) + 129) & 1, 0);
    sub_144d9dab0(v6);
    *(uint32_u *)&local_188[8] = v10;
    *(uint64_u *)&local_188[16] = 0;
    memcpy(local_170, a3, a4 << 3);
    v11 = a5;
    v12 = (struct s_140aec460_38 *)a6;
    *(uint64_u *)&local_170[128] = a4 + 1;
    *(uint32_u *)&local_170[136] = v11;
    *(ptr_u *)&local_170[192] = (void *)sub_140b7b6b0;
    *(v256_u *)&local_170[144] = v256(0, 0, 0, 0);
    if ((void *)local_a8 != v12) {
        v13 = *(uint64_u *)&local_99[81];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_99 & 0xfffffffffffffff0, v11);
        }
        v14 = v12->f0x58_64;
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_99[65] = v12->f0x50_64;
        *(uint64_u *)&local_99[73] = v14;
        *(uint64_u *)&local_99[81] = v12->f0x60_64;
    }
    sub_140004b40(&g_1498c1858);
    v15 = a1->f0x280_32;
    if (v15 != 0) {
        v16 = v15;
    } else {
        sub_14209e060((void *)a1 + 640, 8);
        sub_1458c4920((void *)a1 + 656);
        v16 = a1->f0x280_32;
    }
    v17 = a1->f0x284_32;
    if (v17 == v16) {
        sub_14209e060((void *)a1 + 640, (v16 > 1 ? v16 >> 1 : 1) + v16);
        v18 = a1->f0x284_32;
    } else {
        v18 = v17;
    }
    v19 = (void *)a1->f0x288_64;
    a1->f0x284_32 = v18 + 1;
    if (v19 != NULL) {
        v20 = v19 + (uint64_t)(uint32_t)v18 * 328;
        memcpy(v20, local_188, 200);
        v21 = *(uint64_u *)&local_170[176];
        *(uint64_u *)(v20 + 200) = v21;
        v22 = v20 + 208;
        *(uint32_u *)v22 = 0xffffffff;
        if (v21 != 0) {
            *(uint32_u *)v22 = (uint32_t)sub_145171ec0(v21);
        }
        *(uint64_u *)(v20 + 216) = *(uint64_u *)&local_170[192];
        v23 = *(uint64_u *)&local_99[73];
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v20 + 239) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v20 + 304) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(v20 + 312) = v23;
        *(uint64_u *)(v20 + 320) = *(uint64_u *)&local_99[81];
    }
    if (a4 != 0) {
        local_1a0 = (uint64_t)&a1->f0x290_32;
        v24 = 0;
        do {
            v25 = a3 + (v24 << 3);
            v26 = *(uint64_u *)v25;
            v27 = *(uint64_u *)&g_14abce178;
            if (v27 > v26 || v27 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v26) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = *(uint64_u *)v25;
                }
                v28 = *(ptr_u *)v8;
                if (v28->f0x18d0_64 > v26 || v28->f0x18d8_64 <= v26) goto continue_b31;
            }
            v29 = a1->f0x294_32;
            if (v29 == a1->f0x290_32) {
                if (v29 == 0) {
                    local_1ac = v29 + 1;
                    v30 = v29;
                } else {
                    v31 = a1->f0x2a0_32;
                    if (v31 != 4) {
                        sub_140644b10(local_190, v31);
                        a1->f0x2a0_32 = 4;
                        sub_141626580(a1->f0x298_64);
                        sub_140644920(local_190);
                        v32 = a1->f0x294_32;
                        v33 = v29 + 1;
                        if (v32 != a1->f0x290_32) {
                            v34 = a1->f0x298_64;
                            local_1ac = v33;
                            local_1a8 = v34;
                            v35 = v32;
                            goto L_b41;
                        }
                        local_1ac = v33;
                        v30 = v32;
                    } else {
                        local_1ac = v29 + 1;
                        v30 = v29;
                    }
                }
                v36 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                v37 = sub_144d9c140(8, (uint64_t)v36 << 3);
                v38 = a1->f0x294_32;
                local_1a8 = v37;
                if (v38 != 0) {
                    memcpy(local_1a8, a1->f0x298_64, (uint64_t)v38 << 3);
                }
                v39 = a1->f0x298_64;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                a1->f0x298_64 = local_1a8;
                a1->f0x290_32 = v36;
                v35 = a1->f0x294_32;
            L_b41:
                v40 = (void *)local_1a8;
                a1->f0x294_32 = v35 + 1;
                *(uint64_u *)(v40 + ((uint64_t)(uint32_t)v35 << 3)) = v26;
                v41 = a1->f0x290_32;
                v42 = local_1ac;
                if (v41 > v42) {
                    memset(((uint64_t)local_1ac << 3) + a1->f0x298_64, 0, (uint64_t)(v41 - v42) << 3);
                }
                sub_1458c4a70(local_1a0);
            } else {
                v43 = (void *)a1->f0x298_64;
                a1->f0x294_32 = v29 + 1;
                *(uint64_u *)(v43 + ((uint64_t)v29 << 3)) = v26;
            }
        continue_b31:
            v24 = v24 + 1;
        } while (a4 != v24);
    }
    v44 = *(uint64_u *)local_188;
    sub_144d9dab0(&g_1498c1858);
    v45 = *(uint64_u *)&local_99[81];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v46 = (struct s_140aec460_41 *)a6;
    if (*(uint64_u *)&local_170[176] != 0) {
        sub_145171ef0(*(uint32_u *)&local_170[184]);
    }
    sub_144fd9d80(local_198);
    v47 = v46->f0x60_64;
    if (v47 != 0) {
        ((fn_t)v47)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
    }
    return v44;
}
