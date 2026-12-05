#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140055660.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400555d0.h"
#include "unsorted/144da2930.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e7d710.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14509fb10.h"
#include "unsorted/145647140.h"

int32_t sub_140055660(struct s_140055660_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    uint128_t xmm4;
    uint8_t v1;
    uint32_t v2, v3, v7, v9, v12, v13, v14, v15, v18, v21;
    struct s_140055660_32 *v4;
    int16_t v5;
    uint64_t v6, v8, v10, v16, v19, v20, v22, v32, v33, v34, v39, v40, v41;
    void *v11, *v17;
    uint128_t v23, v26, v28, v29, v30, v31, v37;
    v256_t v24, v25, v27, v35, v36, v38, v42, v43, v44, v45;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm10;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x28_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        return v2;
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_140055660_32 *)sub_144e4c850(a2, a3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = v4->f0x34_16;
    __chkstk();
    v6 = (uint64_t)&local_88 - ((uint64_t)(((int64_t)v5 << 2) + 15) & 0xfffffffffffffff0);
    if (v5 == 0) {
        v7 = v3;
        v8 = a1->f0x10_64;
    } else {
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = (void *)sub_140055ab0(v4->f0x18_64, v4->f0x20_64, (uint16_t)v9);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = (uint32_t)sub_144fc21d0(v11, 0);
            }
            *(uint32_u *)(v6 + v10) = v12;
            v10 = v10 + 4;
            v13 = v9 + 1;
            v14 = (int16_t)v4->f0x34_16;
            if (v13 < v14) {
                v9 = v13;
            } else {
                break;
            }
        }
        v15 = a1->f0xc_32;
        if (v15 == 0) {
            v8 = v14;
            a1->f0x28_8 = 1;
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v8 = a1->f0x10_64;
        if (v9 != -1) {
            v16 = 0;
            do {
                v17 = (void *)(v8 + v16 * 12);
                v18 = *(uint32_u *)(v17 + 8);
                v19 = v6;
                v20 = v10;
                for (;;) {
                    if (*(uint32_u *)v19 == v18) {
                        v21 = (v19 - v6) >> 2;
                        break;
                    }
                    if (v20 == 4) {
                        v21 = 0xffffffff;
                        break;
                    }
                    v19 = v19 + 4;
                    v20 = v20 - 4;
                }
                v16 = v16 + 1;
                *(uint32_u *)(v17 + 4) = v21;
            } while (v16 != v15);
            a1->f0x28_8 = 1;
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v7 = v15;
    }
    v22 = v7;
    v23 = v_eq32x4(xmm4, xmm4);
    v24 = zext256_64(v22 - 1);
    v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
    v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
    v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v28 = u128(0x1, 0x0);
    v8 = v8 + 88;
    v29 = u128(0x3, 0x2);
    v30 = u128(0x5, 0x4);
    v31 = u128(0x7, 0x6);
    v32 = (v22 + 7) & 0xfffffffffffffff8;
    for (;;) {
        v33 = v_truncsats32to16x4(v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v26));
        v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v23);
        if (((uint8_t)v34 & 1) != 0) {
            *(uint32_u *)(v8 - 84) = 0xffffffff;
        }
        if (((uint8_t)(v34 >> 16) & 1) != 0) {
            *(uint32_u *)(v8 - 72) = 0xffffffff;
        }
        v35 = concat256_128(v29, v28);
        v36 = concat256_128(v31, v30);
        v37 = v_truncsats32to16x8(v36);
        v38 = concat256_128(v37, v_truncsats32to16x8(v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
        v39 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v23);
        if (((uint8_t)v39 & 1) != 0) {
            *(uint32_u *)(v8 - 60) = 0xffffffff;
        }
        if (((uint8_t)(v39 >> 16) & 1) != 0) {
            *(uint32_u *)(v8 - 48) = 0xffffffff;
        }
        v40 = v_truncsats32to16x4(v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v26));
        v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v23);
        if (((uint8_t)(v41 >> 32) & 1) != 0) {
            *(uint32_u *)(v8 - 36) = 0xffffffff;
        }
        if (((uint8_t)(v41 >> 48) & 1) != 0) {
            *(uint32_u *)(v8 - 24) = 0xffffffff;
        }
        v42 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v43 = concat256_128(v_truncsats32to16x8(v42), v37);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v23) >> 32) & 1) != 0) {
            *(uint32_u *)(v8 - 12) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v23) >> 48) & 1) != 0) {
            *(uint32_u *)v8 = 0xffffffff;
        }
        v8 = v8 + 96;
        v44 = v_add64x4(v35, v256(0x8, 0x8, 0x8, 0x8));
        v45 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
        if (v32 == 8) {
            a1->f0x28_8 = 1;
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v28 = trunc128_256(v44);
        v29 = extract128_256(v44, 128);
        v30 = trunc128_256(v45);
        v31 = extract128_256(v45, 128);
        v32 = v32 - 8;
    }
}

int8_t sub_140055980(struct s_140055980_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v4, v9;
    void *v2, *v6, *v7, *v10;
    uint64_t v3, v11;
    uint8_t v5;
    struct s_140055980_32 *v8;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            rax = sub_14509fb10(*(uint64_u *)(v2 + v3));
            if ((uint8_t)rax == 0) {
                return 0;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v4 = a1->f0x3c_32;
    v5 = 1;
    if (v4 == 0) {
        return v5;
    }
    v6 = (void *)a1->f0x40_64;
    v7 = v6;
    do {
        v8 = *(ptr_u *)v7;
        v9 = v8->f0xf4_32;
        if (v9 == 0) goto continue_140055a05;
        v10 = (void *)v8->f0xf8_64;
        v11 = 0;
        do {
            if ((*(uint8_t *)(v10 + v11 + 68) & 1) == 0) {
                return 0;
            }
            v11 = v11 + 80;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 6) != v11);
    continue_140055a05:
        v7 = v7 + 8;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v4 << 3));
    return v5;
}

__regs_t sub_140055a10(struct class_1461d96f0 *a1, struct s_140055a10_1 *a2)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint32_t v4;

    if (a2 == NULL) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144e7d710)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    if (a2->f0x650_8 == 0) {
        v3 = sub_144da31b0((void *)a1 + 840);
        if (v3 != 0) {
            return __regs(  v3,   v2);
        }
        v4 = a2->f0x61c_32;
        v3 = sub_144da2930(v4);
        if ((uint8_t)v3 != 0 && v4 == a1->f0x3c4_32) {
            if (sub_144da31b0((void *)a1 + 824) != 0) {
                return __tailcall(sub_1400555d0(a1, 2));
            }
            v3 = sub_144da31b0((void *)a1 + 832);
            if (v3 != 0) {
                return __tailcall(sub_1400555d0(a1, 2));
            }
        }
        return __regs(  v3,   v2);
    }
    return __tailcall(sub_1400555d0(a1, 4));
}

uint64_t sub_140055ab0(struct s_140055ab0_0 *a1, void *a2, int16_t a3)
{
    if (a3 == -1) {
        return (uint64_t)&g_14678d1bb;
    }
    return sub_140055ae0(a1->f0x18_64, *(uint32_u *)(a2 + (int64_t)a3 * 112 + 8));
}

uint64_t sub_140055ae0(struct s_140055ae0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    if ((uint8_t)sub_140047dc0(a1, a2, &local_c) == 0) {
        v1 = (uint64_t)"BONE_NOT_FOUND";
    } else {
        v1 = *(uint64_u *)(a1->f0x28_64 + (int64_t)(int32_t)local_c * 80 + 48);
    }
    return v1;
}
