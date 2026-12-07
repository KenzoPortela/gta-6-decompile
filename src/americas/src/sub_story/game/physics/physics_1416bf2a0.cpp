#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bf2a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_1454f7120.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14667ca90::vf13(void *a2, uint64_t a3, struct s_1400b8f40_32 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    void *v5, *v6;

    v1 = a5;
    v2 = this->f0x8_64;
    v3 = (uint64_t)this + 16;
    v4 = this->f0x30_64;
    v5 = (void *)this->f0x40_64;
    v6 = *(ptr_u *)(this->f0x18_16 != 0 ? v3 : (v2 == 0 ? v3 : v2));
    v7 = this->vt->vf4(this);
    ((void (*)(FD_ANYARGS))sub_1416bf330)((uint32_t)v7, v6, v5, a2, a3, a4->f0x0_32, a4->f0xc_32, v1, v4,   &v8);
    return v8;
}

void sub_1416bf330(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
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
    uint64_t v1, v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v24, v25, v26, v27, v29,
        v30, v32, v63, v64, v70, v76, v77, v78;
    void *v2, *v20, *v28, *v31, *v41, *v60;
    uint32_t v5, v7, v8, v61;
    float v18, v33, v65, v66, v75;
    uint16_t v21, v23;
    bool v22;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v62, v67, v68, v69, v71, v72, v73, v74;
    int32_t v79;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[96];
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
    if (a1 >= 1) {
        v1 = a8;
        v2 = (void *)a5;
        v3 = (uint32_t)a1;
        *(uint64_u *)&local_148[56] = v3;
        v4 = (v3 << 3) + (v3 << 4);
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint16_u *)(((char *)(a2)) + v6 + 2);
            v8 = v5 > v7 ? v5 : v7;
            v6 = v6 + 24;
            v5 = v8;
        } while (v4 != v6);
        if (v8 == 0) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = (uint64_t)&local_168;
        } else {
            v15 = (((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v10 = (uint64_t)&local_168 - v15;
            v16 = (uint64_t)v8 << 4;
            __chkstk();
            v11 = v10 - v16;
            __chkstk();
            v12 = v11 - v16;
            __chkstk();
            v13 = v12 - v16;
            v9 = __clobbered_r10;
            v1 = __clobbered_r11;
            v14 = v13;
        }
        *(ptr_u *)&local_148[72] = a3;
        *(ptr_u *)&local_148[88] = a2;
        for (;;) {
            *(uint64_u *)&local_148[80] = v9;
            v17 = 0;
            v18 = 0.0f;
            do {
                v19 = v17 * 24;
                v20 = ((char *)(a2)) + v19;
                v21 = *(uint16_u *)(((char *)(v20)) + 2);
                *(ptr_u *)&local_148[64] = v20;
                v22 = v21 == 0;
                if (v22) {
                    v23 = 0;
                } else {
                    v24 = (uint64_t)v21 << 2;
                    v25 = ((uint32_t)*(uint16_u *)v20 << 4) + (uint64_t)a3;
                    v26 = 0;
                    do {
                        v27 = v26 << 2;
                        v28 = (void *)(v25 + v27);
                        v29 = *(int32_u *)(((char *)(v28)) + 12);
                        v30 = v29 << 4;
                        *(uint32_u *)(v10 + v26) = *(uint32_u *)(((char *)(a4)) + (v29 << 2));
                        *(uint128_t *)(v11 + v27) = *(uint128_t *)(((char *)(v2)) + v30);
                        *(uint128_t *)(v12 + v27) = *(uint128_t *)(v1 + v30);
                        *(uint128_t *)(v13 + v27) = *(uint128_t *)v28;
                        v26 = v26 + 4;
                    } while (v24 != v26);
                    v23 = v21;
                }
                v31 = *(ptr_u *)&local_148[88];
                *(uint64_u *)&local_148[48] = v17;
                v32 = v17 * 160 + a9;
                v33 = 1.0f / f32_max_x86(*(float_u *)(((char *)(v31)) + v19 + 4), 1.0f);
                *(uint64_u *)(v14 - 32) = v10;
                *(ptr_u *)(v14 - 16) = &local_168;
                *(ptr_u *)(v14 - 24) = local_148;
                *(ptr_u *)(v14 - 8) = &local_158;
                sub_1454f7120(v23, ((void *)(v13)), ((void *)(v12)), v33, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                v34 = *(uint128_t *)local_148;
                v35 = *(uint128_t *)&local_148[16];
                v36 = *(uint128_t *)&local_148[32];
                v37 = *(uint32_u *)local_148;
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = *(uint32_u *)&local_148[20];
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = (void *)(v32 + 12);
                *(uint8_t *)v41 = *(uint8_t *)v41 | 2;
                v42 = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
                v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
                v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v46 = (uint32_t)v_fcmp_olt32x4(0, v44);
                v47 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v36, 0, 5, 2, 3);
                v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
                v49 = rsqrtps(v45);
                v50 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v34, 2, 0, 5, 4);
                v51 = v_fadd32x4(v50, v48);
                v52 = v_fsub32x4(v50, v48);
                v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
                v55 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
                v56 = (uint32_t)v53;
                v57 = *(uint32_u *)&local_148[40];
                v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                v59 = local_158;
                v60 = (void *)(v32 + 32);
                *(uint128_t *)v60 = v_shuffle32x4(v59, *(uint128_u *)v60, 0, 1, 2, 7);
                *(uint128_t *)(v32 + 48) = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v58) & v_fcmp_olt32x4(v40, v58), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
                if (v22) {
                    a2 = *(ptr_u *)&local_148[88];
                    a3 = *(ptr_u *)&local_148[72];
                    v2 = (void *)a5;
                    v1 = a8;
                    v61 = *(uint64_u *)&local_148[80];
                } else {
                    v62 = local_168;
                    a3 = *(ptr_u *)&local_148[72];
                    v61 = *(uint64_u *)&local_148[80];
                    v63 = (uint32_t)v21 << 4;
                    v64 = 0;
                    v65 = v18;
                    v66 = 0.0f;
                    do {
                        v67 = v_fsub32x4(*(uint128_t *)(v13 + v64), v62);
                        v68 = (uint32_t)v67;
                        v69 = v_fmuladd32x4(v36, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v59)));
                        v70 = v12 + v64;
                        v71 = v_fsub32x4(v69, *(uint128_u *)v70);
                        *(uint128_t *)v70 = v69;
                        v64 = v64 + 16;
                        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v65 = as_f32((uint32_t)v74) + v65;
                        v18 = v65;
                        v75 = f32_max_x86(v66, as_f32((uint32_t)v74));
                        v66 = v75;
                    } while (v63 != v64);
                    a2 = *(ptr_u *)&local_148[88];
                    v1 = a8;
                    v2 = (void *)a5;
                    if (!(v75 > 1e-6f)) goto continue_b17;
                    v76 = (uint64_t)a3 + ((uint32_t)*(uint16_u *)*(uint64_u *)&local_148[64] << 4) + 12;
                    v77 = 0;
                    do {
                        v78 = v77 + 16;
                        *(uint128_t *)(v1 + ((int64_t)*(int32_u *)(v76 + v77) << 4)) = *(uint128_t *)(v12 + v77);
                        v77 = v78;
                    } while (v63 != v77);
                }
            continue_b17:
                v17 = *(uint64_u *)&local_148[48] + 1;
            } while (v17 != *(uint64_u *)&local_148[56]);
            v79 = v61 + 1;
            if (v79 >= (int32_t)a6 || !(v18 > as_f32(a7))) {
                return;
            }
            v9 = (uint32_t)v79;
        }
    }
    return;
}
