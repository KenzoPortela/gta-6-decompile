#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/text/text_14042a0a0.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"

uint64_t sub_140428560(struct s_140428560_0 *a1)
{
    uint8_t v1, v2, v14;
    void *v3, *v6, *v7, *v15, *v22, *v23, *v32, *v33, *v34;
    uint16_t v4, v16, v20, v27, v28, v31, v39;
    uint64_t v5, v8, v9, v10, v11, v17, v18, v24, v35, v37, v40, v42, v48, v57, v59, v63;
    uint32_t v12, v21, v36, v38;
    struct s_140428560_32 *v13;
    struct s_140428560_33 *v19;
    uint128_t v25, v29, v49, v50, v54, v67, v69, v70;
    float v26, v44;
    bool v30;
    v256_t v41, v43, v45, v46, v47, v51, v52, v53, v55, v56, v58, v60, v61, v62, v64, v65, v66, v68, v71;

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
        v8 = v5 - 4;
        v9 = 0;
        for (;;) {
            v7 = ((char *)(v3)) + v9;
            if (*(uint32_u *)v7 == 0) break;
            v9 = v9 + 4;
            if (v5 == v9) {
                v7 = v6;
                goto L_b8;
            }
        }
        if (v8 != v9) {
            v10 = (uint32_t)v4 << 2;
            v11 = v9 + 4;
            for (;;) {
                v12 = *(uint32_u *)(((char *)(v3)) + v11);
                if (v12 != 0) {
                    *(uint32_u *)v7 = v12;
                    v7 = ((char *)(v7)) + 4;
                }
                v11 = v11 + 4;
                if (v10 == v11) break;
            }
        }
    }
