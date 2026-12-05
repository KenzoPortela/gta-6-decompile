#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140428560.h"
#include "unsorted/140428a80.h"
#include "unsorted/14042a0a0.h"
#include "unsorted/14042a110.h"
#include "unsorted/1415804e0.h"
#include "unsorted/145267140.h"

void sub_140428560(struct s_140428560_0 *a1)
{
    uint8_t v1, v2, v12;
    void *v3, *v6, *v7, *v13, *v19, *v20, *v29, *v30, *v31;
    uint16_t v4, v14, v17, v24, v25, v28, v36;
    uint64_t v5, v8, v9, v15, v21, v32, v34, v37, v44, v53, v58;
    uint32_t v10, v18, v33, v35;
    struct s_140428560_32 *v11;
    struct s_140428560_33 *v16;
    uint128_t v22, v26, v45, v46, v50, v62, v64, v65;
    float v23, v40;
    bool v27;
    v256_t v38, v39, v41, v42, v43, v47, v48, v49, v51, v52, v54, v55, v56, v57, v59, v60, v61, v63, v66;

    if (a1->f0x1d0_64 == 0) {
        if (a1->f0x1e8_16 != 0) {
            a1->f0x1d0_64 = *(uint64_u *)a1->f0x1e0_64;
            v1 = 0;
            a1->f0x1d8_8 = v1;
        }
    } else {
        v2 = 1;
        a1->f0x1d8_8 = v2;
    }
    v3 = (void *)a1->f0x200_64;
    v4 = a1->f0x208_16;
    v5 = (uint64_t)v4 << 2;
    v6 = ((char *)(v3)) + v5;
    if (v4 == 0) {
        v7 = v3;
    } else {
        v8 = 0;
        for (;;) {
            v7 = ((char *)(v3)) + v8;
            if (*(uint32_u *)v7 == 0) break;
            v8 = v8 + 4;
            if (v5 == v8) {
                v7 = v6;
                goto L_b8;
            }
        }
        if (v5 - 4 != v8) {
            v9 = v8 + 4;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v3)) + v9);
                if (v10 != 0) {
                    *(uint32_u *)v7 = v10;
                    v7 = ((char *)(v7)) + 4;
                }
                v9 = v9 + 4;
                if ((uint32_t)v4 << 2 == v9) break;
            }
        }
    }
