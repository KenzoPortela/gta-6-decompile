#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c15170.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005970.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014650.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1400c4a80.h"
#include "unsorted/140193290.h"
#include "unsorted/1402297e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404f1650.h"
#include "unsorted/14089b330.h"
#include "unsorted/140e688d0.h"
#include "unsorted/14114d700.h"
#include "unsorted/14135d0d0.h"
#include "unsorted/142126890.h"
#include "unsorted/142126a20.h"
#include "unsorted/1448a5ac0.h"
#include "unsorted/1448b6b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144daa200.h"
#include "unsorted/144f677a0.h"
#include "unsorted/145647140.h"

void class_14668c0b0::vf12()
{
    uint64_t rbx;
    uint32_t v1, v3;
    struct s_140c15170_32 *v2;

    v1 = this->f0x258_32;
    v2 = (struct s_140c15170_32 *)((struct class_146636ac0 *)((struct class_146636ac0 *)this))->vf24();
    v3 = (uint32_t)sub_140c151e0(((void *)(v2->f0x8_64)), v2->f0x4_32);
    if (__builtin_expect(!!(v3 != this->f0x258_32), 0)) {
        this->f0x258_32 = v3;
        sub_140c159a0(((struct class_146636ac0 *)(this)));
    } else {
        rbx = (rbx & 0xffffffffffffff00) | this->f0x22e_8;
        if ((uint8_t)sub_140005970((uint32_t)rbx) != 0) {
            this->f0x22e_8 = (uint8_t)rbx & 0xfd;
            return;
        }
    }
    sub_140c152d0(((struct class_146636ac0 *)(this)), v1 == 0);
    rbx = (rbx & 0xffffffffffffff00) | this->f0x22e_8;
    this->f0x22e_8 = (uint8_t)rbx & 0xfd;
    return;
}

int32_t sub_140c151e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = a2;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = sub_140c15230(((struct s_140c15230_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + v2) + 8))));
            v2 = v2 + 24;
            v3 = ror32((uint32_t)v4 ^ v3, 25);
            if ((v1 << 3) + (v1 << 4) == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140c15230(struct s_140c15230_0 *a1)
{
    uint8_t v1, v4;
    uint32_t v2;
    struct s_140c15230_32 *v3;
    void *v5;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 != 13), 0)) {
        if (v1 != 12) {
            v2 = 0;
        } else {
            v3 = (struct s_140c15230_32 *)a1->f0x40_64;
            if (__builtin_expect(!!(a1->f0x9c_8 != 1), 0)) {
                if (v3 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v3->f0x3c_8 & 1;
                }
            } else {
                v4 = a1->f0x9d_8;
            }
            v2 = v4 ^ (uint32_t)(uint64_t)v3;
        }
    } else {
        v5 = *(ptr_u *)(a1->f0x40_64 + 24);
        v2 = ror32((uint32_t)sub_140c152a0(v5), 7) ^ (uint32_t)(uint64_t)v5;
    }
    return v2;
}

uint64_t sub_140c152a0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 4)(a1);
}

void sub_140c152c0(struct class_14667eec0 *self)
{
    return;
}

