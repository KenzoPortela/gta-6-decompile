#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142570b90.h"

void sub_142570b90(struct s_142570b90_0 *a1, void *a2, void *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    void *v1, *v9, *v38;
    int32_t v2, v11, v35, v36, v45, v50;
    int8_t v3, v4, v19, v20, v48, v49;
    uint64_t v5, v6, v12, v15, v18, v21, v24, v28, v32, v37, v39, v47;
    v256_t v7, v8, v25, v26, v29, v30, v33, v34, v40, v41, v42;
    uint32_t v10, v17, v22, v23, v27, v31;
    uint128_t v13, v14, v43, v44;
    struct s_142570b90_32 *v16;
    int64_t v46;

    if (__builtin_expect(!!((a1->f0xc9_8 & 0x20) != 0), 0)) {
        sub_142570ef0(a1);
        v1 = (void *)__clobbered_r8;
    } else {
        v1 = a3;
    }
    v2 = a1->f0xa8_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint8_t *)a3;
        v5 = 0;
        do {
            v6 = v5 + 1;
            prefetch_nta(*(uint64_u *)((void *)a1 + (v5 << 3) + 88));
            v5 = v6;
        } while ((uint64_t)v2 != v5);
        v7 = concat256_128(ymm5h, xmm5);
        v8 = v_eq32x8(v7, v7);
        a1->f0x14_32 = a1->f0x10_32;
        v9 = (void *)a1 + 96;
        v10 = 0;
        v11 = v2;
        v12 = (uint64_t)a2;
        v13 = trunc128_256(v8);
        v14 = extract128_256(v8, 128);
        v3 = 0;
        do {
            v15 = v10;
            v16 = *(ptr_u *)((void *)a1 + (v15 << 3) + 88);
            v17 = v16->f0xc0_32;
            v16->f0xc0_32 = v17 & 0xffffefff;
            v18 = (uint64_t)a1 + v15 + 176;
            v19 = *(uint8_t *)v18;
            v20 = v19 & v4;
            if ((v20 & 1) == 0) {
                v21 = v19;
            } else {
                v22 = v16->f0xc4_32;
                v23 = v22 & 0xffffffdf;
                v16->f0xc4_32 = v23;
                if (((uint8_t)v17 & 4) != 0) {
                    v16->f0xc4_32 = v22 | 0x20;
                    v12 = v23;
                    v21 = v19 & 0xfe;
                } else {
                    v24 = VCALL(v16, 19)(v16, v23, v1, u128(0x1, 0x0));
                    v25 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v26 = v_eq32x8(v25, v25);
                    v12 = v19;
                    v1 = (void *)__clobbered_r8;
                    v21 = (uint8_t)v24 != 0 ? (uint32_t)v19 : (uint32_t)(v19 & 0xfe);
                    v13 = trunc128_256(v26);
                    v14 = extract128_256(v26, 128);
                }
            }
            if ((v20 & 2) != 0) {
                v27 = v16->f0xc4_32;
                v16->f0xc4_32 = v27 & 0xffffffdf;
                if ((v16->f0xc0_8 & 4) != 0) {
                    v16->f0xc4_32 = v27 | 0x20;
                    v21 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 0xfd);
                } else {
                    v28 = VCALL(v16, 20)(v16, *(uint32_u *)(a3 + 8), v1, u128(0x1, 0x0));
                    v29 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v30 = v_eq32x8(v29, v29);
                    v21 = (uint8_t)v28 != 0 ? (uint32_t)(uint8_t)v21 : (uint32_t)((uint8_t)v21 & 0xfd);
                    v12 = __clobbered_rdx;
                    v1 = (void *)__clobbered_r8;
                    v13 = trunc128_256(v30);
                    v14 = extract128_256(v30, 128);
                }
            }
            if ((v20 & 4) != 0) {
                v31 = v16->f0xc4_32;
                v16->f0xc4_32 = v31 & 0xffffffdf;
                if ((v16->f0xc0_8 & 4) != 0) {
                    v16->f0xc4_32 = v31 | 0x20;
                    v21 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 0xfb);
                } else {
                    v32 = VCALL(v16, 21)(v16, v12, v1, u128(0x1, 0x0));
                    v33 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v34 = v_eq32x8(v33, v33);
                    v21 = (uint8_t)v32 != 0 ? (uint32_t)(uint8_t)v21 : (uint32_t)((uint8_t)v21 & 0xfb);
                    v13 = trunc128_256(v34);
                    v14 = extract128_256(v34, 128);
                    v1 = (void *)__clobbered_r8;
                    v12 = __clobbered_rdx;
                }
            }
            if ((uint8_t)v21 == 0) {
                v35 = a1->f0xa8_32;
                v36 = v35 - 1;
                if ((int32_t)v10 >= v36) {
                    v1 = (void *)(uint64_t)v35;
                } else {
                    v37 = (int32_t)v10;
                    v38 = v9 + (v37 << 3);
                    v39 = ~v37 + v35;
                    v12 = (v39 + 3) & 0xfffffffffffffffc;
                    v40 = zext256_64(v39 - 1);
                    v41 = xor256(v_shuffle64x4(v40, v40, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v1 = NULL;
                    do {
                        v42 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41), concat256_128(v14, v13));
                        __unknown("unlifted vpmaskmovq mem=read",   v38,   v1,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
                        __unknown("unlifted vpmaskmovq mem=rw",   v38,   v1,   trunc128_256(v42),   v44,   extract128_256(v42, 128),   v43);
                        v1 = v1 + 4;
                    } while (v12 != (uint64_t)v1);
                }
                a1->f0xa8_32 = v36;
                v45 = a1->f0xbc_32 - 1;
                if ((int32_t)v10 >= v45) {
                    v46 = (uint32_t)v45;
                } else {
                    v12 = (int32_t)v10;
                    do {
                        v47 = (uint64_t)a1 + v12;
                        v12 = v12 + 1;
                        *(uint8_t *)(v47 + 176) = *(uint8_t *)(v47 + 177);
                        v46 = (int64_t)(int32_t)a1->f0xbc_32 - 1;
                    } while ((int64_t)v12 < v46);
                }
                a1->f0xbc_32 = v46;
                v16->f0xc2_8 = v16->f0xc2_8 & 0xfe;
                v48 = 0;
                v10 = v10 - 1;
                v11 = v11 - 1;
                v16->f0xc8_8 = v48;
            } else if (v19 != (uint8_t)v21) {
                *(uint8_t *)v18 = v21;
                v49 = v21;
                v16->f0xc8_8 = v49;
            }
            if ((v16->f0xc1_8 & 0x10) != 0) {
                a1->f0xc8_8 = a1->f0xc8_8 & 0xfd;
            }
            v3 = v3 | (uint8_t)v21;
            v50 = v10 + 1;
            v10 = v50;
        } while ((int32_t)v10 < v11);
        a1->f0x14_32 = 0xffffffff;
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_142570ef0(struct s_142570ef0_0 *a1)
{
    int32_t v1, v5, v7, v9, v10, v15;
    uint64_t v2, v3, v4, v16;
    void *v6, *v17;
    struct s_142570ef0_33 *v8;
    uint8_t v11;
    struct s_142570ef0_34 *v12;
    uint32_t v13, v14;
    uint64_t local_108;

    v1 = a1->f0xa8_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 88) + 192;
            *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffeffff;
            v2 = v3;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0xa8_32 = 0;
    a1->f0xbc_32 = 0;
    v5 = a1->f0x10_32;
    if (v5 < 0) {
        a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
        return;
    }
    v6 = *(ptr_u *)((void *)a1 + ((int64_t)v5 << 3) + 32);
    if (v6 == NULL) {
        a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v6 + 200) != 0 || *(int8_t *)(v6 + 197) < 0), 1)) {
        local_108 = (uint64_t)v6;
        v7 = 1;
        for (;;) {
            v8 = *(ptr_u *)((void *)&local_108 + ((int64_t)v7 << 3) - 8);
            if (v8->f0xc8_8 != 0) {
                v9 = a1->f0xa8_32;
                a1->f0xa8_32 = v9 + 1;
                *(ptr_u *)((void *)a1 + ((int64_t)v9 << 3) + 88) = v8;
                v11 = v8->f0xc8_8;
                v10 = a1->f0xbc_32;
                a1->f0xbc_32 = v10 + 1;
                *(uint8_t *)((void *)a1 + v10 + 176) = v11;
                v8->f0xc2_8 = v8->f0xc2_8 | 1;
                v12 = (struct s_142570ef0_34 *)v8->f0x18_64;
                while (v12 != NULL) {
                    v13 = v12->f0xc4_32;
                    if ((int16_t)v13 < 0) break;
                    v12->f0xc4_32 = v13 | 0x8000;
                    v12 = (struct s_142570ef0_34 *)v12->f0x18_64;
                }
            }
            v14 = v8->f0xc4_32;
            v7 = v7 - 1;
            if ((int16_t)v14 > -1) goto continue_b22;
            v8->f0xc4_32 = v14 & 0xffff7fff;
            v15 = v8->f0x68_32;
            if (v15 < 1) goto continue_b22;
            v16 = (int64_t)v15 + 1;
            for (;;) {
                v17 = *(ptr_u *)((void *)v8 + (v16 << 3) + 16);
                if (v17 != NULL) {
                    if (__builtin_expect(!!(*(uint8_t *)(v17 + 200) != 0 || *(int8_t *)(v17 + 197) < 0), 0)) {
                        *(ptr_u *)((void *)&local_108 + ((int64_t)v7 << 3)) = v17;
                        v7 = v7 + 1;
                    }
                }
                v16 = v16 - 1;
                if (v16 < 2) break;
            }
        continue_b22:
            if (v7 == 0) {
                a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
                return;
            }
        }
    }
    a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
    return;
}
