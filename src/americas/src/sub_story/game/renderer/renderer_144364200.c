#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144364200.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"

void sub_144364200(struct s_144364200_0 *a1, struct s_144364200_1 *a2, uint128_t a3)
{
    uint64_t rsi;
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
    uint128_t xmm4;
    uint128_t ymm4h;
    uint128_t ymm7h;
    uint32_t v1;
    uint32_t v2, v4, v6;
    float v3, v91, v92, v95, v96;
    uint64_t v5, v7, v10, v13, v27, v35, v53, v67, v88, v93, v94, v99, v103;
    v256_t v8, v9, v11, v12, v16, v17, v18, v19, v21, v22, v23, v24, v28, v38, v39, v40, v41, v42, v43,
        v44, v46, v47, v48, v49, v50, v51, v52, v54, v57, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v81, v82, v83, v84, v85, v86, v87, v98, v100, v101, v102, v104, v105, v106, v108, v111;
    uint128_t v14, v15, v20, v25, v26, v29, v30, v31, v32, v33, v34, v36, v37, v45, v55, v56, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v79, v80, v89, v90, v107, v109, v110;
    void *v97;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint64_t local_8;

    local_8 = rsi;
    local_18 = xmm15;
    local_28 = xmm14;
    local_38 = xmm13;
    local_48 = xmm12;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    a2->f0x0_32 = 0;
    v1 = a1->f0x334_32;
    *(uint32_u *)((void *)a2 + ((int64_t)v1 << 2) - 4) = 0x3f800000;
    v2 = a1->f0x330_32;
    if (v1 < 2) {
        v3 = as_f32((uint32_t)a3);
    } else {
        v4 = a1->f0x33c_32;
        v5 = (uint32_t)(v1 - 1);
        v6 = v4 & 0x200;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v7 = v5 + 7;
            v8 = zext256_64(v5 - 1);
            v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v10 = v7 & 0xfffffffffffffff8;
                v11 = concat256_128(ymm4h, xmm4);
                v12 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v13 = 0;
                v14 = 0;
                v15 = 0;
                do {
                    v16 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                    v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                    v18 = v_shuffle64x4(v17, v17, 0, 2, 1, 3);
                    v19 = xor256(v18, v_eq32x8(v11, v11));
                    v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                    v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                    v22 = concat256_128(v15, v14);
                    v23 = v_fadd32x8(v22, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    __unknown("unlifted vmaskmovps mem=rw",   local_d8,   v13,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v21),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v21, 128));
                    v13 = v13 + 8;
                    v14 = trunc128_256(v23);
                    v15 = extract128_256(v23, 128);
                } while (v10 != v13);
                v24 = v_select32x8(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v22, v23);
                v25 = trunc128_256(v24);
                v26 = extract128_256(v24, 128);
                v3 = as_f32((uint32_t)a3);
                xmm7 = trunc128_256(v18);
                ymm7h = extract128_256(v18, 128);
            } else {
                v27 = v7 >> 3 << 5;
                v28 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = u128(0x1, 0x0);
                v30 = u128(0x3, 0x2);
                v31 = u128(0x5, 0x4);
                v32 = u128(0x7, 0x6);
                v33 = u128(0x300000002, 0x100000000);
                v34 = u128(0x700000006, 0x500000004);
                v35 = 0;
                v36 = 0;
                v37 = 0;
                do {
                    v38 = concat256_128(v30, v29);
                    v39 = concat256_128(v32, v31);
                    v40 = v_add64x4(v38, v256(0x8, 0x8, 0x8, 0x8));
                    v41 = v_add64x4(v39, v256(0x8, 0x8, 0x8, 0x8));
                    v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                    v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
                    v44 = xor256(v43, *(v256_u *)&g_145fc7000);
                    v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
                    v46 = concat256_128(v34, v33);
                    v47 = v_add32x8(v46, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v48 = v_select32x8(v_eq32x8(v_sub32x8(v46, v_shuffle32x8(zext256_32((uint32_t)v1), zext256_32((uint32_t)v1), 0, 0, 0, 0, 0, 0, 0, 0)), v256(0xfffffffbfffffffb, 0xfffffffbfffffffb, 0xfffffffbfffffffb, 0xfffffffbfffffffb)), v256(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   local_d8,   v35,   trunc128_256(v49),   trunc128_256(v48),   extract128_256(v49, 128),   extract128_256(v48, 128));
                    v50 = concat256_128(v37, v36);
                    v51 = v_fadd32x8(v48, v50);
                    v35 = v35 + 32;
                    v29 = trunc128_256(v40);
                    v30 = extract128_256(v40, 128);
                    v31 = trunc128_256(v41);
                    v32 = extract128_256(v41, 128);
                    v33 = trunc128_256(v47);
                    v34 = extract128_256(v47, 128);
                    v36 = trunc128_256(v51);
                    v37 = extract128_256(v51, 128);
                } while (v27 != v35);
                v52 = v_select32x8(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v50, v51);
                v25 = trunc128_256(v52);
                v26 = extract128_256(v52, 128);
                v3 = as_f32((uint32_t)a3);
                xmm7 = trunc128_256(v28);
                ymm7h = extract128_256(v28, 128);
            }
        } else {
            *(uint128_t *)&local_d8[16] = a3;
            v53 = (uint64_t)((uint32_t)(v1 + 6) >> 3) << 5;
            v54 = zext256_64(v5 - 1);
            v55 = (uint8_t)((v4 & 0x20) >> 5);
            v56 = v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v57 = xor256(v_shuffle64x4(v54, v54, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            *(uint128_t *)&local_d8[32] = v56;
            v58 = u128(0x1, 0x0);
            v59 = u128(0x3, 0x2);
            v60 = u128(0x5, 0x4);
            v61 = u128(0x7, 0x6);
            v62 = 0;
            v63 = u128(0x300000002, 0x100000000);
            v64 = u128(0x700000006, 0x500000004);
            v65 = 0;
            v66 = 0;
            v67 = 0;
            do {
                v68 = concat256_128(v59, v58);
                v69 = concat256_128(v61, v60);
                v70 = concat256_128(v62, v56);
                v71 = v_eq32x8(v70, v70);
                v72 = v_add64x4(v68, v256(0x8, 0x8, 0x8, 0x8));
                v73 = v_add64x4(v69, v256(0x8, 0x8, 0x8, 0x8));
                v74 = concat256_128(v_truncsats32to16x8(v_eq64x4(v69, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v68, v256(0, 0, 0, 0))));
                v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v71);
                v76 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v69, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)));
                v77 = v_shuffle64x4(v76, v76, 0, 2, 1, 3);
                v78 = xor256(v77, v71);
                v79 = ((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75));
                v80 = ((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78));
                v81 = concat256_128(v64, v63);
                v82 = v_add32x8(v81, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v83 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v80, v80, 0, 2, 1, 3)), 31);
                v84 = v_select32x8(v_eq32x8(or256(or256(v_shuffle32x8(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0, 0, 0, 0, 0), v81), and256(v_zext16to32x8(v_shuffle32x4(v79, v79, 0, 2, 1, 3) & *(uint128_u *)&local_d8[32]), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001))), v256(0, 0, 0, 0)), v256(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                __unknown("unlifted vmaskmovps mem=rw",   local_d8,   v67,   trunc128_256(v84),   trunc128_256(v83),   extract128_256(v84, 128),   extract128_256(v83, 128));
                v85 = concat256_128(v66, v65);
                v86 = v_fadd32x8(v84, v85);
                v67 = v67 + 32;
                v58 = trunc128_256(v72);
                v59 = extract128_256(v72, 128);
                v60 = trunc128_256(v73);
                v61 = extract128_256(v73, 128);
                v56 = u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd);
                v62 = u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd);
                v63 = trunc128_256(v82);
                v64 = extract128_256(v82, 128);
                v65 = trunc128_256(v86);
                v66 = extract128_256(v86, 128);
            } while (v53 != v67);
            v87 = v_select32x8(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v85, v86);
            v25 = trunc128_256(v87);
            v26 = extract128_256(v87, 128);
            v3 = as_f32((uint32_t)*(uint128_t *)&local_d8[16]);
            xmm7 = u128(0x8000000000000000, 0x8000000000000000);
            ymm7h = u128(0x8000000000000000, 0x8000000000000000);
        }
        if (v1 != 2) {
            v88 = v5 - 1;
            v89 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
            v92 = as_f32(a2->f0x0_32);
            v93 = 0;
            do {
                v94 = v93 << 2;
                v95 = f32_fma(v91, *(float_u *)(local_d8 + v94), v92);
                *(float_u *)((void *)a2 + v94 + 4) = v95;
                v93 = v93 + 1;
                v92 = v95;
            } while (v88 != v93);
        }
    }
    if (((v3 > 0.0f) & (v2 == 0)) == 0) {
        return;
    }
    v96 = a2->f0x4_f32;
    if (v3 > v96) {
        a2->f0x4_f32 = v3;
        if (v1 >= 4) {
            v97 = (void *)a2 + 8;
            v98 = concat256_128(ymm7h, xmm7);
            v99 = (uint32_t)(v1 + 4) & 0xfffffff8;
            v100 = zext256_64((uint64_t)((int64_t)v1 - 4));
            v101 = xor256(v_shuffle64x4(v100, v100, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v102 = zext256_32(as_u32((1.0f - v3) / (1.0f - v96)));
            v103 = 0;
            do {
                v104 = v_shuffle64x4(zext256_64(v103), zext256_64(v103), 0, 0, 0, 0);
                v105 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v104, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v101)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v104, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v101)));
                v106 = xor256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), v_eq32x8(v98, v98));
                v107 = ((uint128_t)v_truncsats32to16x4(extract128_256(v106, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v106));
                v108 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v107, v107, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v103,   v97,   trunc128_256(v108),   extract128_256(v108, 128),   &v109,   &v110);
                v111 = v_fmuladd32x8(v_shuffle32x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(concat256_128(v109, v110), v_shuffle32x8(zext256_32(as_u32(v96)), zext256_32(as_u32(v96)), 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(zext256_32(as_u32(v3)), zext256_32(as_u32(v3)), 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v103,   v97,   trunc128_256(v108),   trunc128_256(v111),   extract128_256(v108, 128),   extract128_256(v111, 128));
                v103 = v103 + 8;
            } while (v99 != v103);
        }
    }
    return;
}
