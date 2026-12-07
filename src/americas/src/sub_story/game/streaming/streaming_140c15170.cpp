#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4a80.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_1404f1650.h"
#include "americas/src/sub_story/game/script/script_14089b330.h"
#include "americas/src/sub_story/game/animation/animation_140e688d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114d700.h"
#include "americas/src/sub_story/game/animation/ZeroWeight.h"
#include "americas/src/sub_story/game/vfx/vfx_142126890.h"
#include "americas/src/sub_story/game/vfx/vfx_142126a20.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/network/network_1448b6b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    uint64_t v1, v2, v3, v5;
    uint32_t v4;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = a2;
        v2 = (v1 << 3) + (v1 << 4);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = sub_140c15230(((struct s_140c15230_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + v3) + 8))));
            v3 = v3 + 24;
            v4 = ror32((uint32_t)v5 ^ v4, 25);
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_140c15230(struct s_140c15230_0 *a1)
{
    uint8_t v1, v4;
    uint32_t v2;
    struct s_140c15230_32 *v3, *v5;
    void *v6;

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
        v5 = (struct s_140c15230_32 *)a1->f0x40_64;
        v6 = (void *)v5->f0x18_64;
        v2 = ror32((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c152a0)(v6, v5->f0xc0_64), 7) ^ (uint32_t)(uint64_t)v6;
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

struct class_1465a3000 *sub_140c152c0(struct class_14667eec0 *self)
{
    return (struct class_1465a3000 *)self->f0x120_64;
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
    uint32_t v2, v14, v94, v96;
    uint64_t v3, v4, v5, v6, v9, v12, v13, v16, v25, v26, v27, v29, v36, v48, v51, v56, v57, v60, v64,
        v68, v71, v74, v82, v83, v84, v88, v105, v106, v107;
    struct s_140c152d0_33 *v7;
    struct s_140c152d0_34 *v8;
    void *v10, *v15, *v17, *v18, *v49, *v53, *v58, *v62, *v63, *v77, *v86, *v89, *v95, *v97, *v98, *v101;
    uint64_t v11, v50, v52, v55;
    uint128_t v19, v20, v21, v32, v33, v34, v35, v37, v38, v45, v66, v92, v100, v104;
    float v22, v23, v24, v65, v69, v70, v72, v73, v75, v76, v78, v81, v91, v99, v102, v103;
    v256_t v28, v30, v31, v39, v40, v41, v42, v43, v44, v46, v47;
    uint32_t v54, v67;
    uint8_t v59, v61, v79, v80, v85;
    struct s_140c152d0_44 *v87;
    struct s_140c152d0_45 *v90;
    struct s_140c152d0_46 *v93;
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
    v7 = ((struct s_140001140_32 *)(*(ptr_u *)&local_108[32]));
    v8 = ((struct s_140193290_0 *)(*(ptr_u *)&local_108[40]));
    *(uint8_t *)&local_108[79] = a2;
    *(uint64_u *)&local_108[64] = v2;
    *(uint64_u *)&local_108[48] = v3;
    v9 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v10 = (void *)v7->f0x8_64;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(ptr_u *)&local_108[56];
        v16 = v11 << 2;
        *(uint32_u *)(*(uint64_u *)&local_108[24] + v16) = 0xbf800000;
        *(uint32_u *)(((char *)(v15)) + v16) = 0;
        v17 = ((char *)(v10)) + v12;
        v18 = ((char *)(v17)) + 16;
        if ((*(uint8_t *)v18 & 2) != 0) goto continue_b13;
        v19 = sub_142126a20(((struct s_142126a20_0 *)(*(uint64_u *)(*(uint64_u *)v17 + 8))));
        if (v11 >= (int32_t)v8->f0x24c_32) {
            v20 = 0xbf800000;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1448b6bc0)(v8->f0x250_64 + v13, v19,   &v20);
        }
        ((void (*)(FD_ANYARGS))sub_1404f1650)(v8, (uint32_t)v11,   &v21);
        if (__builtin_expect(!!((*(uint8_t *)v18 & 4) != 0), 0)) {
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
            goto continue_b13;
        }
        if (as_f32((uint32_t)v20) >= 1.0f) {
            v22 = f32_round_floor(as_f32((uint32_t)v20));
            *(float_u *)(*(uint64_u *)&local_108[56] + v16) = v22;
            v23 = as_f32((uint32_t)v20) - v22;
            *(float_u *)(*(uint64_u *)&local_108[24] + v16) = v23;
        } else if (as_f32((uint32_t)v20) >= 0.0f) {
            v24 = as_f32((uint32_t)v20);
            *(float_u *)(*(uint64_u *)&local_108[24] + v16) = v24;
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v21) > 0.0f)), 0)) {
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        } else {
            v14 = v14 + 1;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
    continue_b13:
        v12 = v12 + 24;
        v11 = v11 + 1;
        v13 = v13 + 32;
    } while (v9 != v12);
    v25 = (*(uint64_u *)&local_108[48] + 15) & 0xfffffffffffffff0;
    __chkstk();
    v26 = v6 - v25;
    if (*(uint64_u *)&local_108[64] != 0) {
        v27 = *(uint64_u *)&local_108[64];
        v28 = concat256_128(ymm5h, xmm5);
        v29 = (v27 + 7) >> 3 << 5;
        v30 = zext256_64(v27 - 1);
        v31 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = u128(0x1, 0x0);
        v33 = u128(0x3, 0x2);
        v34 = u128(0x5, 0x4);
        v35 = u128(0x7, 0x6);
        v36 = 0;
        v37 = u128(0x300000002, 0x100000000);
        v38 = u128(0x700000006, 0x500000004);
        do {
            v39 = concat256_128(v33, v32);
            v40 = concat256_128(v35, v34);
            v41 = v_add64x4(v39, v256(0x8, 0x8, 0x8, 0x8));
            v42 = v_add64x4(v40, v256(0x8, 0x8, 0x8, 0x8));
            v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v_eq32x8(v28, v28));
            v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
            v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v36,   v26,   v37,   trunc128_256(v46),   v38,   extract128_256(v46, 128));
            v47 = v_add32x8(concat256_128(v38, v37), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v36 = v36 + 32;
            v32 = trunc128_256(v41);
            v33 = extract128_256(v41, 128);
            v34 = trunc128_256(v42);
            v35 = extract128_256(v42, 128);
            v37 = trunc128_256(v47);
            v38 = extract128_256(v47, 128);
        } while (v29 != v36);
    }
    if ((int32_t)v14 >= 1) {
        v48 = *(uint64_u *)&local_108[64];
        v49 = *(ptr_u *)(*(uint64_u *)&local_108[32] + 8);
        v50 = (int32_t)(v48 - 1);
        *(uint32_u *)&local_108[16] = v48 - 2;
        *(uint64_u *)&local_108[8] = v14;
        *(uint64_u *)local_108 = v26 + (v50 << 2);
        v51 = ~(v50 >> 63) & v50;
        *(uint64_u *)&local_108[48] = v51;
        v52 = 0;
        while ((uint64_t)v52 != *(uint64_u *)&local_108[48]) {
            v53 = *(ptr_u *)local_108;
            v54 = *(uint32_u *)&local_108[16];
            v55 = v50;
            v56 = (v51 & 0xffffffffffffff00) | 1;
            do {
                v57 = v26 + ((int64_t)v54 << 2);
                v58 = ((char *)(v49)) + (uint64_t)*(uint32_u *)v53 * 24;
                if (!(*(float_u *)(((char *)(v58)) + 8) > *(float_u *)(((char *)(v49)) + (uint64_t)*(uint32_u *)v57 * 24 + 8))) goto continue_b24;
                if ((*(uint8_t *)(((char *)(v58)) + 16) & 4) == 0) {
                    sub_144f67a40(((void *)(v57)), v53);
                    v56 = 0;
                }
            continue_b24:
                v55 = v55 - 1;
                v53 = ((char *)(v53)) - 4;
                v54 = v54 - 1;
            } while (v55 > v52);
            v52 = v52 + 1;
            v59 = (uint8_t)v56 | ((uint64_t)v52 == *(uint64_u *)&local_108[8]);
            if ((v59 & 1) != 0) break;
            v51 = (v56 & 0xffffffffffffff00) | v59;
        }
    }
    v60 = *(uint64_u *)&local_108[64];
    v61 = *(uint8_t *)&local_108[79];
    if (v60 == 0) {
        return;
    }
    v62 = *(ptr_u *)(*(uint64_u *)&local_108[32] + 8);
    v63 = *(ptr_u *)(*(uint64_u *)&local_108[40] + 592);
    v64 = 0;
    v65 = 0.0f;
    v66 = 0;
    do {
        v67 = *(uint32_u *)(v26 + (v64 << 2));
        v68 = (int64_t)v67 << 2;
        v69 = *(float_u *)(*(uint64_u *)&local_108[24] + v68);
        if (!(v69 >= 0.0f)) goto continue_b44;
        if (v65 > 0.0f) {
            v70 = as_f32((uint32_t)v66) / v65;
            if (!(v70 - v69 > 0.5f)) {
                if (!(v69 - v70 > 0.5f)) {
                    v60 = *(uint64_u *)&local_108[64];
                } else {
                    v71 = sub_14135da90(((struct s_14135da90_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v62)) + (uint64_t)(uint32_t)v67 * 24) + 8))));
                    v72 = *(float_u *)(*(uint64_u *)&local_108[56] + v68);
                    if ((uint8_t)v71 != 0 || -1.0f + *(float_u *)(((char *)(v63)) + ((uint64_t)(uint32_t)v67 << 5) + 20) > v72) {
                        v73 = v72 + 1.0f;
                        v69 = v69 + -1.0f;
                        *(float_u *)(*(uint64_u *)&local_108[56] + v68) = v73;
                        v60 = *(uint64_u *)&local_108[64];
                    } else {
                        v60 = *(uint64_u *)&local_108[64];
                    }
                }
            } else {
                v74 = sub_14135da90(((struct s_14135da90_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v62)) + (uint64_t)(uint32_t)v67 * 24) + 8))));
                v75 = *(float_u *)(*(uint64_u *)&local_108[56] + v68);
                if ((uint8_t)v74 != 0 || v75 > *(float_u *)(((char *)(v63)) + ((uint64_t)(uint32_t)v67 << 5) + 16)) {
                    v76 = -1.0f + v75;
                    v69 = v69 + 1.0f;
                    *(float_u *)(*(uint64_u *)&local_108[56] + v68) = v76;
                    v60 = *(uint64_u *)&local_108[64];
                } else {
                    v60 = *(uint64_u *)&local_108[64];
                }
            }
        }
        v77 = ((char *)(v62)) + (uint64_t)(uint32_t)v67 * 24;
        v78 = *(float_u *)(((char *)(v77)) + 8);
        if (!(v78 > 0.0f)) goto continue_b44;
        v79 = f32_unordered(v65, 0.0f);
        v80 = f32_lessgreater(v65, 0.0f);
        if ((*(uint8_t *)(((char *)(v77)) + 16) & 4) != 0) goto continue_b44;
        if (((v80 | v79) & v61) == 0) {
            v65 = v65 + v78;
            v66 = insert128(v66, as_u32(f32_fma(v78, v69, as_f32((uint32_t)v66))), 0, 32);
        }
    continue_b44:
        v64 = v64 + 1;
    } while (v60 != v64);
    if (!(v65 > 0.0f)) {
        return;
    }
    v81 = as_f32((uint32_t)v66) / v65;
    v82 = 0;
    v83 = 0;
    v84 = 0;
    do {
        v85 = *(uint8_t *)(*(uint64_u *)&local_108[40] + 558);
        v26 = (v26 & 0xffffffffffffff00) | v85;
        v86 = *(ptr_u *)(*(uint64_u *)&local_108[32] + 8);
        if ((v85 & 1) != 0) {
            v87 = ((struct s_140c152d0_44 *)(*(ptr_u *)&local_108[40]));
            if ((uint8_t)sub_1402f4220(v87->f0x19c_32, ((void *)(v87->f0x1a0_64)), *(uint32_u *)(*(uint64_u *)(((char *)(v86)) + v82) + 36)) == 0) goto continue_b73;
        }
        v88 = v83 << 2;
        if (!(*(float_u *)(*(uint64_u *)&local_108[24] + v88) >= 0.0f)) {
            if ((*(uint8_t *)(((char *)(v86)) + v82 + 16) & 6) != 4) goto continue_b73;
        }
        v89 = ((char *)(v86)) + v82;
        v90 = ((struct s_140c152d0_45 *)(*(ptr_u *)v89));
        v91 = v81 + *(float_u *)(*(uint64_u *)&local_108[56] + v88);
        v92 = insert128(v66, as_u32(v91), 0, 32);
        v93 = ((struct s_140c152d0_46 *)(*(ptr_u *)&local_108[40]));
        v94 = v90->f0x24_32;
        v95 = (void *)v93->f0x250_64;
        v96 = v93->f0x19c_32;
        v97 = (void *)v93->f0x1a0_64;
        *(uint32_u *)&local_108[8] = v96;
        *(ptr_u *)&local_108[16] = v97;
        *(uint32_u *)&local_108[48] = v94;
        if ((uint8_t)sub_1402f4220(v96, v97, v94) != 0) {
            if ((uint8_t)sub_14135da90(((struct s_14135da90_0 *)(v90->f0x8_64))) == 0 && ((v90->f0x2c_8 & 2) == 0 || (v85 & 2) == 0)) {
                v98 = ((char *)(v95)) + v84;
                if (*(float_u *)(((char *)(v98)) + 16) > v91) {
                    v99 = v91 + 1.0f;
                    v100 = insert128(v66, as_u32(v99), 0, 32);
                    if (*(float_u *)(((char *)(v98)) + 20) > v99) {
                        v92 = v100;
                    }
                }
            }
        }
        v101 = ((char *)(v95)) + v84;
        v102 = *(float_u *)(((char *)(v101)) + 20);
        if (!(as_f32((uint32_t)v92) > v102)) {
            v103 = *(float_u *)(((char *)(v101)) + 16);
            if (!(v103 > as_f32((uint32_t)v92))) {
                v60 = *(uint64_u *)&local_108[64];
            } else {
                if ((uint8_t)sub_14135da90(((struct s_14135da90_0 *)(v90->f0x8_64))) == 0) {
                    v92 = (uint128_t)as_u32(v103);
                } else {
                    v92 = (uint128_t)as_u32(v102 + as_f32((uint32_t)v92));
                }
                v60 = *(uint64_u *)&local_108[64];
            }
        } else {
            if ((uint8_t)sub_14135da90(((struct s_14135da90_0 *)(v90->f0x8_64))) == 0) {
                v92 = (uint128_t)as_u32(v102);
            } else {
                v92 = insert128(v92, as_u32(as_f32((uint32_t)v92) - v102), 0, 32);
            }
            v60 = *(uint64_u *)&local_108[64];
        }
        ((float (*)(FD_ANYARGS))sub_1448b6d20)(v101, v92,   &v104);
        if (!(as_f32((uint32_t)v104) >= 0.0f)) goto continue_b73;
        v105 = sub_1402f4220(*(uint32_u *)&local_108[8], ((void *)(*(uint64_u *)&local_108[16])), *(uint32_u *)&local_108[48]);
        if ((uint8_t)v105 == 0) {
            v106 = 0;
            sub_142126890(((struct s_142126890_0 *)(v89)), v104, (uint8_t)v105, v106);
        } else {
            if ((uint8_t)sub_1400c3df0((uint32_t)v26) == 0) {
                v107 = 0;
            } else {
                v107 = (__clobbered_r9 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v89)) + 16) & 4) >> 2);
            }
            sub_142126890(((struct s_142126890_0 *)(v89)), v104, (uint8_t)v105, v107);
        }
    continue_b73:
        v83 = v83 + 1;
        v82 = v82 + 24;
        v84 = v84 + 32;
    } while (v60 != v83);
    return;
}

