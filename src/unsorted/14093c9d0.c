#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093c9d0.h"
#include "unsorted/1400092e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1440a4180.h"
#include "unsorted/145647140.h"

uint64_t sub_14093c9d0(struct class_14667a960 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint16_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14093c9d0_32 *v1;
    uint64_t v2, v6, v14, v15, v16, v22, v23, v25, v29, v32, v39;
    uint32_t v3, v4, v7, v8, v9, v10, v19, v21, v24, v26, v30, v33, v34, v35, v36, v37, v38;
    uint8_t v5;
    int8_t v11;
    struct s_14093c9d0_33 *v12;
    bool v13;
    struct s_1440a4e40_1 *v17;
    void *v18, *v20, *v31;
    int32_t v27, v28;
    uint8_t local_58[12];
    uint8_t local_4c[12];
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
    v1 = (struct s_14093c9d0_32 *)a9;
    v2 = a2;
    v3 = a6;
    v4 = a5;
    v5 = v1->f0x2c_8;
    if ((v5 & 2) != 0) {
        if ((v5 & 4) == 0) {
            v6 = (uint64_t)v1 - a1->f0x28_64;
            v7 = v1->f0x28_32;
            if (v7 != 0x98e1750c) {
                if (v7 != 0x7aaa9f60) {
                    if (v7 == 0xf791a95f && ((uint8_t)v3 & 0x70) != 0) {
                        v8 = *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4);
                        *(uint32_u *)(a3 + ((uint64_t)v8 << 3) + 4) = (uint32_t)(v6 >> 4) * 0xaaaaaaab;
                    }
                } else if ((v3 & 0x700) != 0) {
                    v9 = *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + (v2 << 1) + 2;
                    *(uint32_u *)(a3 + ((uint64_t)v9 << 3) + 4) = (uint32_t)(v6 >> 4) * 0xaaaaaaab;
                }
            } else if (((uint8_t)v3 & 7) != 0) {
                v10 = v2 + *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + 1;
                *(uint32_u *)(a3 + ((uint64_t)v10 << 3) + 4) = (uint32_t)(v6 >> 4) * 0xaaaaaaab;
            }
        }
        v11 = v1->f0x27_8;
        v12 = (struct s_14093c9d0_33 *)a8;
        v13 = v11 < 0;
        if ((v13 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)v1->f0x20_16) != 0) {
            v14 = v12->f0x6c_16;
            *(ptr_u *)&local_4c[4] = a1;
            __chkstk();
            v15 = (uint64_t)local_58 - ((uint32_t)((v14 << 1) + 15) & 0xfffffff0);
            v16 = v1->f0x18_64;
            v17 = (struct s_1440a4e40_1 *)v12->f0x48_64;
            v18 = (void *)v12->f0x28_64;
            *(uint64_u *)(v15 - 16) = v15;
            *(ptr_u *)(v15 - 8) = local_4c;
            sub_1440a7840(v18, v17, v4, v13 ? (uint64_t)&v1->f0x18_64 : (v16 != 0 ? v16 : (uint64_t)&g_14678d1bb), __unset(stack_28), __unset(stack_30));
            v19 = *(uint32_u *)local_4c;
            if (v19 == 0) {
                a3 = (void *)(uint64_t)v19;
                return (uint64_t)a3;
            }
            v20 = (void *)v12->f0x28_64;
            v21 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)(*(uint64_u *)&local_4c[4] + 40)) >> 4) * 0xaaaaaaab;
            v22 = 0;
            do {
                v23 = *(uint16_u *)(v15 + (v22 << 1));
                v24 = v1->f0x28_32;
                v25 = ((uint32_t)(v23 * 5) << 4) + (uint64_t)v20;
                if (v24 == 0x98e1750c) {
                    if ((*(uint8_t *)(v25 + 64) & 7) == 0) goto continue_14093cc87;
                    v26 = *(uint32_u *)(a4 + (v23 << 3) + 4) + (a2 + 1);
                } else if (v24 == 0x7aaa9f60) {
                    if ((*(uint8_t *)(v25 + 65) & 7) == 0) goto continue_14093cc87;
                    v26 = *(uint32_u *)(a4 + (v23 << 3) + 4) + (uint32_t)((v2 << 1) + 2);
                } else {
                    if (v24 != 0xf791a95f || (*(uint8_t *)(v25 + 64) & 0x70) == 0) goto continue_14093cc87;
                    v26 = *(uint32_u *)(a4 + (v23 << 3) + 4);
                }
                *(uint32_u *)(a3 + ((uint64_t)v26 << 3) + 4) = v21;
            continue_14093cc87:
                v22 = v22 + 1;
            } while (v19 != v22);
            a3 = (void *)(uint64_t)v19;
        } else {
            v27 = a7;
            v28 = v4 + 1;
            if (v28 >= v27) {
                return (uint64_t)a3;
            }
            v29 = (uint64_t)a4 + ((int64_t)v28 << 3) + 4;
            v30 = (uint32_t)(((uint64_t)v1 - a1->f0x28_64) >> 4) * 0xaaaaaaab;
            v31 = (void *)((int64_t)v28 * 80 + v12->f0x28_64 + 64);
            v32 = 0;
            for (;;) {
                v33 = v1->f0x28_32;
                if (v33 != 0x98e1750c) {
                    if (v33 != 0x7aaa9f60) {
                        if (v33 == 0xf791a95f && (*(uint8_t *)v31 & 0x70) != 0) {
                            v34 = *(uint32_u *)(v29 + (v32 << 3));
                            *(uint32_u *)(a3 + ((uint64_t)v34 << 3) + 4) = v30;
                        }
                    } else if ((*(uint8_t *)(v31 + 1) & 7) != 0) {
                        v35 = *(uint32_u *)(v29 + (v32 << 3)) + (v2 << 1) + 2;
                        *(uint32_u *)(a3 + ((uint64_t)v35 << 3) + 4) = v30;
                    }
                } else if ((*(uint8_t *)v31 & 7) != 0) {
                    v36 = *(uint32_u *)(v29 + (v32 << 3)) + (a2 + 1);
                    *(uint32_u *)(a3 + ((uint64_t)v36 << 3) + 4) = v30;
                }
                v32 = v32 + 1;
                if (~v4 + v27 == (uint32_t)v32) break;
                v31 = v31 + 80;
            }
        }
    } else {
        v37 = (uint32_t)(((uint64_t)v1 - a1->f0x28_64) >> 4) * 0xaaaaaaab;
        v38 = v1->f0x28_32;
        if (v38 != 0x98e1750c) {
            if (v38 != 0xf791a95f) {
                if (v38 != 0x7aaa9f60 || (v3 & 0x700) == 0) {
                    return (uint64_t)a3;
                }
                v39 = (uint32_t)(*(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + (v2 << 1) + 2);
            } else {
                if (((uint8_t)v3 & 0x70) == 0) {
                    return (uint64_t)a3;
                }
                v39 = *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4);
            }
        } else {
            if (((uint8_t)v3 & 7) == 0) {
                return (uint64_t)a3;
            }
            v39 = (uint32_t)(v2 + *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + 1);
        }
        *(uint32_u *)(a3 + (v39 << 3) + 4) = v37;
    }
    return (uint64_t)a3;
}
