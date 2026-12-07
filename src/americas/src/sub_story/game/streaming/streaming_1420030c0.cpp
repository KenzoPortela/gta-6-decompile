#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420030c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1463d7760::vf5()
{
    struct s_1420030c0_32 *v1;
    uint32_t v2, v12, v19, v48, v50;
    void *v3, *v6, *v7, *v14, *v20, *v22, *v32, *v40, *v41, *v44, *v45, *v46;
    uint16_t v4, v13, v18, v21, v36, v37, v39, v43, v51;
    uint64_t v5, v8, v9, v10, v11, v15, v16, v33, v47, v49, v52, v54, v58, v67, v69, v75;
    struct s_1420030c0_33 *v17;
    v256_t v23, v24, v25, v30, v31, v53, v55, v56, v57, v59, v60, v61, v63, v66, v68, v70, v72, v73, v74,
        v78, v79, v80, v82, v83;
    uint128_t v26, v27, v28, v29, v34, v38, v62, v64, v65, v76, v77, v81;
    float v35, v71;
    bool v42;

    v1 = (struct s_1420030c0_32 *)this->f0x1c0_64;
    if (v1 != NULL) {
        this->f0x1c8_8 = 1;
        v2 = v1->f0x8_32;
        if (v2 == 0 || v2 == 0xff387e65) {
            v1->f0x8_32 = this->f0x8_32;
            v1 = (struct s_1420030c0_32 *)this->f0x1c0_64;
        }
        VCALL(v1, 5)(v1);
        *(uint128_u *)(((char *)((void *)this)) + 120) = *(uint128_u *)(this->f0x1c0_64 + 120);
    }
    v3 = (void *)this->f0x1f0_64;
    v4 = this->f0x1f8_16;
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
                goto L_b9;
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
L_b9:
    sub_141580b80(((struct s_140040120_33 *)(((char *)((void *)this)) + 496)), v7, v6);
    v13 = this->f0x1d8_16;
    if (v13 == 0) {
        this->f0x1e8_16 = 0;
        this->f0x208_16 = 0;
    } else {
        v14 = (void *)this->f0x1d0_64;
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((struct s_1420030c0_33 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v17->f0x8_32 == 0xff387e65) {
                v17->f0x8_32 = this->f0x8_32;
            }
            v17->f0x190_8 = 0;
            VCALL(v17, 5)(v17);
            v16 = v16 + 8;
        } while (v15 != v16);
        v18 = this->f0x1d8_16;
        if (this->f0x1ea_16 >= v18) {
            this->f0x1e8_16 = v18;
            if (v18 == 0) {
                this->f0x208_16 = 0;
                v19 = 0;
                this->f0x1b8_32 = v19;
                return ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5();
            }
            v20 = (void *)this->f0x1e0_64;
        } else {
            v21 = this->f0x1e8_16;
            v22 = (void *)this->f0x1e0_64;
            v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
            if (v21 != 0) {
                if (v21 != 16) {
                    if (v21 != 32) {
                        memcpy(v20, v22, (uint32_t)v21 << 2);
                        goto L_b15;
                    }
                    v23 = *(v256_u *)(((char *)(v22)) + 64);
                    v24 = *(v256_u *)v22;
                    v25 = *(v256_u *)(((char *)(v22)) + 32);
                    *(v256_u *)(((char *)(v20)) + 96) = *(v256_u *)(((char *)(v22)) + 96);
                    *(v256_u *)(((char *)(v20)) + 64) = v23;
                    v26 = trunc128_256(v25);
                    v27 = extract128_256(v25, 128);
                    v28 = trunc128_256(v24);
                    v29 = extract128_256(v24, 128);
                } else {
                    v30 = *(v256_u *)v22;
                    v31 = *(v256_u *)(((char *)(v22)) + 32);
                    v26 = trunc128_256(v31);
                    v27 = extract128_256(v31, 128);
                    v28 = trunc128_256(v30);
                    v29 = extract128_256(v30, 128);
                }
                *(v256_u *)(((char *)(v20)) + 32) = concat256_128(v27, v26);
                *(v256_u *)v20 = concat256_128(v29, v28);
                sub_144d9c130(((uint64_t)(v22)));
                goto L_b16;
            }
        L_b15:
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
        L_b16:
            this->f0x1ea_16 = v18;
            this->f0x1e0_64 = (uint64_t)v20;
            this->f0x1e8_16 = v18;
        }
        v32 = (void *)this->f0x1d0_64;
        v33 = 0;
        v34 = 0;
        do {
            v35 = as_f32((uint32_t)v34) + *(float_u *)(*(uint64_u *)(((char *)(v32)) + (v33 << 3)) + 40);
            v34 = insert128(v34, as_u32(v35), 0, 32);
            *(float_u *)(((char *)(v20)) + (v33 << 2)) = v35;
            v33 = v33 + 1;
        } while (v18 != v33);
        v36 = this->f0x1d8_16;
        if (this->f0x20a_16 >= v36) {
            v37 = v36;
            v38 = 0;
        } else {
            v39 = this->f0x208_16;
            v40 = (void *)this->f0x200_64;
            v41 = (void *)sub_144d9c140(1, v36);
            if (v39 != 0) {
                memcpy(v41, v40, v39);
            }
            if (v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            this->f0x20a_16 = v36;
            this->f0x200_64 = (uint64_t)v41;
            v37 = this->f0x1d8_16;
            v33 = __clobbered_rdx;
            v38 = __clobbered_ymm6h;
        }
        this->f0x208_16 = v36;
        v42 = v37 == 0;
        if (!v42) {
            v43 = this->f0x1f8_16;
            v44 = (void *)this->f0x200_64;
            if (v43 == 0) {
                memset(v44, (v33 & 0xffffffffffffff00) | 1, v37);
                v38 = __clobbered_ymm6h;
            } else {
                v45 = (void *)this->f0x1d0_64;
                v46 = (void *)this->f0x1f0_64;
                v47 = 0;
                do {
                    v48 = *(uint32_u *)(*(uint64_u *)(((char *)(v45)) + (v47 << 3)) + 8);
                    v49 = 1;
                    do {
                        v50 = *(uint32_u *)(((char *)(v46)) + (v49 << 2) - 4);
                        if (v49 >= v43) break;
                        v49 = v49 + 1;
                    } while (v48 != v50);
                    *(uint8_t *)(((char *)(v44)) + v47) = v48 != v50;
                    v47 = v47 + 1;
                } while (v47 != v37);
            }
        }
        v51 = this->f0x1e8_16;
        if (v35 > 0.0f) {
            if (v51 != 0) {
                v52 = this->f0x1e0_64;
                v53 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                v54 = (uint32_t)((uint64_t)v51 + 7) & 0xfffffff8;
                v55 = zext256_64((uint64_t)v51 - 1);
                v56 = xor256(v_shuffle64x4(v55, v55, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v57 = zext256_32(as_u32(1.0f / v35));
                v58 = 0;
                do {
                    v59 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                    v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
                    v61 = xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v_eq32x8(v53, v53));
                    v62 = ((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61));
                    v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v52,   v58,   trunc128_256(v63),   extract128_256(v63, 128),   &v64,   &v65);
                    v66 = v_fmul32x8(concat256_128(v64, v65), v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   v52,   v58,   trunc128_256(v63),   trunc128_256(v66),   extract128_256(v63, 128),   extract128_256(v66, 128));
                    v58 = v58 + 8;
                } while (v54 != v58);
            }
        } else if (v51 != 0) {
            v67 = this->f0x1e0_64;
            v68 = concat256_128(v38, v34);
            v69 = (uint32_t)((uint64_t)v51 + 7) & 0xfffffff8;
            v70 = zext256_64((uint64_t)v51 - 1);
            v71 = 1.0f / (float)(int32_t)(uint32_t)v51;
            v72 = xor256(v_shuffle64x4(v70, v70, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v73 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v71)), zext256_32(as_u32(v71)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14616c200);
            v74 = zext256_32(as_u32(v71 * 8.0f));
            v75 = 0;
            v76 = trunc128_256(v73);
            v77 = extract128_256(v73, 128);
            do {
                v78 = v_shuffle64x4(zext256_64(v75), zext256_64(v75), 0, 0, 0, 0);
                v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)));
                v80 = xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v_eq32x8(v68, v68));
                v81 = ((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80));
                v82 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v81, v81, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v67,   v75,   v76,   trunc128_256(v82),   v77,   extract128_256(v82, 128));
                v83 = v_fadd32x8(concat256_128(v77, v76), v_shuffle32x8(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0));
                v75 = v75 + 8;
                v76 = trunc128_256(v83);
                v77 = extract128_256(v83, 128);
            } while (v69 != v75);
        }
        if (!v42) {
            v19 = *(uint32_u *)(*(uint64_u *)this->f0x1d0_64 + 48);
            this->f0x1b8_32 = v19;
            return ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5();
        }
    }
    v19 = 0;
    this->f0x1b8_32 = v19;
    return ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5();
}