void sub_140c159a0(struct class_146636ac0 *a1)
{
    struct s_140c159a0_32 *v1;
    struct s_14089b330_0 *v2;
    uint32_t v3, v7, v8, v27, v31, v40;
    uint64_t v4, v6, v9, v10, v11, v12, v13, v14, v16, v20, v23, v25, v28, v29, v32, v33, v34, v36, v37,
        v38, v41, v43, v46, v48;
    struct s_1448a8980_0 *v5;
    int32_t v15, v39;
    void *v17, *v21, *v22, *v24, *v26, *v30, *v35, *v42, *v44, *v45, *v49, *v50;
    struct s_1448b6f30_1 *v18;
    struct s_140c159a0_34 *v19;
    struct s_14135d0d0_0 *v47;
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
        v13 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((char *)((void *)v2)) + v14;
            v18 = (struct s_1448b6f30_1 *)sub_14089b3b0(((struct s_14089b3b0_0 *)(*(uint64_u *)(*(uint64_u *)v17 + 8))));
            v19 = ((struct s_140c159a0_34 *)(*(ptr_u *)v17));
            v9 = (__clobbered_rcx & 0xffffffffffffff00) | v19->f0x2c_8;
            v20 = sub_144da4370(v9);
            if (v18 == NULL || (uint8_t)v20 != 0) goto continue_b13;
            v21 = *(ptr_u *)&local_208f8[40];
            v22 = ((char *)(v21)) + (int64_t)v15 * 24;
            if (__builtin_expect(!!(v21 != NULL), 1)) {
                v23 = sub_14135da90(((struct s_14135da90_0 *)(v19->f0x8_64)));
                *(ptr_u *)v22 = v19;
                *(uint32_u *)(((char *)(v22)) + 16) = 0;
                v24 = ((char *)(v22)) + 20;
                *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xfe) | (uint8_t)v23;
            }
            v25 = sub_1448b6f30(local_20858, v18, ((void *)(*(uint64_u *)&local_208f8[56])), *(uint32_u *)(*(uint64_u *)&local_208f8[32] + 564));
            v26 = *(ptr_u *)&local_20858[2064];
            v27 = (uint32_t)v25 << 4;
            if (v7 - (uint32_t)(uint64_t)v26 + 0x20000 >= v27) {
                *(ptr_u *)&local_20858[2064] = ((char *)(v26)) + v27;
            } else {
                v28 = sub_144d9c140(16, v27 + 16);
                *(uint64_u *)v28 = *(uint64_u *)&local_20858[2056];
                *(uint64_u *)&local_20858[2056] = v28;
                v26 = (void *)(v28 + 16);
            }
            *(ptr_u *)(((char *)(v22)) + 8) = v26;
            *(uint32_u *)(((char *)(v22)) + 16) = v25;
            memcpy(v26, local_20858, (uint64_t)(uint32_t)v25 << 4);
            v15 = v15 + 1;
            v16 = (uint32_t)v16 + (uint32_t)v25;
            v9 = __clobbered_rcx;
        continue_b13:
            v14 = v14 + 24;
        } while (v13 != v14);
        v6 = *(uint64_u *)&local_208f8[48];
        v5 = ((struct s_1448a8980_0 *)(*(ptr_u *)&local_208f8[40]));
        v11 = (uint32_t)(((uint64_t)(uint32_t)(v16 * 5) << 3) + 15) & 0xfffffff0;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_208f8[32] + 604) & 1) != 0) {
        v29 = (int32_t)v6;
        sub_1448a8980(v5, ((struct s_141a68d00_79 *)(((char *)((void *)v5)) + v29 * 24)), v29);
        v9 = __clobbered_rcx;
    }
    v30 = *(ptr_u *)&local_20858[2064];
    v31 = (uint32_t)v6 << 5;
    if (v7 - (uint32_t)(uint64_t)v30 + 0x20000 >= v31) {
        *(ptr_u *)&local_20858[2064] = ((char *)(v30)) + v31;
    } else {
        v32 = sub_144d9c140(16, v31 | 0x10);
        v9 = *(uint64_u *)&local_20858[2056];
        *(uint64_u *)v32 = v9;
        *(uint64_u *)&local_20858[2056] = v32;
        v30 = (void *)(v32 + 16);
    }
    v33 = sub_1400c3df0((v9 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_208f8[32] + 558));
    *(ptr_u *)local_20868 = v5;
    *(uint32_u *)&local_20868[8] = v6;
    v34 = sub_14114d700(((struct s_140004ce0_1 *)(local_20868)), v30, (uint8_t)v33);
    v35 = *(ptr_u *)&local_20858[2064];
    if (v7 - (uint32_t)(uint64_t)v35 + 0x20000 >= (uint32_t)v11) {
        v36 = (uint32_t)v11 + (uint64_t)v35;
        *(uint64_u *)&local_20858[2064] = v36;
    } else {
        v37 = sub_144d9c140(16, (uint32_t)(v11 + 16));
        *(uint64_u *)v37 = *(uint64_u *)&local_20858[2056];
        *(uint64_u *)&local_20858[2056] = v37;
        v35 = (void *)(v37 + 16);
        v36 = *(uint64_u *)&local_20858[2064];
    }
    *(ptr_u *)local_20858 = v35;
    if (v7 - (uint32_t)v36 + 0x20000 >= (uint32_t)v11) {
        *(uint64_u *)&local_20858[2064] = (uint32_t)v11 + v36;
    } else {
        v38 = sub_144d9c140(16, (uint32_t)v11 + 16);
        *(uint64_u *)v38 = *(uint64_u *)&local_20858[2056];
        *(uint64_u *)&local_20858[2056] = v38;
        v36 = v38 + 16;
    }
    *(ptr_u *)local_20878 = local_20858;
    *(uint64_u *)&local_20858[8] = v36;
    *(ptr_u *)local_20888 = v5;
    *(ptr_u *)local_20898 = v30;
    *(uint32_u *)&local_20878[8] = 2;
    *(uint32_u *)&local_20888[8] = v6;
    *(uint32_u *)&local_20898[8] = v34;
    sub_140e688d0(((struct s_140005a50_0 *)(local_208b4)), ((struct s_140004ce0_1 *)(local_20898)), ((struct s_140e688d0_2 *)(local_20888)), local_20878);
    v39 = *(uint32_u *)&local_208b4[4];
    if (v39 < 0) {
        v40 = *(uint32_u *)(*(uint64_u *)&local_208f8[32] + 588);
        if (v40 != 0) {
            v41 = (uint64_t)v40 << 5;
            v42 = *(ptr_u *)(*(uint64_u *)&local_208f8[32] + 592);
            v43 = 0;
            do {
                v44 = ((char *)(v42)) + v43;
                *(uint32_u *)(((char *)(v44)) + 4) = 0;
                v45 = ((char *)(v44)) + 8;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)v44 = 0;
                *(uint64_u *)v45 = 0;
                v43 = v43 + 32;
            } while (v41 != v43);
        }
        *(uint32_u *)(*(uint64_u *)&local_208f8[32] + 588) = 0;
    } else {
        v47 = ((struct class_146636ac0 *)(*(ptr_u *)&local_208f8[32]));
        v48 = *(int32_u *)&local_208b4[8];
        *(ptr_u *)local_208a8 = v5;
        *(uint32_u *)&local_208a8[8] = v6;
        sub_14135d0d0(v47, ((void *)(*(uint64_u *)(local_208f8 + (v48 << 3) + 160))), ((struct s_14135d0d0_2 *)(local_208a8)), ((char *)(v30)) + ((int64_t)v39 << 4));
    }
    v49 = *(ptr_u *)&local_20858[2056];
    while (v49 != NULL) {
        v50 = *(ptr_u *)v49;
        sub_144d9c130(((uint64_t)(v49)));
        v49 = v50;
    }
    return;
}