void sub_140c152d0(struct class_146636ac0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_140c152d0_32 *v1;
    uint32_t v2, v13, v89, v91;
    uint64_t v3, v4, v5, v6, v11, v12, v15, v24, v25, v26, v34, v46, v49, v54, v55, v58, v62, v66, v69,
        v72, v77, v78, v79, v83, v99, v100, v101;
    struct s_140c152d0_33 *v7;
    struct s_140c152d0_34 *v8;
    void *v9, *v14, *v16, *v17, *v47, *v51, *v56, *v60, *v61, *v75, *v81, *v84, *v90, *v92, *v93, *v95;
    uint64_t v10, v48, v50, v53;
    uint128_t v18, v19, v20, v30, v31, v32, v33, v35, v36, v43, v64, v87, v98;
    float v21, v22, v23, v63, v67, v68, v70, v71, v73, v74, v76, v86, v94, v96, v97;
    v256_t v27, v28, v29, v37, v38, v39, v40, v41, v42, v44, v45;
    uint32_t v52, v65;
    uint8_t v57, v59, v80;
    struct s_140c152d0_44 *v82;
    struct s_140c152d0_45 *v85;
    struct s_140c152d0_46 *v88;
    uint8_t local_108[80];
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    *(ptr_u *)&local_108[40] = a1;
    v1 = (struct s_140c152d0_32 *)((struct class_146636ac0 *)(a1))->vf24();
    v2 = v1->f0x4_32;
    *(ptr_u *)&local_108[32] = v1;
    v3 = (uint64_t)v2 << 2;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_108 - v4;
    *(uint64_u *)&local_108[24] = v5;
    __chkstk();
    v6 = v5 - v4;
    *(uint64_u *)&local_108[56] = v6;
    if (v2 == 0) {
        return;
    }
    v7 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_108[32]));
    v8 = ((struct s_140193290_0 *)(*(ptr_u *)&local_108[40]));
    *(uint8_t *)&local_108[79] = a2;
    *(uint64_u *)&local_108[64] = v2;
    *(uint64_u *)&local_108[48] = v3;
    v9 = (void *)v7->f0x8_64;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)&local_108[56];
        v15 = v10 << 2;
        *(uint32_u *)(*(uint64_u *)&local_108[24] + v15) = 0xbf800000;
        *(uint32_u *)(((char *)(v14)) + v15) = 0;
        v16 = ((char *)(v9)) + v11;
        v17 = ((char *)(v16)) + 16;
        if ((*(uint8_t *)v17 & 2) != 0) goto continue_b13;
        v18 = sub_142126a20(((struct s_142126a20_0 *)(*(uint64_u *)(*(uint64_u *)v16 + 8))));
        if (v10 >= (int32_t)v8->f0x24c_32) {
            v19 = 0xbf800000;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1448b6bc0)(v8->f0x250_64 + v12, v18,   &v19);
        }
        ((void (*)(FD_ANYARGS))sub_1404f1650)(v8, (uint32_t)v10,   &v20);
        if (__builtin_expect(!!((*(uint8_t *)v17 & 4) != 0), 0)) {
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
            goto continue_b13;
        }
        if (as_f32((uint32_t)v19) >= 1.0f) {
            v21 = f32_round_floor(as_f32((uint32_t)v19));
            *(float_u *)(*(uint64_u *)&local_108[56] + v15) = v21;
            v22 = as_f32((uint32_t)v19) - v21;
            *(float_u *)(*(uint64_u *)&local_108[24] + v15) = v22;
        } else if (as_f32((uint32_t)v19) >= 0.0f) {
            v23 = as_f32((uint32_t)v19);
            *(float_u *)(*(uint64_u *)&local_108[24] + v15) = v23;
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v20) > 0.0f)), 0)) {
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        } else {
            v13 = v13 + 1;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
    continue_b13:
        v11 = v11 + 24;
        v10 = v10 + 1;
        v12 = v12 + 32;
    } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v11);
    v24 = (*(uint64_u *)&local_108[48] + 15) & 0xfffffffffffffff0;
    __chkstk();
    v25 = v6 - v24;
    if (*(uint64_u *)&local_108[64] != 0) {
        v26 = *(uint64_u *)&local_108[64];
        v27 = concat256_128(ymm5h, xmm5);
        v28 = zext256_64(v26 - 1);
        v29 = xor256(v_shuffle64x4(v28, v28, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = u128(0x1, 0x0);
        v31 = u128(0x3, 0x2);
        v32 = u128(0x5, 0x4);
        v33 = u128(0x7, 0x6);
        v34 = 0;
        v35 = u128(0x300000002, 0x100000000);
        v36 = u128(0x700000006, 0x500000004);
        do {
            v37 = concat256_128(v31, v30);
            v38 = concat256_128(v33, v32);
            v39 = v_add64x4(v37, v256(0x8, 0x8, 0x8, 0x8));
            v40 = v_add64x4(v38, v256(0x8, 0x8, 0x8, 0x8));
            v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
            v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v_eq32x8(v27, v27));
            v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
            v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   v25,   v35,   trunc128_256(v44),   v36,   extract128_256(v44, 128));
            v45 = v_add32x8(concat256_128(v36, v35), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v34 = v34 + 32;
            v30 = trunc128_256(v39);
            v31 = extract128_256(v39, 128);
            v32 = trunc128_256(v40);
            v33 = extract128_256(v40, 128);
            v35 = trunc128_256(v45);
            v36 = extract128_256(v45, 128);
        } while ((v26 + 7) >> 3 << 5 != v34);
    }
    if ((int32_t)v13 >= 1) {
        v46 = *(uint64_u *)&local_108[64];
        v47 = *(ptr_u *)(*(uint64_u *)&local_108[32] + 8);
        v48 = (int32_t)(v46 - 1);
        *(uint32_u *)&local_108[16] = v46 - 2;
        *(uint64_u *)&local_108[8] = v13;
        *(uint64_u *)local_108 = v25 + (v48 << 2);
        v49 = ~(v48 >> 63) & v48;
        *(uint64_u *)&local_108[48] = v49;
        v50 = 0;
        while ((uint64_t)v50 != *(uint64_u *)&local_108[48]) {
            v51 = *(ptr_u *)local_108;
            v52 = *(uint32_u *)&local_108[16];
            v53 = v48;
            v54 = (v49 & 0xffffffffffffff00) | 1;
            do {
                v55 = v25 + ((int64_t)v52 << 2);
                v56 = ((char *)(v47)) + (uint64_t)*(uint32_u *)v51 * 24;
                if (*(float_u *)(((char *)(v56)) + 8) > *(float_u *)(((char *)(v47)) + (uint64_t)*(uint32_u *)v55 * 24 + 8) && (*(uint8_t *)(((char *)(v56)) + 16) & 4) == 0) {
                    sub_144f67a40(((void *)(v55)), v51);
                    v54 = 0;
                }
                v53 = v53 - 1;
                v51 = ((char *)(v51)) - 4;
                v52 = v52 - 1;
            } while (v53 > v50);
            v50 = v50 + 1;
            v57 = (uint8_t)v54 | ((uint64_t)v50 == *(uint64_u *)&local_108[8]);
            if ((v57 & 1) != 0) break;
            v49 = (v54 & 0xffffffffffffff00) | v57;
        }
    }
    v58 = *(uint64_u *)&local_108[64];
    v59 = *(uint8_t *)&local_108[79];
    if (v58 == 0) {
        return;
    }
    v60 = *(ptr_u *)(*(uint64_u *)&local_108[32] + 8);
    v61 = *(ptr_u *)(*(uint64_u *)&local_108[40] + 592);
    v62 = 0;
    v63 = 0.0f;
    v64 = 0;
    do {
        v65 = *(uint32_u *)(v25 + (v62 << 2));
        v66 = (int64_t)v65 << 2;
        v67 = *(float_u *)(*(uint64_u *)&local_108[24] + v66);
        if (!(v67 >= 0.0f)) goto continue_b44;
        if (v63 > 0.0f) {
            v68 = as_f32((uint32_t)v64) / v63;
            if (!(v68 - v67 > 0.5f)) {
                if (!(v67 - v68 > 0.5f)) {
                    v58 = *(uint64_u *)&local_108[64];
                } else {
                    v69 = sub_14135da90(((struct s_14135da90_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v60)) + (uint64_t)(uint32_t)v65 * 24) + 8))));
                    v70 = *(float_u *)(*(uint64_u *)&local_108[56] + v66);
                    if ((uint8_t)v69 != 0 || -1.0f + *(float_u *)(((char *)(v61)) + ((uint64_t)(uint32_t)v65 << 5) + 20) > v70) {
                        v71 = v70 + 1.0f;
                        v67 = v67 + -1.0f;
                        *(float_u *)(*(uint64_u *)&local_108[56] + v66) = v71;
                        v58 = *(uint64_u *)&local_108[64];
                    } else {
                        v58 = *(uint64_u *)&local_108[64];
                    }
                }
            } else {
                v72 = sub_14135da90(((struct s_14135da90_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v60)) + (uint64_t)(uint32_t)v65 * 24) + 8))));
                v73 = *(float_u *)(*(uint64_u *)&local_108[56] + v66);
                if ((uint8_t)v72 != 0 || v73 > *(float_u *)(((char *)(v61)) + ((uint64_t)(uint32_t)v65 << 5) + 16)) {
                    v74 = -1.0f + v73;
                    v67 = v67 + 1.0f;
                    *(float_u *)(*(uint64_u *)&local_108[56] + v66) = v74;
                    v58 = *(uint64_u *)&local_108[64];
                } else {
                    v58 = *(uint64_u *)&local_108[64];
                }
            }
        }
        v75 = ((char *)(v60)) + (uint64_t)(uint32_t)v65 * 24;
        v76 = *(float_u *)(((char *)(v75)) + 8);
        if (!(v76 > 0.0f)) goto continue_b44;
        if ((*(uint8_t *)(((char *)(v75)) + 16) & 4) != 0) goto continue_b44;
        if (((f32_lessgreater(v63, 0.0f) | f32_unordered(v63, 0.0f)) & v59) == 0) {
            v63 = v63 + v76;
            v64 = insert128(v64, as_u32(f32_fma(v76, v67, as_f32((uint32_t)v64))), 0, 32);
        }
    continue_b44:
        v62 = v62 + 1;
    } while (v58 != v62);
    if (!(v63 > 0.0f)) {
        return;
    }
    v77 = 0;
    v78 = 0;
    v79 = 0;
    do {
        v80 = *(uint8_t *)(*(uint64_u *)&local_108[40] + 558);
        v25 = (v25 & 0xffffffffffffff00) | v80;
        v81 = *(ptr_u *)(*(uint64_u *)&local_108[32] + 8);
        if ((v80 & 1) != 0) {
            v82 = ((struct s_140c152d0_44 *)(*(ptr_u *)&local_108[40]));
            if ((uint8_t)sub_1402f4220(v82->f0x19c_32, ((void *)(v82->f0x1a0_64)), *(uint32_u *)(*(uint64_u *)(((char *)(v81)) + v77) + 36)) == 0) goto continue_b73;
        }
        v83 = v78 << 2;
        if (!(*(float_u *)(*(uint64_u *)&local_108[24] + v83) >= 0.0f)) {
            if ((*(uint8_t *)(((char *)(v81)) + v77 + 16) & 6) != 4) goto continue_b73;
        }
        v84 = ((char *)(v81)) + v77;
        v85 = ((struct s_140c152d0_45 *)(*(ptr_u *)v84));
        v86 = as_f32((uint32_t)v64) / v63 + *(float_u *)(*(uint64_u *)&local_108[56] + v83);
        v87 = insert128(v64, as_u32(v86), 0, 32);
        v88 = ((struct s_140c152d0_46 *)(*(ptr_u *)&local_108[40]));
        v89 = v85->f0x24_32;
        v90 = (void *)v88->f0x250_64;
        v91 = v88->f0x19c_32;
        v92 = (void *)v88->f0x1a0_64;
        *(uint32_u *)&local_108[8] = v91;
        *(ptr_u *)&local_108[16] = v92;
        *(uint32_u *)&local_108[48] = v89;
        if ((uint8_t)sub_1402f4220(v91, v92, v89) != 0) {
            if ((uint8_t)sub_14135da90(((struct s_14135da90_0 *)(v85->f0x8_64))) == 0 && ((v85->f0x2c_8 & 2) == 0 || (v80 & 2) == 0)) {
                v93 = ((char *)(v90)) + v79;
                if (*(float_u *)(((char *)(v93)) + 16) > v86) {
                    v94 = v86 + 1.0f;
                    if (*(float_u *)(((char *)(v93)) + 20) > v94) {
                        v87 = insert128(v64, as_u32(v94), 0, 32);
                    }
                }
            }
        }
        v95 = ((char *)(v90)) + v79;
        v96 = *(float_u *)(((char *)(v95)) + 20);
        if (!(as_f32((uint32_t)v87) > v96)) {
            v97 = *(float_u *)(((char *)(v95)) + 16);
            if (!(v97 > as_f32((uint32_t)v87))) {
                v58 = *(uint64_u *)&local_108[64];
            } else {
                if ((uint8_t)sub_14135da90(((struct s_14135da90_0 *)(v85->f0x8_64))) == 0) {
                    v87 = (uint128_t)as_u32(v97);
                } else {
                    v87 = (uint128_t)as_u32(v96 + as_f32((uint32_t)v87));
                }
                v58 = *(uint64_u *)&local_108[64];
            }
        } else {
            if ((uint8_t)sub_14135da90(((struct s_14135da90_0 *)(v85->f0x8_64))) == 0) {
                v87 = (uint128_t)as_u32(v96);
            } else {
                v87 = insert128(v87, as_u32(as_f32((uint32_t)v87) - v96), 0, 32);
            }
            v58 = *(uint64_u *)&local_108[64];
        }
        ((float (*)(FD_ANYARGS))sub_1448b6d20)(v95, v87,   &v98);
        if (!(as_f32((uint32_t)v98) >= 0.0f)) goto continue_b73;
        v99 = sub_1402f4220(*(uint32_u *)&local_108[8], ((void *)(*(uint64_u *)&local_108[16])), *(uint32_u *)&local_108[48]);
        if ((uint8_t)v99 == 0) {
            v100 = 0;
            sub_142126890(((struct s_142126890_0 *)(v84)), v98, (uint8_t)v99, v100);
        } else {
            if ((uint8_t)sub_1400c3df0((uint32_t)v25) == 0) {
                v101 = 0;
            } else {
                v101 = (__clobbered_r9 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v84)) + 16) & 4) >> 2);
            }
            sub_142126890(((struct s_142126890_0 *)(v84)), v98, (uint8_t)v99, v101);
        }
    continue_b73:
        v78 = v78 + 1;
        v77 = v77 + 24;
        v79 = v79 + 32;
    } while (v58 != v78);
    return;
}

