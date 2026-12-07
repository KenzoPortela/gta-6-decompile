#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14551ab80.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1414740d0.h"
#include "americas/src/sub_story/game/physics/physics_1414741c0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14551ab80(struct class_14667b850 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm12;
    uint32_t v1, v31, v37, v61, v107;
    uint128_t v2, v3, v13, v20, v22, v25, v26, v27, v28, v29, v30, v32, v43, v44, v50, v51, v52, v53,
        v58, v63, v64, v70, v71, v75, v77, v80, v82, v84, v88, v90, v92, v93, v94, v95, v97, v98, v99,
        v104, v109;
    uint16_t v4, v8;
    uint64_t v5, v6, v9, v10, v11, v16, v17, v18, v24, v35, v45, v46, v47, v48, v62, v65, v66, v67, v68,
        v83, v89, v91, v108;
    bool v7;
    void *v12, *v14, *v19, *v21, *v23, *v33, *v34, *v36, *v42, *v55, *v59, *v76, *v78, *v81, *v85, *v101,
        *v105, *v110;
    v256_t v15, v38, v39, v40, v41, v56, v57, v73, v74, v102, v103;
    double v49, v54, v60, v69, v72, v79, v86, v87, v96, v100, v106;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    if ((int32_t)a1->f0xd0_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 144);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v1 = 0;
            v2 = 0;
        } else {
            v4 = a1->f0x84_16;
            v5 = (uint32_t)v4 << 4;
            __chkstk();
            v6 = (uint64_t)&local_258 - v5;
            v7 = v4 == 0;
            if (v7) {
                if (a1->f0x78_64 == 0) {
                    v8 = 0;
                    goto L_b29;
                }
                __chkstk();
                v9 = v6;
                v10 = v6;
                v11 = 0;
            } else {
                v12 = (void *)a1 + 160;
                v13 = *(uint128_u *)v12;
                v14 = (void *)a1->f0xb0_64;
                v15 = v_fconvert32to64x4(v_shuffle32x4(v3, v3, 0, 1, 6, 4));
                v16 = ((uint64_t)v4 << 1) + ((uint64_t)v4 << 2);
                v17 = 0;
                v18 = v6;
                do {
                    v19 = v14 + v17;
                    v20 = insert128((uint128_t)*(uint32_u *)v19, *(uint16_u *)(v19 + 4), 32, 16);
                    v17 = v17 + 6;
                    *(uint128_t *)v18 = v_fconvert64to32x4(v_fmuladd64x4(v15, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v20, v20, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0))));
                    v18 = v18 + 16;
                } while (v16 != v17);
                v21 = (void *)a1->f0x78_64;
                if (v21 == NULL) {
                    v8 = v4;
                    goto L_b29;
                }
                __chkstk();
                v9 = v6 - v5;
                if (v7) {
                    v10 = v9;
                    v11 = 0;
                } else {
                    v22 = *(uint128_u *)v12;
                    v23 = v21 + 4;
                    v24 = 0;
                    do {
                        v25 = insert128((uint128_t)*(uint32_u *)(v23 - 4), *(uint16_u *)v23, 32, 16);
                        *(uint128_t *)(v9 + v24) = v_fconvert64to32x4(v_fmuladd64x4(v15, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v25, v25, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v22, v22, 0, 1, 2, 0))));
                        v24 = v24 + 16;
                        v23 = v23 + 6;
                    } while (v5 != v24);
                    v11 = v4;
                    v10 = v9;
                }
            }
            sub_1414741c0(&local_e8, &local_d8, v6, v11);
            sub_1414741c0(local_248, &local_258, v10, v4);
            v26 = a1->f0x2c_32;
            v27 = local_d8;
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), local_258);
            local_108 = local_e8;
            local_118 = v28;
            local_f8 = v27;
            *(ptr_u *)(v9 - 16) = &local_c8;
            *(ptr_u *)(v9 - 8) = &local_b8;
            sub_1414740d0(local_248, &local_118, &local_108, &local_f8, __unset(stack_28), __unset(stack_30));
            r13 = (uint64_t)&local_258;
            goto L_b11;
        L_b29:
            sub_1414741c0(&local_e8, &local_d8, v6, v8);
            v29 = a1->f0x2c_32;
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), local_d8);
            local_c8 = local_e8;
            local_d8 = v30;
            local_b8 = local_d8;
        L_b11:
            v31 = a1->f0xd4_32;
            if ((int32_t)v31 >= 1) {
                v32 = *(uint128_t *)((void *)a1 + 160);
                v33 = (void *)a1->f0x88_64;
                v34 = (void *)a1->f0xb0_64;
                v35 = (r13 & 0xffffffffffff0000) | 1;
                for (;;) {
                    v36 = v33 + ((uint32_t)(uint16_t)(v35 - 1) << 4);
                    v37 = ((uint32_t)*(uint8_t *)(v36 + 3) & 7) - 1;
                    if (v37 >= 4) goto continue_b14;
                    switch ((uint64_t)v37) {
                    case 0:
                        v38 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7)));
                        v39 = v_shuffle32x8(v_shuffle64x4(v38, v38, 0, 0, 1, 3), zext256_128(insert128(v3, as_u64((double)as_f32((uint32_t)v3)), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v40 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v32, v32, 1, 2, 6, 7)));
                        v41 = v_shuffle32x8(v_shuffle64x4(v40, v40, 0, 0, 1, 3), zext256_128(insert128(v32, as_u64((double)as_f32((uint32_t)v32)), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v42 = v34 + (uint64_t)*(uint16_u *)v36 * 6;
                        v43 = insert128((uint128_t)*(uint32_u *)v42, *(uint16_u *)(v42 + 4), 32, 16);
                        v44 = *(uint32_u *)(v36 + 4);
                        local_228 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v39, v39, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v43, v43, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v41, v41, 0, 1, 2, 0)));
                        local_238 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                        v45 = (uint64_t)&local_c8;
                        v46 = (uint64_t)&local_b8;
                        v47 = (uint64_t)&local_228;
                        v48 = (uint64_t)&local_238;
                        sub_1447c3780(v45, v46, v47, v48);
                        goto continue_b14;
                    case 1:
                        v49 = (double)as_f32((uint32_t)v3);
                        v50 = *(uint32_u *)(v36 + 4);
                        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                        v52 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
                        v53 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v32, v32, 1, 2, 6, 7));
                        v54 = (double)as_f32((uint32_t)v32);
                        v55 = v34 + (uint64_t)*(uint16_u *)v36 * 6;
                        v56 = v_shuffle32x8(v_shuffle64x4(zext256_128(v52), zext256_128(v52), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v49), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v57 = v_shuffle32x8(v_shuffle64x4(zext256_128(v53), zext256_128(v53), 0, 0, 1, 3), zext256_128(insert128(v32, as_u64(v54), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v58 = insert128((uint128_t)*(uint32_u *)v55, *(uint16_u *)(v55 + 4), 32, 16);
                        v59 = v34 + (uint64_t)*(uint16_u *)(v36 + 8) * 6;
                        v60 = f64_fma(v49, (double)(int32_t)*(int16_u *)v59, v54);
                        v61 = *(uint32_u *)(v59 + 2);
                        local_218 = v51;
                        local_208 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v56, v56, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v58, v58, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v57, v57, 0, 1, 2, 0)));
                        v62 = v_fconvert64to32x2(v_fmuladd64x2(v52, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v61)), v53));
                        v63 = insert128(insert128(xmm12, as_u64(v60), 0, 64), as_u32((float)v60), 0, 32);
                        v64 = v_shuffle32x4(v_shuffle32x4(insert128(v63, v62, 64, 64), (uint128_t)v62, 0, 2, 5, 7), v63, 0, 1, 2, 4);
                        sub_1447c3780(&local_c8, &local_b8, &local_208, &local_218);
                        v65 = (uint64_t)local_1f8;
                        v66 = (uint64_t)local_1e8;
                        v67 = (uint64_t)&local_c8;
                        v68 = (uint64_t)&local_b8;
                        break;
                    case 2:
                        v69 = (double)as_f32((uint32_t)v3);
                        v70 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
                        v71 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v32, v32, 1, 2, 6, 7));
                        v72 = (double)as_f32((uint32_t)v32);
                        v73 = v_shuffle32x8(v_shuffle64x4(zext256_128(v70), zext256_128(v70), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v69), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v74 = v_shuffle32x8(v_shuffle64x4(zext256_128(v71), zext256_128(v71), 0, 0, 1, 3), zext256_128(insert128(v32, as_u64(v72), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v75 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(v36 + 4)), u128(0x600000006, 0x600000006));
                        v76 = v34 + (uint32_t)v75;
                        v77 = insert128((uint128_t)*(uint32_u *)v76, *(uint16_u *)(v76 + 4), 32, 16);
                        v78 = v34 + (uint32_t)(v75 >> 32);
                        v79 = f64_fma(v69, (double)(int32_t)*(int16_u *)v78, v72);
                        v80 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v73, v73, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v77, v77, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v74, v74, 0, 1, 2, 0)));
                        v81 = v34 + (uint32_t)(v75 >> 64);
                        v82 = insert128(insert128(xmm12, as_u64(v79), 0, 64), as_u32((float)v79), 0, 32);
                        v83 = v_fconvert64to32x2(v_fmuladd64x2(v70, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v78 + 2))), v71));
                        v84 = v_shuffle32x4(v_shuffle32x4(insert128(v82, v83, 64, 64), (uint128_t)v83, 0, 2, 5, 7), v82, 0, 1, 2, 4);
                        v85 = v34 + (uint32_t)(v75 >> 96);
                        v86 = f64_fma(v69, (double)(int32_t)*(int16_u *)v81, v72);
                        v87 = f64_fma(v69, (double)(int32_t)*(int16_u *)v85, v72);
                        v88 = insert128(insert128(xmm12, as_u64(v86), 0, 64), as_u32((float)v86), 0, 32);
                        v89 = v_fconvert64to32x2(v_fmuladd64x2(v70, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v81 + 2))), v71));
                        v90 = v_shuffle32x4(v_shuffle32x4(insert128(v88, v89, 64, 64), (uint128_t)v89, 0, 2, 5, 7), v88, 0, 1, 2, 4);
                        v91 = v_fconvert64to32x2(v_fmuladd64x2(v70, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v85 + 2))), v71));
                        v92 = insert128(insert128(xmm12, as_u64(v87), 0, 64), as_u32((float)v87), 0, 32);
                        v93 = v_shuffle32x4(v_shuffle32x4(insert128(v92, v91, 64, 64), (uint128_t)v91, 0, 2, 5, 7), v92, 0, 1, 2, 4);
                        v94 = v_fadd32x4(v90, v93);
                        v95 = v_fadd32x4(v84, v80);
                        local_1c8 = v_fmul32x4(v_fadd32x4(v84, v_fsub32x4(v94, v80)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        local_1d8 = 0;
                        sub_1447c3780(&local_c8, &local_b8, &local_1c8, &local_1d8);
                        local_1b8 = 0;
                        local_1a8 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v94, v80), v84), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        sub_1447c3780(&local_c8, &local_b8, &local_1a8, &local_1b8);
                        local_198 = 0;
                        local_188 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v95, v90), v93), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        sub_1447c3780(&local_c8, &local_b8, &local_188, &local_198);
                        v51 = 0;
                        v65 = (uint64_t)local_178;
                        v64 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v90, v95), v93), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v66 = (uint64_t)local_168;
                        v67 = (uint64_t)&local_c8;
                        v68 = (uint64_t)&local_b8;
                        break;
                    case 3:
                        v96 = (double)as_f32((uint32_t)v3);
                        v97 = *(uint32_u *)(v36 + 4);
                        v51 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                        v98 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
                        v99 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v32, v32, 1, 2, 6, 7));
                        v100 = (double)as_f32((uint32_t)v32);
                        v101 = v34 + (uint64_t)*(uint16_u *)v36 * 6;
                        v102 = v_shuffle32x8(v_shuffle64x4(zext256_128(v98), zext256_128(v98), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v96), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v103 = v_shuffle32x8(v_shuffle64x4(zext256_128(v99), zext256_128(v99), 0, 0, 1, 3), zext256_128(insert128(v32, as_u64(v100), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v104 = insert128((uint128_t)*(uint32_u *)v101, *(uint16_u *)(v101 + 4), 32, 16);
                        v105 = v34 + (uint64_t)*(uint16_u *)(v36 + 8) * 6;
                        v106 = f64_fma(v96, (double)(int32_t)*(int16_u *)v105, v100);
                        v107 = *(uint32_u *)(v105 + 2);
                        local_158 = v51;
                        local_148 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v102, v102, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v104, v104, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v103, v103, 0, 1, 2, 0)));
                        v108 = v_fconvert64to32x2(v_fmuladd64x2(v98, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v107)), v99));
                        v109 = insert128(insert128(xmm12, as_u64(v106), 0, 64), as_u32((float)v106), 0, 32);
                        v64 = v_shuffle32x4(v_shuffle32x4(insert128(v109, v108, 64, 64), (uint128_t)v108, 0, 2, 5, 7), v109, 0, 1, 2, 4);
                        sub_1447c3780(&local_c8, &local_b8, &local_148, &local_158);
                        v65 = (uint64_t)local_138;
                        v66 = (uint64_t)local_128;
                        v67 = (uint64_t)&local_c8;
                        v68 = (uint64_t)&local_b8;
                        break;
                    default:
                        __unreachable();
                    }
                    *(uint128_t *)v65 = v51;
                    *(uint128_t *)v66 = v64;
                    sub_1447c3780(v67, v68, v66, v65);
                continue_b14:
                    if (v31 > (uint16_t)v35) {
                        v35 = (uint32_t)v35 + 1;
                    } else {
                        break;
                    }
                }
            }
            v1 = local_b8;
            v2 = local_c8;
        }
    }
    a1->f0x14_32 = v1;
    v110 = (void *)a1 + 64;
    *(uint128_t *)v110 = v_shuffle32x4(v2, *(uint128_u *)v110, 0, 1, 2, 7);
    return;
}
