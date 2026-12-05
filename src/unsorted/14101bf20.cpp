#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14101bf20.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140626730.h"
#include "unsorted/1406bd310.h"
#include "unsorted/140c192b0.h"
#include "unsorted/14101beb0.h"
#include "unsorted/141077b30.h"
#include "unsorted/141093220.h"
#include "unsorted/1416c3540.h"
#include "unsorted/141bdf590.h"
#include "unsorted/142a58930.h"
#include "unsorted/14530d380.h"
#include "unsorted/145647140.h"

void sub_14101bf20(struct s_14101bf20_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v4, *v5, *v6, *v11, *v14, *v19, *v22, *v26;
    bool v3;
    uint32_t v7, v8, v13, v15, v16, v17, v20, v21, v23, v25, v27, v28, v29, v30;
    uint64_t v9, v10, v12, v18, v24, v31;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_68[16];
    uint32_t local_54;
    uint8_t local_50[16];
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
    v1 = (void *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)local_88 = 0x2ff3fad5;
    v2 = (void *)VCALL(v1, 1)(v1, local_88);
    v3 = v2 == NULL;
    if (!v3) {
        VCALL(v2, 1)(v2);
    }
    v4 = (void *)a1->f0xa0_64;
    VCALL(v4, 6)(v4, local_88, ((char *)((void *)a1)) + 176, ((char *)((void *)a1)) + 192);
    VCALL(a1, 16)(a1);
    sub_141bdf590(a1);
    v5 = ((char *)((void *)a1)) + 224;
    local_b8 = *(uint128_t *)local_88;
    sub_1406becb0(v5, &local_b8);
    local_a8 = *(uint128_t *)local_88;
    sub_140626730(v5, &local_a8);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->ctor();
    local_78 = (uint64_t)&g_14658ff50;
    v6 = (void *)a1->f0xa0_64;
    VCALL(v6, 2)(v6, &local_78, local_50);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(&local_78))) != 0) {
        local_54 = 0;
        v7 = a1->f0x200_32;
        v8 = (uint32_t)sub_142a58930(((struct s_142a58930_0 *)(sub_140c1a840())), v7);
        __chkstk();
        v9 = (uint64_t)&local_b8 - ((((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0);
        v10 = *(uint64_u *)local_50;
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[8] = v9;
        *(uint32_u *)local_68 = v8;
        local_90 = v10;
        v11 = (void *)a1->f0x0_64;
        *(ptr_u *)(v9 - 16) = &local_54;
        v12 = VTCALL(v11, 19)(a1, &local_78, &local_90, local_68);
        a1->f0x34_32 = 0;
        *(uint8_t *)&local_50[15] = v12;
        if ((int32_t)local_54 <= 49) {
            v13 = a1->f0x20_32;
            v14 = (void *)a1->f0x28_64;
            v15 = v13 << 4;
            if (v15 == 0) {
                v16 = 0;
            } else {
                v16 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 1424 + (v16 & 0xf)))) break;
                    v17 = v16 + 1;
                    if (v15 == v17) {
                        v16 = v15;
                        break;
                    }
                    v16 = v17;
                }
            }
            v18 = (uint64_t)(v16 >> 4) * 1424 + (v16 & 0xf) * 88;
            if (v18 != (uint64_t)(v13 & 0xfffffff) * 1424) {
                v19 = ((char *)(v14)) + (v18 + 16);
                v20 = v15;
                do {
                    v21 = *(uint32_u *)&local_68[4];
                    if (v21 != 0) {
                        v22 = *(ptr_u *)&local_68[8];
                        v23 = *(uint32_u *)v19;
                        v24 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v22)) + v24) != v23) goto continue_14101c168;
                            v25 = a1->f0x34_32;
                            v26 = (void *)a1->f0x38_64;
                            a1->f0x34_32 = v25 + 1;
                            *(ptr_u *)(((char *)(v26)) + ((uint64_t)v25 << 3)) = ((char *)(v19)) + 8;
                            if (v16 == v20) {
                                v20 = v16;
                                goto continue_b31;
                            }
                            for (;;) {
                                v27 = v16 + 1;
                                if (v27 >= v20) {
                                    if (v27 == v20) break;
                                    v16 = v27;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v27 >> 4) * 1424 + (v27 & 0xf)))) {
                                        v16 = v27;
                                        goto continue_b31;
                                    }
                                    v16 = v27;
                                }
                            }
                            v16 = v20;
                            goto continue_b31;
                        continue_14101c168:
                            v24 = v24 + 4;
                        } while ((uint64_t)v21 << 2 != v24);
                    }
                    sub_141077b30(((struct s_141077b30_0 *)(((char *)(v19)) + 8)));
                    if (v16 != v20) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 1424 + (v16 & 0xf)))) break;
                            v28 = v16 + 1;
                            if (v20 == v28) {
                                v16 = v20;
                                break;
                            }
                            v16 = v28;
                        }
                    }
                    sub_1416c3540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v16);
                    v14 = (void *)a1->f0x28_64;
                    v29 = a1->f0x20_32 << 4;
                    if (v16 == v29) {
                        v20 = v16;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 1424 + (v16 & 0xf)))) {
                                v20 = v29;
                                break;
                            }
                            v30 = v16 + 1;
                            if (v29 == v30) {
                                v20 = v29;
                                v16 = v20;
                                break;
                            }
                            v16 = v30;
                        }
                    }
                continue_b31:
                    v31 = (uint64_t)(v16 & 0xf) * 88 + ((uint64_t)(v16 >> 4) * 1424 + (uint64_t)v14);
                    v19 = (void *)(v31 + 16);
                } while (v31 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 1424 + a1->f0x28_64);
            }
        }
        if (*(uint8_t *)&local_50[15] != 0) {
            sub_141093220(a1);
        }
    }
    a1->f0x9c_8 = 0;
    class_1461ac380__dtor((struct class_1461ac380 *)&local_78);
    if (!v3) {
        VCALL(v2, 2)(v2);
    }
    return;
}
