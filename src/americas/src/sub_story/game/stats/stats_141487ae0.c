#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141487ae0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141487ae0(struct s_141487ae0_0 *a1, int32_t a2, void *a3, struct s_141487ae0_3 *a4, uint32_t a5)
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
    uint64_t v1, v2, v3, v4, v5, v6, v14, v17, v26, v32, v33, v34, v37, v39, v59, v60, v62, v64, v73,
        v74, v75, v90, v91, v92, v98, v102, v103, v104, v105;
    float v7, v8, v10, v12, v42, v43, v44, v45, v46, v49, v51, v106, v107, v110, v112, v113, v114;
    void *v9, *v96, *v108, *v109, *v111;
    bool v11, v47, v48;
    v256_t v13, v15, v16, v20, v21, v22, v24, v25, v61, v63, v65, v66, v67, v69, v76, v77, v78, v79, v81;
    uint128_t v18, v19, v23, v29, v38, v40, v41, v50, v52, v53, v54, v55, v57, v58, v68, v70, v71, v80,
        v82, v83, v93, v94, v97, v99, v100;
    uint32_t v27, v56, v72, v88, v101;
    int32_t v28, v30, v35, v36, v84, v85, v86, v95;
    uint8_t v31, v87, v89;
    uint8_t local_f8[16];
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
    v1 = (uint32_t)a2;
    sub_140e72c90(a1);
    v2 = a2;
    v3 = ((v2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_f8 - v3;
    if (a2 < 1) {
        v5 = (int32_t)v2;
        *(uint32_u *)(v4 + (v5 << 2)) = 0;
    } else {
        v6 = 0;
        v7 = 1000000000.0f;
        v8 = 0.0f;
        do {
            v9 = a3 + (v6 << 3);
            v10 = *(float_u *)(v9 + 4);
            if (v7 > v10) {
                v8 = *(float_u *)v9;
                v7 = v10;
            } else {
                v11 = f32_unordered(v10, v7);
                if (f32_lessgreater(v10, v7) || v11) goto continue_b9;
                v12 = *(float_u *)v9;
                if (!(v12 > v8)) goto continue_b9;
                v8 = v12;
            }
            *(uint32_u *)v4 = v6;
            v2 = (uint32_t)v6;
        continue_b9:
            v6 = v6 + 1;
        } while (v1 != v6);
        if (a2 == 1) {
            v5 = (int32_t)v2;
            *(uint32_u *)(v4 + (v5 << 2)) = 0;
        } else {
            v13 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v14 = (uint32_t)(a2 + 6) & 0xfffffff8;
            v15 = zext256_64(v1 - 2);
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            v18 = u128(0x400000003, 0x200000001);
            v19 = u128(0x800000007, 0x600000005);
            do {
                v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v13, v13));
                v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   v4,   trunc128_256(v24),   v18,   extract128_256(v24, 128),   v19);
                v17 = v17 + 8;
                v25 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v18 = trunc128_256(v25);
                v19 = extract128_256(v25, 128);
            } while (v14 != v17);
            v26 = *(int32_u *)v4;
            *(uint64_u *)local_f8 = v4 + 8;
            *(uint64_u *)&local_f8[8] = v4 + 4;
            *(uint32_u *)(v4 + (v26 << 2)) = 0;
            v27 = 1;
            for (;;) {
                v28 = (uint32_t)v1 - v27;
                if (v28 < 2) {
                    v5 = (uint32_t)v28;
                    break;
                }
                v29 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)v4 << 3));
                v30 = 1;
                v31 = 0;
                do {
                    v32 = v30;
                    v33 = v32 << 2;
                    v34 = v4 + v33;
                    v35 = *(uint32_u *)v34;
                    v36 = *(uint32_u *)(v34 + 4);
                    v37 = v32 + 1;
                    v38 = *(uint64_u *)(a3 + ((int64_t)v35 << 3));
                    v39 = *(uint64_u *)(a3 + ((int64_t)v36 << 3));
                    v40 = v_fsub32x4(v38, v29);
                    v41 = v_fsub32x4((uint128_t)v39, v29);
                    v42 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                    v43 = f32_fma(v42, v42, as_f32((uint32_t)v40) * as_f32((uint32_t)v40));
                    v44 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
                    v45 = f32_fma(v44, v44, as_f32((uint32_t)v41) * as_f32((uint32_t)v41));
                    v46 = f32_fma(as_f32((uint32_t)v40), v44, -(as_f32((uint32_t)v41) * v42));
                    v47 = v43 > 0.0f;
                    v48 = v45 > 0.0f;
                    if (!(1e-5f > as_f32(as_u32(v46) & 0x7fffffff))) {
                        v49 = as_f32(rsqrtss(as_u32(v43)));
                        v50 = (uint128_t)as_u32(v49 * -0.5f * f32_fma(v49, v43 * v49, -3.0f));
                        v51 = as_f32(rsqrtss(as_u32(v45)));
                        v52 = (uint128_t)as_u32(f32_fma(v51, v45 * v51, -3.0f) * (v51 * -0.5f));
                        v53 = v_fmul32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v41, v_shuffle32x4(v52, v52, 0, 0, 0, 0)), v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v40, v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 0.9999f)) {
                            if (!(0.0f > v46)) goto continue_b20;
                            *(uint32_u *)(v4 + (v37 << 2)) = v35;
                            *(uint32_u *)v34 = v36;
                            v31 = 1;
                            goto continue_b20;
                        }
                    }
                    v54 = v_fsub32x4(v29, v38);
                    v55 = v_fsub32x4(v29, (uint128_t)v39);
                    v56 = v1 - 1;
                    v57 = v_fmul32x4(v54, v54);
                    v58 = v_fmul32x4(v55, v55);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
                        if (v30 < (int32_t)v56) {
                            v59 = (int32_t)v56 - v32;
                            v60 = (v59 + 7) & 0xfffffffffffffff8;
                            v61 = zext256_64(v59 - 1);
                            v62 = *(uint64_u *)&local_f8[8] + v33;
                            v63 = xor256(v_shuffle64x4(v61, v61, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v64 = 0;
                            do {
                                v65 = v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0);
                                v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v63)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v63)));
                                v67 = xor256(v_eq32x8(zext256_64(v39), zext256_64(v39)), v_shuffle64x4(v66, v66, 0, 2, 1, 3));
                                v68 = ((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67));
                                v69 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v68, v68, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=read",   v62,   v64,   trunc128_256(v69),   extract128_256(v69, 128),   &v70,   &v71);
                                __unknown("unlifted vpmaskmovd mem=rw",   v62,   v64,   trunc128_256(v69),   v71,   extract128_256(v69, 128),   v70);
                                v64 = v64 + 8;
                            } while (v60 != v64);
                        }
                    } else if ((int32_t)v37 < (int32_t)v56) {
                        v72 = (uint32_t)v1 - v30 - 3;
                        v73 = ((uint64_t)v72 + 8) & 0xfffffffffffffff8;
                        v74 = *(uint64_u *)local_f8 + v33;
                        v75 = 0;
                        do {
                            v76 = or256(v_shuffle64x4(zext256_32(v72), zext256_32(v72), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v77 = v_shuffle64x4(zext256_64(v75), zext256_64(v75), 0, 0, 0, 0);
                            v78 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v77, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v77, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)));
                            v79 = xor256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                            v80 = ((uint128_t)v_truncsats32to16x4(extract128_256(v79, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v79));
                            v81 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v80, v80, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v74,   v75,   trunc128_256(v81),   extract128_256(v81, 128),   &v82,   &v83);
                            __unknown("unlifted vpmaskmovd mem=rw",   v74,   v75,   trunc128_256(v81),   v83,   extract128_256(v81, 128),   v82);
                            v75 = v75 + 8;
                        } while (v73 != v75);
                    }
                    v1 = v56;
                    v30 = 0;
                continue_b20:
                    v84 = v30 + 1;
                    v85 = (uint32_t)v1 - v27;
                    v30 = v84;
                } while (v30 < v85);
                v86 = v27 + 1;
                v87 = v86 < (int32_t)v1;
                if ((v31 & v87) == 0) {
                    v5 = ((uint64_t)(uint32_t)v85 & 0xffffffffffffff00) | v87;
                    break;
                }
                v27 = v86;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct s_141487ae0_3 *)sub_144f97130((int32_t)v1 > -1 ? (int64_t)(int32_t)v1 << 3 : -1);
        v88 = v1;
        v89 = 0;
    } else {
        v88 = a5;
        v89 = 1;
    }
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x4_32 = v88;
    a1->f0x20_8 = v89;
    v90 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)v4 << 3));
    a4->f0x0_64 = v90;
    a4->f0x8_64 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)(v4 + 4) << 3));
    if ((int32_t)v1 < 3) {
        a1->f0x0_32 = 2;
        a1->f0x10_64 = v90;
        v91 = a4->f0x0_64;
        a1->f0x18_64 = v91;
        v92 = 2;
        v93 = v91;
        v94 = v90;
    } else {
        v95 = 2;
        v92 = 2;
        do {
            v96 = (void *)a4 + ((int64_t)(int32_t)v92 << 3);
            v97 = *(uint64_u *)(v96 - 16);
            v98 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)(v4 + ((int64_t)v95 << 2)) << 3));
            v99 = v_fsub32x4((uint128_t)v98, v97);
            v100 = v_fmul32x4(v_shuffle32x4(v99, v99, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)(v96 - 8), v97));
            if (as_f32((uint32_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3)) > as_f32((uint32_t)v100)) {
                v101 = v92 - 1;
                if ((int32_t)v92 > 2) {
                    v92 = v101;
                    continue;
                }
                v96 = (void *)a4 + ((int64_t)(int32_t)v101 << 3);
            } else {
                v92 = (uint32_t)v92 + 1;
            }
            *(uint64_u *)v96 = v98;
            v95 = v95 + 1;
        } while (v95 < (int32_t)v1);
        v102 = a4->f0x0_64;
        a1->f0x0_32 = v92;
        a1->f0x10_64 = v102;
        v103 = a4->f0x0_64;
        a1->f0x18_64 = v103;
        if ((int32_t)v92 < 2) {
            return;
        }
        v93 = v103;
        v94 = v102;
    }
    v104 = (uint64_t)(uint32_t)v92 - 1;
    v105 = 0;
    v106 = as_f32((uint32_t)v_shuffle32x4(v94, v94, 1, 1, 3, 3));
    v107 = as_f32((uint32_t)v_shuffle32x4(v93, v93, 1, 1, 3, 3));
    for (;;) {
        v108 = (void *)a4 + (v105 << 3);
        v109 = v108 + 8;
        v110 = f32_min_x86(as_f32((uint32_t)v94), *(float_u *)v109);
        a1->f0x10_f32 = v110;
        v111 = v108 + 12;
        v112 = f32_min_x86(v106, *(float_u *)v111);
        a1->f0x14_f32 = v112;
        v113 = f32_max_x86(as_f32((uint32_t)v93), *(float_u *)v109);
        a1->f0x18_f32 = v113;
        v114 = f32_max_x86(v107, *(float_u *)v111);
        v105 = v105 + 1;
        a1->f0x1c_f32 = v114;
        if (v104 == v105) {
            return;
        }
        v94 = insert128(v94, as_u32(v110), 0, 32);
        v106 = v112;
        v93 = insert128(v93, as_u32(v113), 0, 32);
        v107 = v114;
    }
}