L_b8:
    sub_141580b80(((struct s_140040120_33 *)(((char *)((void *)a1)) + 512)), v7, v6);
    v13 = (struct s_140428560_32 *)a1->f0x1d0_64;
    v14 = v13->f0x1c0_8;
    if (v13->f0x8_32 == 0xff387e65) {
        v13->f0x8_32 = a1->f0x8_32;
        v13 = (struct s_140428560_32 *)a1->f0x1d0_64;
    }
    VCALL(v13, 5)(v13);
    v15 = (void *)a1->f0x1e0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)(a1->f0x1d0_64 + 120);
    a1->f0x1c0_8 = v14;
    v16 = a1->f0x1e8_16;
    if (v16 == 0) {
        a1->f0x1f8_16 = 0;
        a1->f0x218_16 = 0;
    } else {
        v17 = (uint32_t)v16 << 3;
        v18 = 0;
        do {
            v19 = ((struct s_140428560_33 *)(*(ptr_u *)(((char *)(v15)) + v18)));
            if (v19->f0x8_32 == 0xff387e65) {
                v19->f0x8_32 = a1->f0x8_32;
            }
            v19->f0x190_8 = 0;
            VCALL(v19, 5)(v19);
            v18 = v18 + 8;
            v19->f0x1c0_8 = v14;
        } while (v17 != v18);
        v20 = a1->f0x1e8_16;
        if (a1->f0x1fa_16 >= v20) {
            a1->f0x1f8_16 = v20;
            if (v20 == 0) {
                a1->f0x218_16 = 0;
                v21 = 0;
                a1->f0x1c8_32 = v21;
                return ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)a1))->vf5();
            }
        } else {
            sub_14042a110(((struct s_140123730_33 *)(((char *)((void *)a1)) + 496)), v20, a1->f0x1f8_16);
            a1->f0x1f8_16 = v20;
        }
        v22 = (void *)a1->f0x1e0_64;
        v23 = (void *)a1->f0x1f0_64;
        v24 = 0;
        v25 = 0;
        do {
            v26 = as_f32((uint32_t)v25) + *(float_u *)(*(uint64_u *)(((char *)(v22)) + (v24 << 3)) + 40);
            v25 = insert128(v25, as_u32(v26), 0, 32);
            *(float_u *)(((char *)(v23)) + (v24 << 2)) = v26;
            v24 = v24 + 1;
        } while (v20 != v24);
        v27 = a1->f0x1e8_16;
        if (a1->f0x21a_16 >= v27) {
            v28 = v27;
            v29 = 0;
        } else {
            sub_14042a0a0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 528)), v27, a1->f0x218_16);
            v28 = a1->f0x1e8_16;
            v24 = __clobbered_rdx;
            v29 = __clobbered_ymm6h;
        }
        a1->f0x218_16 = v27;
        v30 = v28 == 0;
        if (!v30) {
            v31 = a1->f0x208_16;
            v32 = (void *)a1->f0x210_64;
            if (v31 != 0) {
                v33 = (void *)a1->f0x1e0_64;
                v34 = (void *)a1->f0x200_64;
                v35 = 0;
                do {
                    v36 = *(uint32_u *)(*(uint64_u *)(((char *)(v33)) + (v35 << 3)) + 8);
                    v37 = 1;
                    do {
                        v38 = *(uint32_u *)(((char *)(v34)) + (v37 << 2) - 4);
                        if (v37 >= v31) break;
                        v37 = v37 + 1;
                    } while (v36 != v38);
                    *(uint8_t *)(((char *)(v32)) + v35) = v36 != v38;
                    v35 = v35 + 1;
                } while (v35 != v28);
            } else {
                memset(v32, (v24 & 0xffffffffffffff00) | 1, v28);
                v29 = __clobbered_ymm6h;
            }
        }
        v39 = a1->f0x1f8_16;
        if (!(v26 > 0.0f)) {
            if (v39 != 0) {
                v40 = a1->f0x1f0_64;
                v41 = concat256_128(v29, v25);
                v42 = (uint32_t)((uint64_t)v39 + 7) & 0xfffffff8;
                v43 = zext256_64((uint64_t)v39 - 1);
                v44 = 1.0f / (float)(int32_t)(uint32_t)v39;
                v45 = xor256(v_shuffle64x4(v43, v43, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v46 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v44)), zext256_32(as_u32(v44)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14616c200);
                v47 = zext256_32(as_u32(v44 * 8.0f));
                v48 = 0;
                v49 = trunc128_256(v46);
                v50 = extract128_256(v46, 128);
                do {
                    v51 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                    v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)));
                    v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v_eq32x8(v41, v41));
                    v54 = ((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53));
                    v55 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v54, v54, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v40,   v48,   v49,   trunc128_256(v55),   v50,   extract128_256(v55, 128));
                    v56 = v_fadd32x8(concat256_128(v50, v49), v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0));
                    v48 = v48 + 8;
                    v49 = trunc128_256(v56);
                    v50 = extract128_256(v56, 128);
                } while (v42 != v48);
            }
        } else if (v39 != 0) {
            v57 = a1->f0x1f0_64;
            v58 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v59 = (uint32_t)((uint64_t)v39 + 7) & 0xfffffff8;
            v60 = zext256_64((uint64_t)v39 - 1);
            v61 = xor256(v_shuffle64x4(v60, v60, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v62 = zext256_32(as_u32(1.0f / v26));
            v63 = 0;
            do {
                v64 = v_shuffle64x4(zext256_64(v63), zext256_64(v63), 0, 0, 0, 0);
                v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)));
                v66 = xor256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), v_eq32x8(v58, v58));
                v67 = ((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66));
                v68 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v67, v67, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v57,   v63,   trunc128_256(v68),   extract128_256(v68, 128),   &v69,   &v70);
                v71 = v_fmul32x8(concat256_128(v69, v70), v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v57,   v63,   trunc128_256(v68),   trunc128_256(v71),   extract128_256(v68, 128),   extract128_256(v71, 128));
                v63 = v63 + 8;
            } while (v59 != v63);
        }
        if (!v30) {
            v21 = *(uint32_u *)(*(uint64_u *)a1->f0x1e0_64 + 48);
            a1->f0x1c8_32 = v21;
            return ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)a1))->vf5();
        }
    }
    v21 = 0;
    a1->f0x1c8_32 = v21;
    return ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)a1))->vf5();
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

uint64_t class_1463d5cd0::vf5()
{
    if ((int8_t)this->f0x1c0_8 < 5) {
        return ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5();
    }
    this->f0x1c0_8 = 255;
    return ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5();
}
