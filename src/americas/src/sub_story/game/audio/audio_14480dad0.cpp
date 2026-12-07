#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e780.h"
#include "americas/src/sub_story/game/script/script_14516ed10.h"
#include "americas/src/sub_story/game/vfx/vfx_1452a4720.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145efd620.h"

struct class_14667f140 *class_14667f140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14667f140::vf1()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x1a_16;
    v2 = (void *)this->f0x10_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return;
}

void class_14667f140::vf4(struct s_140001140_32 *a2, struct s_140001140_32 *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint128_t xmm2;
    uint8_t v1, v2;
    uint16_t v3;
    struct s_14480db70_32 *v4;
    void *v5, *v6, *v8, *v12, *v21;
    uint64_t v7, v11, v20;
    float v9, v14, v17, v18, v23, v26, v27;
    uint128_t v10, v13, v15, v16, v19, v22, v24, v25, v28;

    v1 = a5;
    v2 = a6;
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14480db70_32 *)this->f0x10_64;
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)(a3->f0x8_64 + 16);
    if (v2 == 0) {
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + (v7 << 2);
            v9 = f32_round_floor(as_f32((uint32_t)sub_1452a59f0(v4, *(uint32_u *)v8, xmm2))) + a4;
            ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v4, v9,   &v10);
            *(uint32_u *)v8 = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v6)) - 8))), *(uint16_u *)v6, v10);
            v7 = v7 + 1;
            v4 = ((struct s_14480db70_32 *)(((char *)((void *)v4)) + 32));
            xmm2 = __clobbered_xmm2;
            v6 = ((char *)(v6)) + 40;
        } while (v3 != v7);
    } else {
        if (v1 == 0) {
            v11 = 0;
            for (;;) {
                v12 = ((char *)(v5)) + (v11 << 2);
                v13 = sub_1452a59f0(v4, *(uint32_u *)v12, xmm2);
                v14 = f32_round_floor(as_f32((uint32_t)v13)) + a4;
                v15 = insert128(v13, as_u32(v14), 0, 32);
                v16 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v14 - as_f32((uint32_t)v13)) & 0x7fffffff)), 0, 32), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v14), 0, 32), insert128(0xbf800000, as_u32(-1.0f + v14), 0, 32), v15), v15);
                v17 = v4->f0x14_f32;
                v18 = v4->f0x10_f32;
                if (as_f32((uint32_t)v16) >= v17) {
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) - v17 + v18), 0, 32);
                } else if (v18 > as_f32((uint32_t)v16)) {
                    v16 = (uint128_t)as_u32(v17 + as_f32((uint32_t)v16) - v18);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v4, v16,   &v19);
                *(uint32_u *)v12 = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v6)) - 8))), *(uint16_u *)v6, v19);
                v11 = v11 + 1;
                if (__builtin_expect(!!(v3 == v11), 0)) {
                    return;
                }
                v4 = ((struct s_14480db70_32 *)(((char *)((void *)v4)) + 32));
                xmm2 = __clobbered_xmm2;
                v6 = ((char *)(v6)) + 40;
            }
        }
        v20 = 0;
        do {
            v21 = ((char *)(v5)) + (v20 << 2);
            v22 = sub_1452a59f0(v4, *(uint32_u *)v21, xmm2);
            v23 = f32_round_floor(as_f32((uint32_t)v22)) + a4;
            v24 = insert128(v22, as_u32(v23), 0, 32);
            v25 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v23 - as_f32((uint32_t)v22)) & 0x7fffffff)), 0, 32), v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 < as_f32((uint32_t)v22)), 0, 32), insert128(0x3f800000, as_u32(1.0f + v23), 0, 32), v24), v24);
            v26 = v4->f0x14_f32;
            v27 = v4->f0x10_f32;
            if (as_f32((uint32_t)v25) >= v26) {
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) - v26 + v27), 0, 32);
            } else if (v27 > as_f32((uint32_t)v25)) {
                v25 = (uint128_t)as_u32(v26 + as_f32((uint32_t)v25) - v27);
            }
            ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v4, v25,   &v28);
            *(uint32_u *)v21 = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v6)) - 8))), *(uint16_u *)v6, v28);
            v20 = v20 + 1;
            v4 = ((struct s_14480db70_32 *)(((char *)((void *)v4)) + 32));
            xmm2 = __clobbered_xmm2;
            v6 = ((char *)(v6)) + 40;
        } while (v3 != v20);
    }
    return;
}

