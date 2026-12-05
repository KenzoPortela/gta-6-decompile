#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba3960.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14019a000.h"
#include "unsorted/14067b160.h"
#include "unsorted/140b7b4f0.h"
#include "unsorted/1420a22b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eac490.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/145121f70.h"

__regs_t class_1465603d8::vf1(struct s_14067b160_1 *a2, uint8_t a3)
{
    struct s_140ba3960_32 *v1;
    uint32_t v2, v6, v15, v20, v31;
    uint64_t v3, v8, v10, v11, v14, v17, v22, v24, v26, v27, v30;
    struct s_140ba3960_34 *v4;
    uint16_t v5, v19, v33;
    void *v7, *v21;
    struct s_140ba3960_38 *v9;
    struct s_140ba3960_35 *v12, *v16, *v28;
    int64_t v13, v29;
    struct s_140ba3960_36 *v18;
    uint128_t v23;
    struct s_140ba3960_37 *v25;
    struct s_140ba3960_33 *v32;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_c8[16];

    v1 = (struct s_140ba3960_32 *)sub_145121f70();
    if (v1 != NULL) {
        if (v1->f0x78_64 == this->f0x270_64) {
            v2 = v1->f0x80_32;
            *(ptr_u *)local_e0 = a2;
            if (a2 != NULL) {
                a2->f0x38_16 = a2->f0x38_16 + 1;
            }
            sub_1420a22b0(((struct s_14535f4c0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1420a22b0_1 *)(local_c8)), local_e0);
            v3 = *(uint64_u *)local_c8 + ((uint64_t)*(uint32_u *)&local_c8[12] << 7);
            v4 = ((struct s_14067b160_1 *)(*(ptr_u *)local_e0));
            if (v4 != NULL) {
                v5 = v4->f0x38_16;
                v4->f0x38_16 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
            v6 = *(uint32_u *)(v3 + 8);
            v7 = *(ptr_u *)(v3 + 16);
            if (v6 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                while (*(uint64_u *)(((char *)(v7)) + (v8 << 3)) == 0) {
                    v8 = v8 + 1;
                    if (v6 == v8) {
                        return __tailcall(sub_144eac490(v1, v2));
                    }
                }
            }
            if ((uint32_t)v8 == v6) {
                return __tailcall(sub_144eac490(v1, v2));
            }
            v9 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 3))));
            for (;;) {
                v10 = v9->f0x20_64;
                if (v10 == 0) {
                    v11 = __clobbered_rdx;
                } else {
                    v12 = (struct s_140ba3960_35 *)this->f0x270_64;
                    v13 = sub_140b7b4f0(v12->f0x4_32, ((void *)(v12->f0x8_64)), v10);
                    sub_144eac490(v1, (uint32_t)v13);
                    v11 = (uint32_t)v13;
                    v9 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 3))));
                }
                v14 = VCALL(a2, 1)(a2, v11, v10);
                if (v9->f0x10_8 == 0) {
                    VCALL(v9, 5)(v9, v14);
                }
                for (;;) {
                    v15 = (uint32_t)v8 + 1;
                    if (v15 >= v6) {
                        if (v15 == v6) {
                            return __tailcall(sub_144eac490(v1, v2));
                        }
                        v8 = v15;
                    } else {
                        v9 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v15 << 3))));
                        if (v9 != NULL) break;
                        v8 = v15;
                    }
                }
                v8 = v15;
            }
        }
    }
    if (a3 == 0) {
        v16 = (struct s_140ba3960_35 *)this->f0x270_64;
        sub_144eac4a0(((struct s_140ba3960_32 *)(local_c8)), ((struct s_140003340_34 *)(v16->f0xd0_64)), v16, 0xffffffff);
        local_e8 = (uint64_t)a2;
        if (a2 != NULL) {
            a2->f0x38_16 = a2->f0x38_16 + 1;
        }
        sub_1420a22b0(((struct s_14535f4c0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1420a22b0_1 *)(local_e0)), &local_e8);
        v17 = *(uint64_u *)local_e0 + ((uint64_t)*(uint32_u *)&local_e0[12] << 7);
        v18 = (struct s_140ba3960_36 *)local_e8;
        if (v18 != NULL) {
            v19 = v18->f0x38_16;
            v18->f0x38_16 = v19 - 1;
            if (v19 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
        }
        v20 = *(uint32_u *)(v17 + 8);
        v21 = *(ptr_u *)(v17 + 16);
        if (v20 == 0) {
            v22 = 0;
        } else {
            v22 = 0;
            while (*(uint64_u *)(((char *)(v21)) + (v22 << 3)) == 0) {
                v22 = v22 + 1;
                if (v20 == v22) {
                    ((void (*)(FD_ANYARGS))sub_144eac600)(local_c8,   &v23,   &v24);
                    return __regs(  v24,   v23);
                }
            }
        }
        if ((uint32_t)v22 == v20) {
            ((void (*)(FD_ANYARGS))sub_144eac600)(local_c8,   &v23,   &v24);
            return __regs(  v24,   v23);
        }
        v25 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v22 << 3))));
        for (;;) {
            v26 = v25->f0x20_64;
            if (v26 == 0) {
                v27 = __clobbered_rdx;
            } else {
                v28 = (struct s_140ba3960_35 *)this->f0x270_64;
                v29 = sub_140b7b4f0(v28->f0x4_32, ((void *)(v28->f0x8_64)), v26);
                sub_144eac490(((struct s_140ba3960_32 *)(local_c8)), (uint32_t)v29);
                v27 = (uint32_t)v29;
            }
            v30 = VCALL(a2, 1)(a2, v27, v26);
            if (v25->f0x10_8 == 0) {
                VCALL(v25, 5)(v25, v30);
            }
            for (;;) {
                v31 = (uint32_t)v22 + 1;
                if (v31 >= v20) {
                    if (v31 == v20) {
                        ((void (*)(FD_ANYARGS))sub_144eac600)(local_c8,   &v23,   &v24);
                        return __regs(  v24,   v23);
                    }
                    v22 = v31;
                } else {
                    v25 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)v31 << 3))));
                    if (v25 != NULL) break;
                    v22 = v31;
                }
            }
            v22 = v31;
        }
    }
    *(ptr_u *)local_e0 = a2;
    if (a2 != NULL) {
        a2->f0x38_16 = a2->f0x38_16 + 1;
    }
    ((void (*)(FD_ANYARGS))sub_140ba3c10)(((char *)((void *)this)) + 8, local_c8, local_e0,   &v24,   &v23);
    v32 = ((struct s_14067b160_1 *)(*(ptr_u *)local_e0));
    if (v32 != NULL) {
        v33 = v32->f0x38_16;
        v32->f0x38_16 = v33 - 1;
        if (v33 == 1) {
            VCALL(v32, 0)(v32, 1,   &v23,   &v24);
        }
    }
    return __regs(  v24,   v23);
}

