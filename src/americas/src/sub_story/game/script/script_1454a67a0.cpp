#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a67a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c653d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_145007760.h"
#include "americas/src/sub_story/game/audio/audio_145468510.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14633cc60::sub_1454a67a0(struct s_1400095e0_32 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm3h;
    int32_t v1, v2, v19, v40, v44, v47, v51, v59, v63, v64;
    int64_t v3, v41;
    float v4, v6, v8, v10, v11, v20, v27, v28, v30, v42, v43, v54, v55, v61, v65, v66, v68, v70, v71;
    uint32_t v5, v9, v22, v24, v32, v33, v52, v56, v72;
    struct s_1454a67a0_32 *v7;
    struct s_1454a67a0_33 *v12, *v15;
    uint64_t v13, v14, v17, v18, v21, v23, v26, v34, v35, v37, v39, v46, v48, v49, v50, v57, v58, v60,
        v62, v67, v74, v77;
    void *v16, *v36, *v38, *v45, *v53;
    uint128_t v25, v29, v79, v80, v81, v82;
    uint8_t v31;
    bool v69;
    v256_t v73, v75, v76, v78;
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2->f0x4_32;
    v2 = this->f0xf4_32;
    *(ptr_u *)&local_158[32] = a2;
    if (v1 == 0) {
        v3 = (uint32_t)v2;
    } else if (v2 < 2) {
        v3 = (uint32_t)v2;
    } else {
        v4 = this->f0xe8_f32;
        v5 = this->f0xbc_32;
        v6 = this->f0xc0_f32;
        v7 = ((struct s_1454a67a0_32 *)(*(ptr_u *)&local_158[32]));
        *(uint64_u *)&local_158[64] = (uint32_t)v2;
        *(uint32_u *)&local_158[76] = v5;
        this->f0xe4_f32 = v4;
        v8 = v4 * this->f0x14_f32;
        v9 = this->f0x130_32;
        v10 = this->f0x10_f32;
        this->f0x134_32 = v9;
        this->f0x138_32 = v9;
        this->f0x13c_32 = v9;
        v11 = v8 * this->f0xc_f32;
        *(uint128_t *)local_158 = 0;
        *(uint128_t *)&local_158[16] = 0;
        v12 = (struct s_1454a67a0_33 *)v7->f0x8_64;
        sub_145468510(((struct s_140a1ff30_0 *)(v12)), ((struct s_141a68d00_79 *)(((char *)((void *)v12)) + (uint64_t)(uint32_t)v1 * 24)), (uint32_t)v1);
        v13 = (((uint64_t)*(uint32_u *)&g_147bde628 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v14 = (uint64_t)local_158 - v13;
        v15 = (struct s_1454a67a0_33 *)v7->f0x8_64;
        if (sub_144d9fa40(*(uint32_u *)(v15->f0x0_64 + 156)) != 0) {
            *(uint32_u *)v14 = v15->f0x8_32;
        }
        if (v1 != 1) {
            v16 = ((char *)((void *)v15)) + 32;
            v17 = 1;
            do {
                if (sub_144d9fa40(*(uint32_u *)(*(uint64_u *)(((char *)(v16)) - 8) + 156)) != 0) {
                    v18 = v14 + (v17 << 2);
                    *(float_u *)v18 = *(float_u *)(v18 - 4) + *(float_u *)v16;
                }
                v17 = v17 + 1;
                v16 = ((char *)(v16)) + 24;
            } while ((uint32_t)v1 != v17);
        }
        v19 = *(uint32_u *)&local_158[76];
        v3 = *(uint64_u *)&local_158[64];
        *(uint128_t *)&local_158[80] = 0;
        if (v19 < 1) {
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        } else {
            v20 = v8 * v10;
            v21 = (uint32_t)(v3 - 1);
            *(ptr_u *)&local_158[40] = ((char *)((void *)this)) + 304;
            *(uint64_u *)&local_158[56] = v21;
            v22 = 0;
            v23 = 0;
            v24 = 0;
            v25 = 0x3f800000;
            v26 = 0;
            v27 = v11;
            v28 = v20;
            v29 = 0x40000000;
            v30 = 1.0f;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
            for (;;) {
                if (v22 == 0) {
                    v31 = 0;
                } else {
                    v32 = this->f0xec_32;
                    v33 = this->f0xf0_32;
                    *(uint32_u *)&local_158[108] = v24;
                    v34 = *(uint64_u *)&local_158[40];
                    *(uint32_u *)(v14 - 16) = v33;
                    *(uint64_u *)(v14 - 8) = v34;
                    v35 = sub_140c653d0(v25, v26, v3, v32, __unset(stack_28), __unset(stack_30));
                    v15 = ((struct s_1454a67a0_33 *)(*(ptr_u *)(*(uint64_u *)&local_158[32] + 8)));
                    if (v22 == 2) {
                        *(ptr_u *)&local_158[48] = v15;
                        v36 = ((char *)((void *)v15)) - 8;
                        for (;;) {
                            v37 = v3 << 2;
                            v38 = ((char *)((void *)this)) + v37;
                            v39 = (uint64_t)&local_d8 + v37;
                            v40 = *(uint32_u *)(v39 - 52);
                            v41 = v3 - 1;
                            v42 = *(float_u *)(((char *)(v38)) + 300) * *(float_u *)(((char *)(v38)) + 268);
                            v43 = v42 * v42;
                            v44 = v40;
                            v45 = ((char *)(v36)) + (uint64_t)(uint32_t)v40 * 24;
                            for (;;) {
                                if (v44 < 2 || v40 > v1) break;
                                if (*(float_u *)v45 > v43) {
                                    v44 = v44 - 1;
                                    v45 = ((char *)(v45)) - 24;
                                } else {
                                    break;
                                }
                            }
                            *(uint32_u *)(((char *)((void *)&local_d8)) + (v41 << 2) - 48) = v44;
                            if (v3 == 2) break;
                            v46 = v39 - 56;
                            v47 = *(uint32_u *)v46;
                            *(uint32_u *)v46 = v47 < v44 ? v47 : v44;
                            if (v3 > 2) {
                                v3 = v41;
                            } else {
                                break;
                            }
                        }
                        v21 = *(uint64_u *)&local_158[56];
                        v3 = *(uint64_u *)&local_158[64];
                        v23 = (uint32_t)v23;
                        v31 = v35;
                        v24 = *(uint32_u *)&local_158[108];
                        v15 = ((struct s_1454a67a0_33 *)(*(ptr_u *)&local_158[48]));
                        a4 = __clobbered_xmm3;
                        ymm3h = __clobbered_ymm3h;
                        goto L_b31;
                    }
                    v21 = *(uint64_u *)&local_158[56];
                    v23 = (uint32_t)v23;
                    v31 = v35;
                    v24 = *(uint32_u *)&local_158[108];
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                }
                v48 = 1;
                do {
                    v49 = v48 << 2;
                    v50 = (uint64_t)&local_d8 + v49 - 48;
                    v51 = *(uint32_u *)v50;
                    if (v51 >= v1) {
                        v52 = v51;
                    } else {
                        v53 = ((char *)((void *)this)) + v49;
                        v54 = *(float_u *)(((char *)(v53)) + 304) * *(float_u *)(((char *)(v53)) + 272);
                        v55 = v54 * v54;
                        v52 = v51;
                        for (;;) {
                            if (!(v55 > *(float_u *)(((char *)((void *)v15)) + (uint64_t)v52 * 24 + 16))) break;
                            v56 = v52 + 1;
                            if ((uint32_t)v1 == v56) {
                                v52 = v1;
                                break;
                            }
                            v52 = v56;
                        }
                    }
                    v57 = v48 + 1;
                    *(uint32_u *)v50 = v52;
                    if (v48 < v21) {
                        v58 = (uint64_t)&local_d8 + (v57 << 2) - 48;
                        v59 = *(uint32_u *)v58;
                        *(uint32_u *)v58 = v59 > (int32_t)v52 ? (uint32_t)v59 : v52;
                    }
                    v48 = v57;
                } while (v48 != (uint64_t)v3);
            L_b31:
                v60 = 0;
                v61 = 0.0f;
                do {
                    v62 = (uint64_t)&local_d8 + (v60 << 2);
                    v63 = *(uint32_u *)(v62 - 48);
                    if (v60 >= v21) {
                        v64 = v1;
                    } else {
                        v64 = *(uint32_u *)(v62 - 44);
                    }
                    if (v63 >= v64) {
                        v65 = 0.0f;
                    } else {
                        v66 = *(float_u *)(v14 + ((int64_t)v64 << 2) - 4);
                        if (v63 < 1) {
                            v65 = v66;
                        } else {
                            v65 = v66 - *(float_u *)(v14 + ((uint64_t)(uint32_t)v63 << 2) - 4);
                        }
                    }
                    v67 = v60 + 1;
                    v61 = v65 / (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)this)) + v60 + 320) + v61;
                    v60 = v67;
                } while ((uint64_t)v3 != v60);
                if ((uint32_t)v26 == 0) {
                    v68 = this->f0x18_f32;
                    v27 = v11 - v68;
                    if (v27 > v61) {
                        v69 = 1.0f > this->f0x130_f32;
                        if (v69) {
                            v25 = this->f0xf0_32;
                            v29 = v25;
                        } else {
                            v25 = 0x3f800000;
                            v29 = this->f0xec_32;
                        }
                        v28 = v11;
                        v26 = (uint32_t)v69 + 1;
                    } else {
                        if (!(v61 > v20)) break;
                        v70 = *(float_u *)*(uint64_u *)&local_158[40];
                        if (v70 > 1.0f) {
                            v71 = v70 + -1.0f;
                            a4 = (uint128_t)as_u32(v71) ^ u128(0x8000000080000000, 0x8000000080000000);
                            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)a4), v71))) {
                                v25 = this->f0xec_32;
                                v26 = 1;
                                v29 = v25;
                                ymm3h = 0;
                                goto L_b56;
                            }
                            ymm3h = 0;
                        }
                        v26 = 2;
                        v29 = this->f0xf0_32;
                    L_b56:
                        v27 = v20 - v68;
                        v28 = v20;
                    }
                }
                if (v61 >= v27 && v28 >= v61) break;
                if ((uint32_t)v26 == 1) {
                    if (v27 > v61) {
                        v22 = 1;
                        goto L_b44;
                    }
                    v22 = 2;
                } else {
                    if (!(v27 > v61)) {
                        v22 = 2;
                        goto L_b44;
                    }
                    v22 = 1;
                }
                *(uint128_t *)&local_158[16] = *(uint128_t *)&local_158[80];
                goto L_b59;
            L_b44:
                *(uint128_t *)local_158 = *(uint128_t *)&local_158[80];
                if (((uint8_t)v23 & 1) == 0) {
                    if (v31 != 0) break;
                    v23 = 0;
                    v30 = as_f32((uint32_t)v25);
                    v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v6), 0, 32);
                    goto continue_b47;
                }
                v30 = as_f32((uint32_t)v25);
                v25 = v29;
            L_b59:
                if (*(uint128_t *)local_158 == *(uint128_u *)&local_158[16]) break;
                v23 = (v23 & 0xffffffffffffff00) | 1;
                v29 = v25;
                v25 = insert128(v25, as_u32(f32_fma(as_f32((uint32_t)v25) - v30, 0.5f, v30)), 0, 32);
            continue_b47:
                v72 = v24 + 1;
                if (v72 == *(uint32_u *)&local_158[76]) break;
                v24 = v72;
            }
        }
    }
    if ((int32_t)v3 >= 1) {
        v73 = concat256_128(ymm3h, a4);
        v74 = (uint32_t)(v3 + 3) & 0xfffffffc;
        v75 = zext256_64((uint64_t)(v3 - 1));
        v76 = xor256(v_shuffle64x4(v75, v75, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v77 = 0;
        do {
            v78 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76), v_eq32x8(v73, v73));
            v79 = ((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78));
            __unknown("unlifted vmaskmovps mem=read",   v77,   ((char *)((void *)this)) + 304,   v79,   &v80);
            __unknown("unlifted vmaskmovps mem=read",   v77,   ((char *)((void *)this)) + 304,   v79,   &v81);
            v82 = v_fmul32x4(v81, v80);
            __unknown("unlifted vmaskmovps mem=rw",   v77,   ((char *)((void *)this)) + 304,   v79,   v_fmul32x4(v82, v82));
            v77 = v77 + 4;
        } while (v74 != v77);
    }
    return;
}