uint128_t class_14667f140::vf9(struct s_140007210_32 *a2, struct s_140007210_32 *a3, struct s_14480dda0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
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
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v82, v86, v88, v89, v90;
    uint64_t v4, v5, v6, v7, v8, v13, v14, v15, v18, v19, v25, v32, v35, v51, v54, v60, v84, v85, v91,
        v94, v106, v108;
    uint128_t v9, v20, v21, v22, v23, v26, v27, v39, v40, v42, v43, v56, v57, v58, v59, v61, v62, v63,
        v64, v72, v75, v76, v80, v81, v93, v96, v109, v111;
    float v10, v83, v92, v95, v97, v98, v99, v101, v102, v104, v110;
    struct s_1452a4e20_0 *v11, *v16;
    struct s_14480dda0_32 *v12, *v17;
    void *v24, *v28, *v29, *v53, *v87, *v100, *v103, *v105, *v107;
    v256_t v30, v31, v33, v34, v36, v37, v38, v41, v44, v45, v46, v47, v48, v49, v50, v52, v55, v65, v66,
        v67, v68, v69, v70, v71, v73, v74, v77, v78, v79;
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
    v1 = this->f0x18_16;
    v2 = a7;
    v3 = (r14 & 0xffffffffffffff00) | v2;
    v4 = (uint64_t)v1 << 2;
    v5 = (uint32_t)(v4 + 15) & 0xfffffff0;
    __chkstk();
    v6 = (uint64_t)local_108 - v5;
    __chkstk();
    v7 = v6 - __clobbered_r10;
    __chkstk();
    v8 = v7 - __clobbered_r10;
    if (v1 == 0) {
        v9 = 0;
    } else {
        v10 = as_f32(a6);
        v11 = (struct s_1452a4e20_0 *)a4->f0x8_64;
        v12 = (struct s_14480dda0_32 *)this->f0x10_64;
        v13 = a2->f0x8_64;
        v14 = a3->f0x8_64;
        *(uint64_u *)&local_108[72] = v7;
        *(uint64_u *)&local_108[56] = v8;
        *(uint64_u *)&local_108[64] = __clobbered_r11;
        *(uint64_u *)&local_108[40] = v4;
        *(uint64_u *)&local_108[24] = v13;
        *(uint64_u *)&local_108[32] = v14;
        v15 = 0;
        v16 = v11;
        v17 = v12;
        do {
            v18 = v15 << 2;
            v19 = v3;
            ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v16, *(uint32_u *)(*(uint64_u *)&local_108[24] + v18), v2,   &v20);
            ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v16, insert128(v20, as_u32(f32_fma(v10, *(float_u *)(*(uint64_u *)&local_108[32] + v18), as_f32((uint32_t)v20))), 0, 32), v2,   &v21);
            ((__regs_t (*)(FD_ANYARGS))sub_1452a5ad0)(v17->f0x18_32, v21, v2,   &v22);
            v23 = sub_1452a59f0(v17, v22, __noarg);
            *(uint32_u *)(*(uint64_u *)&local_108[72] + v18) = v23;
            v15 = v15 + 1;
            v16 = ((struct s_1452a4e20_0 *)(((char *)((void *)v16)) + 40));
            v17 = ((struct s_14480db70_32 *)(((char *)((void *)v17)) + 32));
        } while (v1 != v15);
        *(uint64_u *)&local_108[48] = v1;
        if (v2 == 0) {
            v24 = *(ptr_u *)&local_108[56];
            memset(v24, 0, *(uint64_u *)&local_108[40]);
            v25 = *(uint64_u *)&local_108[48];
            v26 = (uint128_t)as_u32(v10);
            v27 = __clobbered_ymm6h;
            v28 = *(ptr_u *)&local_108[64];
            v29 = *(ptr_u *)&local_108[72];
        } else {
            v25 = *(uint64_u *)&local_108[48];
            v24 = *(ptr_u *)&local_108[56];
            v30 = *(v256_t *)&g_146181040;
            v28 = *(ptr_u *)&local_108[64];
            v29 = *(ptr_u *)&local_108[72];
            v31 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v32 = (uint32_t)(v25 + 7) & 0xfffffff8;
            v33 = zext256_64(v25 - 1);
            v34 = xor256(v_shuffle64x4(v33, v33, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v35 = 0;
            do {
                v36 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)));
                v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v_eq32x8(v31, v31));
                v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
                v40 = v_shuffle32x4(v39, v39, 0, 2, 1, 3);
                v41 = v_shl32x8(v_zext16to32x8(v40), 31);
                __unknown("unlifted vmaskmovps mem=read",   v35,   v29,   trunc128_256(v41),   extract128_256(v41, 128),   &v42,   &v43);
                v44 = concat256_128(v42, v43);
                v45 = or256(v_fcmp_olt32x8(v44, v256(0, 0, 0, 0)), v_fcmp_ole32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v44));
                v46 = v_fround_rdn32x8(v44);
                v47 = concat256_128(pshufb(extract128_256(v45, 128), extract128_256(v30, 128)), pshufb(trunc128_256(v45), trunc128_256(v30)));
                v48 = v_fsub32x8(v44, v46);
                v49 = v_shl32x8(v_zext16to32x8(v40 & trunc128_256(v_shuffle64x4(v47, v47, 0, 2, 2, 3))), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v35,   v29,   trunc128_256(v49),   trunc128_256(v48),   extract128_256(v49, 128),   extract128_256(v48, 128));
                v50 = and256(v_ashr32x8(v49, 31), v46);
                __unknown("unlifted vmaskmovps mem=rw",   v35,   v24,   trunc128_256(v50),   trunc128_256(v41),   extract128_256(v50, 128),   extract128_256(v41, 128));
                v35 = v35 + 8;
            } while (v32 != v35);
            v26 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v27 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v51 = v25 - 1;
        v52 = concat256_128(v27, v26);
        v53 = *(ptr_u *)a5;
        v54 = (uint32_t)(v25 + 7) & 0xfffffff8;
        v55 = xor256(v_shuffle64x4(zext256_64(v51), zext256_64(v51), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v56 = u128(0x1, 0x0);
        v57 = u128(0x3, 0x2);
        v58 = u128(0x5, 0x4);
        v59 = u128(0x7, 0x6);
        v60 = 0;
        v61 = u128(0x300000002, 0x100000000);
        v62 = u128(0x700000006, 0x500000004);
        v63 = 0;
        v64 = 0;
        do {
            v65 = concat256_128(v57, v56);
            v66 = concat256_128(v59, v58);
            v67 = v_add64x4(v65, v256(0x8, 0x8, 0x8, 0x8));
            v68 = v_add64x4(v66, v256(0x8, 0x8, 0x8, 0x8));
            v69 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)), v_truncsats32to16x8(v_sgt64x4(xor256(v65, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)));
            v70 = v_shuffle64x4(v69, v69, 0, 2, 1, 3);
            v71 = xor256(v70, v_eq32x8(v52, v52));
            v72 = ((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71));
            v73 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v72, v72, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v60,   v28,   v61,   trunc128_256(v73),   v62,   extract128_256(v73, 128));
            v74 = v_add32x8(concat256_128(v62, v61), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            __unknown("unlifted vmaskmovps mem=read",   v60,   v53,   trunc128_256(v73),   extract128_256(v73, 128),   &v75,   &v76);
            v60 = v60 + 8;
            v77 = concat256_128(v64, v63);
            v78 = v_sub32x8(v77, v_fcmp_olt32x8(v256(0, 0, 0, 0), concat256_128(v75, v76)));
            v56 = trunc128_256(v67);
            v57 = extract128_256(v67, 128);
            v58 = trunc128_256(v68);
            v59 = extract128_256(v68, 128);
            v61 = trunc128_256(v74);
            v62 = extract128_256(v74, 128);
            v63 = trunc128_256(v78);
            v64 = extract128_256(v78, 128);
        } while (v54 != v60);
        v79 = v_select32x8(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v77, v78);
        v80 = v_add32x4(v_shuffle32x4(extract128_256(v79, 128), trunc128_256(v79), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v79, 128), trunc128_256(v79), 1, 3, 5, 7));
        v81 = v_add32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_add32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        *(uint32_u *)&local_108[32] = v82;
        if (__builtin_expect(!!(v82 == 0), 0)) {
            v83 = 0.0f;
        } else {
            v84 = (uint32_t)v51;
            v85 = (uint64_t)v28 + ((uint64_t)(uint32_t)(v25 - 2) << 2);
            *(uint64_u *)&local_108[40] = v84;
            *(uint64_u *)&local_108[8] = v85;
            *(ptr_u *)&local_108[16] = ((char *)(v28)) + (v84 << 2);
            v86 = 0;
            do {
                if (v86 == (uint32_t)v84) break;
                v19 = *(uint64_u *)&local_108[16];
                v87 = *(ptr_u *)&local_108[8];
                v88 = v84;
                v85 = (v85 & 0xffffffffffffff00) | 1;
                do {
                    if (*(float_u *)(((char *)(v53)) + ((uint64_t)*(uint32_u *)v19 << 2)) > *(float_u *)(((char *)(v53)) + ((uint64_t)*(uint32_u *)v87 << 2))) {
                        sub_144f67a40(v87, ((void *)(v19)));
                        v85 = 0;
                    }
                    v89 = v88 - 1;
                    v19 = v19 - 4;
                    v87 = ((char *)(v87)) - 4;
                    v88 = v89;
                } while (v88 > v86);
                v90 = v86 + 1;
                v86 = v90;
                v84 = *(uint64_u *)&local_108[40];
            } while ((((v86 >= *(uint32_u *)&local_108[32]) | (uint8_t)v85) & 1) == 0);
            v28 = *(ptr_u *)&local_108[64];
            v29 = *(ptr_u *)&local_108[72];
            v19 = (v19 & 0xffffffffffffff00) | a7;
            v83 = *(float_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)v28 << 2));
            v24 = *(ptr_u *)&local_108[56];
            v25 = *(uint64_u *)&local_108[48];
        }
        v91 = 0;
        v92 = 0.0f;
        v93 = 0;
        do {
            v94 = (uint64_t)*(uint32_u *)(((char *)(v28)) + (v91 << 2)) << 2;
            v95 = *(float_u *)(((char *)(v29)) + v94);
            if (__builtin_expect(!!((uint8_t)v19 == 0 || !(v92 > 0.0f)), 0)) {
                v96 = (uint128_t)as_u32(v95);
            } else {
                v97 = v95 - v83;
                if (-0.5f > v97) {
                    v98 = -1.0f;
                    v99 = 1.0f;
                    v100 = ((char *)(v24)) + v94;
                    *(float_u *)v100 = v98 + *(float_u *)v100;
                    v96 = (uint128_t)as_u32(v95 + v99);
                } else if (!(v97 > 0.5f)) {
                    v96 = (uint128_t)as_u32(v95);
                } else {
                    v101 = 1.0f;
                    v102 = -1.0f;
                    v103 = ((char *)(v24)) + v94;
                    *(float_u *)v103 = v101 + *(float_u *)v103;
                    v96 = (uint128_t)as_u32(v95 + v102);
                }
            }
            v104 = *(float_u *)(((char *)(v53)) + v94);
            if (__builtin_expect(!!(v104 > 0.0f), 1)) {
                v92 = v104 + v92;
            }
            v91 = v91 + 1;
            v93 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v104), insert128(v96, as_u32(f32_fma(v104, as_f32((uint32_t)v96), as_f32((uint32_t)v93))), 0, 32), v93);
        } while (v25 != v91);
        v105 = *(ptr_u *)&local_108[24];
        v9 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v92) & insert128(v93, as_u32(as_f32((uint32_t)v93) / v92), 0, 32);
        v106 = 0;
        v107 = ((char *)((void *)v11)) + 16;
        do {
            v108 = v106 << 2;
            ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v12, sub_14480e6c0(v12->f0x10_32, v12->f0x14_32, insert128(v9, as_u32(as_f32((uint32_t)v9) + *(float_u *)(((char *)(v24)) + v108)), 0, 32), (uint8_t)v19),   &v109);
            *(uint32_u *)(((char *)(v105)) + v108) = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v107)) - 8))), *(uint16_u *)v107, v109);
            v106 = v106 + 1;
            v12 = ((struct s_14480db70_32 *)(((char *)((void *)v12)) + 32));
            v107 = ((char *)(v107)) + 40;
        } while (v25 != v106);
        v3 = v19;
    }
    if ((uint8_t)v3 == 0) {
        v9 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    } else if (0.0f > as_f32((uint32_t)v9) || !(1.0f > as_f32((uint32_t)v9))) {
        v110 = as_f32((uint32_t)v9) - f32_round_trunc(as_f32((uint32_t)v9));
        v111 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v110 < 0.0f), 0, 32), insert128(v9, as_u32(v110 + 1.0f), 0, 32), insert128(v9, as_u32(v110), 0, 32));
        v9 = insert128(v111, (uint32_t)-(int32_t)!(as_f32((uint32_t)v111) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v111)), 0, 32) & v111);
    }
    return v9;
}