void sub_140c159a0(struct class_146636ac0 *a1)
{
    struct s_140c159a0_32 *v1;
    struct s_14089b330_0 *v2;
    uint32_t v3, v7, v8, v26, v30, v39;
    uint64_t v4, v6, v9, v10, v11, v12, v13, v15, v19, v22, v24, v27, v28, v31, v32, v33, v35, v36, v37,
        v41, v44, v46;
    struct s_1448a8980_0 *v5;
    int32_t v14, v38;
    void *v16, *v20, *v21, *v23, *v25, *v29, *v34, *v40, *v42, *v43, *v47, *v48;
    struct s_1448b6f30_1 *v17;
    struct s_140c159a0_34 *v18;
    struct s_14135d0d0_0 *v45;
    uint8_t local_208f8[64];
    uint8_t local_208b4[12];
    uint8_t local_208a8[12];
    uint8_t local_20898[12];
    uint8_t local_20888[12];
    uint8_t local_20878[12];
    uint8_t local_20868[12];
    uint8_t local_20858[2072];
    uint8_t local_20040[15];
    uint8_t local_20031[131057];

    __chkstk();
    *(ptr_u *)&local_208f8[32] = a1;
    *(uint64_u *)&local_20858[2056] = 0;
    *(uint64_u *)&local_20858[2064] = (uint64_t)local_20031 & 0xfffffffffffffff0;
    v1 = (struct s_140c159a0_32 *)((struct class_146636ac0 *)(a1))->vf24();
    v2 = (struct s_14089b330_0 *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    v4 = sub_14089b330(v2, v3);
    v5 = ((struct s_1448a8980_0 *)(*(ptr_u *)&local_20858[2064]));
    v6 = (uint32_t)v4;
    v7 = (uint32_t)(uint64_t)local_20040;
    v8 = (uint32_t)(((uint64_t)((uint32_t)v4 * 3) << 3) + 15) & 0xfffffff0;
    if (v7 - (uint32_t)(uint64_t)v5 + 0x20000 >= v8) {
        *(ptr_u *)&local_20858[2064] = ((char *)((void *)v5)) + v8;
        v9 = __clobbered_rcx;
    } else {
        v10 = sub_144d9c140(16, v8 + 16);
        v9 = *(uint64_u *)&local_20858[2056];
        *(uint64_u *)v10 = v9;
        *(uint64_u *)&local_20858[2056] = v10;
        v5 = (struct s_1448a8980_0 *)(v10 + 16);
    }
    if (v3 == 0) {
        v11 = 0;
    } else {
        v12 = *(uint64_u *)&local_208f8[32];
        *(uint64_u *)&local_208f8[48] = v6;
        *(ptr_u *)&local_208f8[40] = v5;
        *(uint64_u *)&local_208f8[56] = v12 + 568;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = ((char *)((void *)v2)) + v13;
            v17 = (struct s_1448b6f30_1 *)sub_14089b3b0(((struct s_14089b3b0_0 *)(*(uint64_u *)(*(uint64_u *)v16 + 8))));
            v18 = ((struct s_140c159a0_34 *)(*(ptr_u *)v16));
            v9 = (__clobbered_rcx & 0xffffffffffffff00) | v18->f0x2c_8;
            v19 = sub_144da4370(v9);
            if (v17 == NULL || (uint8_t)v19 != 0) goto continue_b13;
            v20 = *(ptr_u *)&local_208f8[40];
            v21 = ((char *)(v20)) + (int64_t)v14 * 24;
            if (__builtin_expect(!!(v20 != NULL), 1)) {
                v22 = sub_14135da90(((struct s_14135da90_0 *)(v18->f0x8_64)));
                *(ptr_u *)v21 = v18;
                *(uint32_u *)(((char *)(v21)) + 16) = 0;
                v23 = ((char *)(v21)) + 20;
                *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfe) | (uint8_t)v22;
            }
            v24 = sub_1448b6f30(local_20858, v17, ((void *)(*(uint64_u *)&local_208f8[56])), *(uint32_u *)(*(uint64_u *)&local_208f8[32] + 564));
            v25 = *(ptr_u *)&local_20858[2064];
            v26 = (uint32_t)v24 << 4;
            if (v7 - (uint32_t)(uint64_t)v25 + 0x20000 >= v26) {
                *(ptr_u *)&local_20858[2064] = ((char *)(v25)) + v26;
            } else {
                v27 = sub_144d9c140(16, v26 + 16);
                *(uint64_u *)v27 = *(uint64_u *)&local_20858[2056];
                *(uint64_u *)&local_20858[2056] = v27;
                v25 = (void *)(v27 + 16);
            }
            *(ptr_u *)(((char *)(v21)) + 8) = v25;
            *(uint32_u *)(((char *)(v21)) + 16) = v24;
            memcpy(v25, local_20858, (uint64_t)(uint32_t)v24 << 4);
            v14 = v14 + 1;
            v15 = (uint32_t)v15 + (uint32_t)v24;
            v9 = __clobbered_rcx;
        continue_b13:
            v13 = v13 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v13);
        v6 = *(uint64_u *)&local_208f8[48];
        v5 = ((struct s_1448a8980_0 *)(*(ptr_u *)&local_208f8[40]));
        v11 = (uint32_t)(((uint64_t)(uint32_t)(v15 * 5) << 3) + 15) & 0xfffffff0;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_208f8[32] + 604) & 1) != 0) {
        v28 = (int32_t)v6;
        sub_1448a8980(v5, ((struct s_141a68d00_79 *)(((char *)((void *)v5)) + v28 * 24)), v28);
        v9 = __clobbered_rcx;
    }
    v29 = *(ptr_u *)&local_20858[2064];
    v30 = (uint32_t)v6 << 5;
    if (v7 - (uint32_t)(uint64_t)v29 + 0x20000 >= v30) {
        *(ptr_u *)&local_20858[2064] = ((char *)(v29)) + v30;
    } else {
        v31 = sub_144d9c140(16, v30 | 0x10);
        v9 = *(uint64_u *)&local_20858[2056];
        *(uint64_u *)v31 = v9;
        *(uint64_u *)&local_20858[2056] = v31;
        v29 = (void *)(v31 + 16);
    }
    v32 = sub_1400c3df0((v9 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_208f8[32] + 558));
    *(ptr_u *)local_20868 = v5;
    *(uint32_u *)&local_20868[8] = v6;
    v33 = sub_14114d700(((struct s_140004ce0_1 *)(local_20868)), v29, (uint8_t)v32);
    v34 = *(ptr_u *)&local_20858[2064];
    if (v7 - (uint32_t)(uint64_t)v34 + 0x20000 >= (uint32_t)v11) {
        v35 = (uint32_t)v11 + (uint64_t)v34;
        *(uint64_u *)&local_20858[2064] = v35;
    } else {
        v36 = sub_144d9c140(16, (uint32_t)(v11 + 16));
        *(uint64_u *)v36 = *(uint64_u *)&local_20858[2056];
        *(uint64_u *)&local_20858[2056] = v36;
        v34 = (void *)(v36 + 16);
        v35 = *(uint64_u *)&local_20858[2064];
    }
    *(ptr_u *)local_20858 = v34;
    if (v7 - (uint32_t)v35 + 0x20000 >= (uint32_t)v11) {
        *(uint64_u *)&local_20858[2064] = (uint32_t)v11 + v35;
    } else {
        v37 = sub_144d9c140(16, (uint32_t)v11 + 16);
        *(uint64_u *)v37 = *(uint64_u *)&local_20858[2056];
        *(uint64_u *)&local_20858[2056] = v37;
        v35 = v37 + 16;
    }
    *(ptr_u *)local_20878 = local_20858;
    *(uint64_u *)&local_20858[8] = v35;
    *(ptr_u *)local_20888 = v5;
    *(ptr_u *)local_20898 = v29;
    *(uint32_u *)&local_20878[8] = 2;
    *(uint32_u *)&local_20888[8] = v6;
    *(uint32_u *)&local_20898[8] = v33;
    sub_140e688d0(((struct s_140005a50_0 *)(local_208b4)), ((struct s_140004ce0_1 *)(local_20898)), ((struct s_140e688d0_2 *)(local_20888)), local_20878);
    v38 = *(uint32_u *)&local_208b4[4];
    if (v38 < 0) {
        v39 = *(uint32_u *)(*(uint64_u *)&local_208f8[32] + 588);
        if (v39 != 0) {
            v40 = *(ptr_u *)(*(uint64_u *)&local_208f8[32] + 592);
            v41 = 0;
            do {
                v42 = ((char *)(v40)) + v41;
                *(uint32_u *)(((char *)(v42)) + 4) = 0;
                v43 = ((char *)(v42)) + 8;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)v42 = 0;
                *(uint64_u *)v43 = 0;
                v41 = v41 + 32;
            } while ((uint64_t)v39 << 5 != v41);
        }
        *(uint32_u *)(*(uint64_u *)&local_208f8[32] + 588) = 0;
    } else {
        v45 = ((struct class_146636ac0 *)(*(ptr_u *)&local_208f8[32]));
        v46 = *(int32_u *)&local_208b4[8];
        *(ptr_u *)local_208a8 = v5;
        *(uint32_u *)&local_208a8[8] = v6;
        sub_14135d0d0(v45, ((void *)(*(uint64_u *)(local_208f8 + (v46 << 3) + 160))), ((struct s_14135d0d0_2 *)(local_208a8)), ((char *)(v29)) + ((int64_t)v38 << 4));
    }
    v47 = *(ptr_u *)&local_20858[2056];
    while (v47 != NULL) {
        v48 = *(ptr_u *)v47;
        sub_144d9c130(((uint64_t)(v47)));
        v47 = v48;
    }
    return;
}