L_b8:
    sub_141580b80(((struct s_140040120_33 *)(((char *)((void *)a1)) + 512)), v7, v6);
    v11 = (struct s_140428560_32 *)a1->f0x1d0_64;
    v12 = v11->f0x1c0_8;
    if (v11->f0x8_32 == 0xff387e65) {
        v11->f0x8_32 = a1->f0x8_32;
        v11 = (struct s_140428560_32 *)a1->f0x1d0_64;
    }
    VCALL(v11, 5)(v11);
    v13 = (void *)a1->f0x1e0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)(a1->f0x1d0_64 + 120);
    a1->f0x1c0_8 = v12;
    v14 = a1->f0x1e8_16;
    if (v14 == 0) {
        a1->f0x1f8_16 = 0;
        a1->f0x218_16 = 0;
    } else {
        v15 = 0;
        do {
            v16 = ((struct s_140428560_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
            if (v16->f0x8_32 == 0xff387e65) {
                v16->f0x8_32 = a1->f0x8_32;
            }
            v16->f0x190_8 = 0;
            VCALL(v16, 5)(v16);
            v15 = v15 + 8;
            v16->f0x1c0_8 = v12;
        } while ((uint32_t)v14 << 3 != v15);
        v17 = a1->f0x1e8_16;
        if (a1->f0x1fa_16 >= v17) {
            a1->f0x1f8_16 = v17;
            if (v17 == 0) {
                a1->f0x218_16 = 0;
                v18 = 0;
                a1->f0x1c8_32 = v18;
                ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)a1))->vf5(); return;
            }
        } else {
            sub_14042a110(((struct s_140123730_33 *)(((char *)((void *)a1)) + 496)), v17, a1->f0x1f8_16);
            a1->f0x1f8_16 = v17;
        }
        v19 = (void *)a1->f0x1e0_64;
        v20 = (void *)a1->f0x1f0_64;
        v21 = 0;
        v22 = 0;
        do {
            v23 = as_f32((uint32_t)v22) + *(float_u *)(*(uint64_u *)(((char *)(v19)) + (v21 << 3)) + 40);
            v22 = insert128(v22, as_u32(v23), 0, 32);
            *(float_u *)(((char *)(v20)) + (v21 << 2)) = v23;
            v21 = v21 + 1;
        } while (v17 != v21);
        v24 = a1->f0x1e8_16;
        if (a1->f0x21a_16 >= v24) {
            v25 = v24;
            v26 = 0;
        } else {
            sub_14042a0a0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 528)), v24, a1->f0x218_16);
            v25 = a1->f0x1e8_16;
            v21 = __clobbered_rdx;
            v26 = __clobbered_ymm6h;
        }
        a1->f0x218_16 = v24;
        v27 = v25 == 0;
        if (!v27) {
            v28 = a1->f0x208_16;
            v29 = (void *)a1->f0x210_64;
            if (v28 != 0) {
                v30 = (void *)a1->f0x1e0_64;
                v31 = (void *)a1->f0x200_64;
                v32 = 0;
                do {
                    v33 = *(uint32_u *)(*(uint64_u *)(((char *)(v30)) + (v32 << 3)) + 8);
                    v34 = 1;
                    do {
                        v35 = *(uint32_u *)(((char *)(v31)) + (v34 << 2) - 4);
                        if (v34 >= v28) break;
                        v34 = v34 + 1;
                    } while (v33 != v35);
                    *(uint8_t *)(((char *)(v29)) + v32) = v33 != v35;
                    v32 = v32 + 1;
                } while (v32 != v25);
            } else {
                memset(v29, (v21 & 0xffffffffffffff00) | 1, v25);
                v26 = __clobbered_ymm6h;
            }
        }
        v36 = a1->f0x1f8_16;
        if (!(v23 > 0.0f)) {
            if (v36 != 0) {
                v37 = a1->f0x1f0_64;
                v38 = concat256_128(v26, v22);
                v39 = zext256_64((uint64_t)v36 - 1);
                v40 = 1.0f / (float)(int32_t)(uint32_t)v36;
                v41 = xor256(v_shuffle64x4(v39, v39, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v42 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v40)), zext256_32(as_u32(v40)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14616c200);
                v43 = zext256_32(as_u32(v40 * 8.0f));
                v44 = 0;
                v45 = trunc128_256(v42);
                v46 = extract128_256(v42, 128);
                do {
                    v47 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                    v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)));
                    v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v_eq32x8(v38, v38));
                    v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
                    v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v37,   v44,   v45,   trunc128_256(v51),   v46,   extract128_256(v51, 128));
                    v52 = v_fadd32x8(concat256_128(v46, v45), v_shuffle32x8(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0));
                    v44 = v44 + 8;
                    v45 = trunc128_256(v52);
                    v46 = extract128_256(v52, 128);
                } while (((uint32_t)((uint64_t)v36 + 7) & 0xfffffff8) != v44);
            }
        } else if (v36 != 0) {
            v53 = a1->f0x1f0_64;
            v54 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v55 = zext256_64((uint64_t)v36 - 1);
            v56 = xor256(v_shuffle64x4(v55, v55, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v57 = zext256_32(as_u32(1.0f / v23));
            v58 = 0;
            do {
                v59 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
                v61 = xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v_eq32x8(v54, v54));
                v62 = ((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61));
                v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v53,   v58,   trunc128_256(v63),   extract128_256(v63, 128),   &v64,   &v65);
                v66 = v_fmul32x8(concat256_128(v64, v65), v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v53,   v58,   trunc128_256(v63),   trunc128_256(v66),   extract128_256(v63, 128),   extract128_256(v66, 128));
                v58 = v58 + 8;
            } while (((uint32_t)((uint64_t)v36 + 7) & 0xfffffff8) != v58);
        }
        if (!v27) {
            v18 = *(uint32_u *)(*(uint64_u *)a1->f0x1e0_64 + 48);
            a1->f0x1c8_32 = v18;
            ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)a1))->vf5(); return;
        }
    }
    v18 = 0;
    a1->f0x1c8_32 = v18;
    ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)a1))->vf5(); return;
}

uint64_t class_1463d5d60::vf5()
{
    uint32_t v1;
    uint64_t v2;

    ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)this))->vf5();
    this->f0x18e_8 = (this->f0x18e_8 & 0x7f) | (~this->f0x1c8_8 << 7);
    v1 = this->f0x1b0_32;
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v1, this->f0x1b4_32)));
    } else {
        v2 = 0;
    }
    this->f0x1a8_64 = v2;
    return v2;
}

void class_1463d5cd0::vf5()
{
    if ((int8_t)this->f0x1c0_8 < 5) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5(); return;
    }
    this->f0x1c0_8 = 255;
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5(); return;
}