int32_t class_14667f140::vf12()
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_30 = this->f0x18_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_14480e5e0(((struct s_140038110_0 *)(this->f0x10_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < (int32_t)local_30);
    }
    return local_34;
}

struct class_14667f140 *class_14667f140::vf13()
{
    struct class_14667f140 *v1;

    v1 = (struct class_14667f140 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14667f140 *)(v1))->ctor(this);
    }
    return v1;
}

uint64_t class_14667f140__vf14(void)
{
    return (uint64_t)&g_149e4f728;
}

struct class_14667f140 *class_14667f140::ctor(struct class_14667f140 *a2)
{
    uint16_t v1, v6, v9, v10, v11, v12;
    uint64_t v2, v4, v8, v13, v14, v16, v17;
    struct s_14480e470_32 *v3;
    void *v5, *v15;
    struct s_14480e470_33 *v7, *v18;

    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_2(a2->f0x8_32);
    this->vt = ((struct class_14667f140_vtbl *)((void *)&g_14667f140));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return this;
    }
    this->f0x18_16 = v1;
    this->f0x1a_16 = v1;
    v2 = (uint32_t)v1 << 5;
    v3 = (struct s_14480e470_32 *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v3)) + v4;
        if (v5 != NULL) {
            sub_14055fef0(((struct s_14002aae0_0 *)(v5)));
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    this->f0x10_64 = (uint64_t)v3;
    v6 = this->f0x18_16;
    if (v6 == 0) {
        return this;
    }
    v7 = (struct s_14480e470_33 *)a2->f0x10_64;
    v8 = ((uint32_t)v6 << 5) + (uint64_t)v7;
    do {
        if ((void *)v3 == v7) goto continue_b21;
        v10 = v7->f0x8_16;
        v9 = v3->f0x8_16;
        if (__builtin_expect(!!(v9 == v10 || v3->f0xa_16 == 0), 0)) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = v3->f0x0_64;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = v3->f0x8_16;
                v12 = v7->f0x8_16;
            }
        }
        if (v11 != v12) {
            v3->f0x8_16 = v12;
            v3->f0xa_16 = v12;
            if (v12 == 0) {
                v3->f0x0_64 = 0;
                goto continue_b21;
            }
            v14 = sub_144d9c140(4, (uint32_t)v12 << 3);
            v3->f0x0_64 = v14;
            v12 = v3->f0x8_16;
        } else {
            v14 = v3->f0x0_64;
        }
        if (v12 == 0) goto continue_b21;
        v15 = (void *)v7->f0x0_64;
        v16 = (uint32_t)v12 << 3;
        v17 = 0;
        do {
            *(uint64_u *)(v14 + v17) = *(uint64_u *)(((char *)(v15)) + v17);
            v17 = v17 + 8;
        } while (v16 != v17);
    continue_b21:
        v18 = ((struct s_14480db70_32 *)(((char *)((void *)v7)) + 32));
        *(uint128_u *)(((char *)((void *)v3)) + 16) = *(uint128_u *)(((char *)((void *)v7)) + 16);
        v3 = ((struct s_140123730_33 *)(((char *)((void *)v3)) + 32));
        v7 = v18;
    } while ((uint64_t)v7 != v8);
    return this;
}