void sub_140ba3c10(struct s_140ba3c10_0 *a1, struct s_140ba3c10_1 *a2, void *a3)
{
    uint32_t v1, v3, v15, v17;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14;
    void *v9;
    uint8_t v16;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b15;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = v3 & (uint32_t)v7;
        v9 = (void *)(v5 + (v8 << 3));
        v10 = *(uint64_u *)v9;
        v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        if (((v12 >> 33) ^ v12) != v7) {
            for (;;) {
                if (v10 == 0) break;
                v8 = (uint32_t)(((uint64_t)v9 - v5 + 8) >> 3) & v3;
                v9 = (void *)(v5 + (v8 << 3));
                v10 = *(uint64_u *)v9;
                v13 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                if (((v14 >> 33) ^ v14) == v7) goto L_b12;
            }
            v15 = a1->f0x4_32;
            if (v15 == v1 * 75 / 100) goto continue_b15;
            *(uint64_u *)v9 = v2;
            *(uint64_u *)a3 = 0;
            a1->f0x4_32 = v15 + 1;
            v16 = 1;
            v8 = ((uint64_t)v9 - v5) >> 3;
            for (;;) {
                if (v1 == (uint32_t)v8) {
                    v8 = v1;
                    goto break_b9;
                }
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v8 << 3)) != 0) goto break_b9;
                v8 = (uint32_t)v8 + 1;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v8) {
            v16 = 0;
            v8 = v1;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v8 << 3)) != 0) {
                v16 = 0;
                goto break_b9;
            }
            v17 = (uint32_t)v8 + 1;
            v8 = v17;
        } while (v1 != v17);
        v16 = 0;
        v8 = v1;
        break;
    continue_b15:
        sub_140ba3dc0(a1, v1 << 1);
    }
break_b9:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v16;
    return;
}

void sub_140ba3dc0(struct s_140ba3dc0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v13, *v19;
    uint32_t v2, v3, v12;
    v256_t v5, v6, v10;
    uint64_t v7, v8, v11, v14, v15, v16, v17, v18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
    v5 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((char *)(v4)) + v7;
        v10 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
        __unknown("unlifted vpmaskmovq mem=rw",   v4,   v8,   0,   trunc128_256(v10),   0,   extract128_256(v10, 128));
        v8 = v8 + 4;
        v7 = v7 + 32;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v8);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v11 = a1->f0x8_64;
    v12 = a1->f0x0_32 - 1;
    v13 = v1;
    do {
        v14 = *(uint64_u *)v13;
        if (v14 == 0) goto continue_140ba3f39;
        v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
        v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
        v17 = v12 & ((uint32_t)(v16 >> 33) ^ (uint32_t)v16);
        for (;;) {
            v18 = v17 << 3;
            v19 = (void *)(v11 + v18);
            if (*(uint64_u *)v19 == 0) break;
            v17 = v12 & (uint32_t)((v11 + 8 + v18 - v11) >> 3);
        }
        *(uint64_u *)v19 = v14;
        *(uint64_u *)v13 = 0;
    continue_140ba3f39:
        v13 = ((char *)(v13)) + 8;
    } while ((uint64_t)v13 != (uint64_t)v1 + ((uint64_t)v2 << 3));
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