struct class_14667f040 *class_14667f040::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_14667f040_vtbl *)((void *)&g_14667f040));
    this->f0x8_32 = a2;
    return this;
}

int32_t sub_14480e5e0(struct s_14480e5e0_0 *a1)
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_30 = a1->f0x8_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_1448091b0(((struct s_1453de3f0_1 *)(a1->f0x0_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < (int32_t)local_30);
    }
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 16)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 20)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 24)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 28)), 4);
    return local_34;
}

uint128_t sub_14480e6c0(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1, v4;
    uint128_t v2, v3;

    if (a4 == 0) {
        a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a3))), 0, 32));
    } else if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a3)) || as_f32((uint32_t)a1) > as_f32((uint32_t)a3)) {
        v1 = as_f32((uint32_t)a2) - as_f32((uint32_t)a1);
        v2 = fmodf(as_f32((uint32_t)a3) - as_f32((uint32_t)a1), v1);
        v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) + v1), 0, 32), v2);
        v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)a1);
        a3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(v4 < as_f32((uint32_t)a1)), 0, 32), v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= v4), 0, 32), insert128(v3, as_u32(v4), 0, 32), a1), a1);
    }
    return a3;
}

void class_14667f140::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_14667f140_vtbl *)((void *)&g_14667f140));
    this->vf1();
    v1 = this->f0x1a_16;
    if (v1 == 0) {
        ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_3(); return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_3(); return;
}

void class_14667f040::ctor_3()
{
    this->vt = ((struct class_14667f040_vtbl *)((void *)&g_14667f040));
    return;
}

struct class_14667f140 *class_14667f140::ctor_2()
{
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_2(2);
    this->vt = ((struct class_14667f140_vtbl *)((void *)&g_14667f140));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14667f0c0 *class_14667f0c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14667f0c0::vf4(struct s_140001140_32 *a2, struct s_140001140_32 *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v3 = (void *)a2->f0x8_64;
        v2 = (void *)this->f0x10_64;
        v4 = 0;
        v5 = (void *)(a3->f0x8_64 + 16);
        do {
            v6 = v4 << 2;
            *(uint32_u *)(((char *)(v3)) + v6) = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v5)) - 8))), *(uint16_u *)v5, insert128(a4, as_u32(as_f32((uint32_t)a4) * *(float_u *)(((char *)(v2)) + v6)), 0, 32));
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 40;
        } while (v1 != v4);
    }
    return;
}

uint64_t class_14667f0c0::vf9(struct s_140001140_32 *a2, struct s_140001140_32 *a3, struct s_14480dda0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    float v2, v13, v15, v16, v19, v23, v24, v27, v28, v29, v30, v31;
    void *v3, *v7, *v8, *v10, *v11, *v33, *v34, *v36;
    uint16_t v4;
    bool v5;
    uint128_t v6, v17, v18, v21, v25, v26, v32, v38;
    struct s_1452a4e20_0 *v9;
    uint64_t v12, v14, v20, v22, v35, v37;
    uint64_t local_f8;
    uint64_t local_f0;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = (void *)a5;
    v4 = this->f0x18_16;
    local_f0 = (uint64_t)a2;
    local_f8 = (uint64_t)a4;
    v5 = v4 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = 0;
    } else {
        v7 = (void *)a2->f0x8_64;
        v8 = (void *)a3->f0x8_64;
        v9 = (struct s_1452a4e20_0 *)a4->f0x8_64;
        v10 = (void *)this->f0x10_64;
        v11 = *(ptr_u *)v3;
        if (v1 == 0) {
            v12 = 0;
            v6 = 0;
            v13 = 0.0f;
            do {
                v14 = v12 << 2;
                v15 = *(float_u *)(((char *)(v11)) + v14);
                if (v15 > 0.0f) {
                    v16 = *(float_u *)(((char *)(v8)) + v14);
                    ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v9, *(uint32_u *)(((char *)(v7)) + v14), 0,   &v17);
                    ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v9, f32_fma(v2, v16, as_f32((uint32_t)v17)), 0,   &v18);
                    v19 = v15 + v13;
                    v6 = insert128(v6, as_u32(f32_fma(v13, as_f32((uint32_t)v6), v15 * as_f32((uint32_t)v18) / *(float_u *)(((char *)(v10)) + v14)) / v19), 0, 32);
                    v13 = v19;
                }
                v12 = v12 + 1;
                v9 = ((struct s_1452a4e20_0 *)(((char *)((void *)v9)) + 40));
            } while (v4 != v12);
        } else {
            v20 = 0;
            v21 = 0;
            v6 = 0;
            do {
                v22 = v20 << 2;
                v23 = *(float_u *)(((char *)(v11)) + v22);
                if (!(v23 > 0.0f)) goto continue_b13;
                v24 = *(float_u *)(((char *)(v8)) + v22);
                ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v9, *(uint32_u *)(((char *)(v7)) + v22), 1,   &v25);
                ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v9, f32_fma(v2, v24, as_f32((uint32_t)v25)), 1,   &v26);
                v27 = as_f32((uint32_t)v26) / *(float_u *)(((char *)(v10)) + v22);
                if (as_f32((uint32_t)v21) > 0.0f) {
                    v28 = as_f32((uint32_t)v6) - v27;
                    if (!(-0.5f > v28)) {
                        if (v28 > 0.5f) {
                            v27 = 1.0f + v27;
                        }
                    } else {
                        v27 = -1.0f + v27;
                    }
                }
                v29 = v23 + as_f32((uint32_t)v21);
                v30 = f32_fma(v23, v27, as_f32((uint32_t)v21) * as_f32((uint32_t)v6)) / v29;
                v6 = insert128(v21, as_u32(v30), 0, 32);
                if (!(v30 > 1.0f)) {
                    if (!(0.0f > v30)) {
                        v21 = (uint128_t)as_u32(v29);
                    } else {
                        v21 = (uint128_t)as_u32(v29);
                        v6 = insert128(0x3f800000, as_u32(1.0f + v30), 0, 32);
                    }
                } else {
                    v21 = (uint128_t)as_u32(v29);
                    v6 = insert128(0xbf800000, as_u32(-1.0f + v30), 0, 32);
                }
            continue_b13:
                v20 = v20 + 1;
                v9 = ((struct s_1452a4e20_0 *)(((char *)((void *)v9)) + 40));
            } while (v4 != v20);
        }
    }
    if (v1 == 0) {
        v6 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
    } else if (0.0f > as_f32((uint32_t)v6) || !(1.0f > as_f32((uint32_t)v6))) {
        v31 = as_f32((uint32_t)v6) - f32_round_trunc(as_f32((uint32_t)v6));
        v32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), insert128(v6, as_u32(v31 + 1.0f), 0, 32), insert128(v6, as_u32(v31), 0, 32));
        v6 = insert128(v32, (uint32_t)-(int32_t)!(as_f32((uint32_t)v32) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v32)), 0, 32) & v32);
    }
    if (!v5) {
        v34 = (void *)a2->f0x8_64;
        v33 = (void *)this->f0x10_64;
        v35 = 0;
        v36 = (void *)(a4->f0x8_64 + 16);
        do {
            v37 = v35 << 2;
            v38 = ((uint128_t (*)(FD_ANYARGS))sub_14516ea60)(*(uint64_u *)(((char *)(v36)) - 8), *(uint16_u *)v36, insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)(((char *)(v33)) + v37)), 0, 32),   &a4);
            *(uint32_u *)(((char *)(v34)) + v37) = v38;
            v35 = v35 + 1;
            v36 = ((char *)(v36)) + 40;
        } while (v4 != v35);
    }
    return (uint64_t)a4;
}

int32_t class_14667f0c0::vf12()
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    local_28 = 0;
    local_24 = this->f0x18_16;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(&local_24)), 4);
    if ((int32_t)local_24 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(this->f0x10_64 + v1)), 4);
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < (int32_t)local_24);
    }
    return local_28;
}

struct class_14667f0c0 *class_14667f0c0::vf13()
{
    struct class_14667f0c0 *v1;

    v1 = (struct class_14667f0c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14667f0c0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f0c0__vf14(void)
{
    return (uint64_t)&g_149e4f6f0;
}

struct class_14667f0c0 *class_14667f0c0::ctor_2(struct class_14667f0c0 *a2)
{
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_2(a2->f0x8_32);
    this->vt = ((struct class_14667f0c0_vtbl *)((void *)&g_14667f0c0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    sub_145efd620(((struct s_140123730_33 *)(((char *)((void *)this)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)));
    return this;
}

void class_14667f0c0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667f0c0_vtbl *)((void *)&g_14667f0c0));
    sub_1412e3ed0(this);
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_3(); return;
}
