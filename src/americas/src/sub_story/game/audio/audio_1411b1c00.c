#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b1c00.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1411b1c00(struct s_1411b1c00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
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
    uint32_t v1, v9, v10, v11, v19, v20, v21, v29, v34, v37, v39, v43, v44;
    uint64_t v2, v3, v4, v5, v6, v13, v28, v30, v31, v45, v46, v51, v52, v53, v54, v55, v59, v60, v61,
        v62, v65, v67, v68, v77, v78, v79;
    int32_t v7, v12, v22, v24, v26;
    float v8, v15, v18, v32, v38, v58;
    uint128_t v14, v16, v17, v23, v25, v41, v42, v47, v48, v49, v50, v56, v64, v69, v70, v71, v72, v73,
        v74;
    int64_t v27;
    uint8_t v33, v35, v36, v57, v63, v66;
    void *v40, *v75, *v76;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_10c[52];
    uint8_t local_d8[48];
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
    v1 = a8;
    v2 = v1 * v1;
    v3 = v2 << 4;
    __chkstk();
    v4 = (uint64_t)&local_158 - v3;
    *(uint64_u *)&local_10c[20] = v4;
    v5 = ((v2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = v4 - v5;
    *(uint64_u *)&local_d8[24] = v6;
    if ((int32_t)v1 < 1) {
        return;
    }
    v7 = a1->f0x40_32;
    v8 = as_f32(a5);
    v9 = v1 * 0xffff;
    v10 = (uint32_t)__clobbered_r10 + v9;
    *(uint64_u *)&local_d8[32] = (int32_t)a1->f0x44_32;
    v11 = v1 >> 1;
    *(uint32_u *)&local_d8[20] = v11;
    v12 = (int32_t)(v11 - v7 / 2 + v10) % (int32_t)v1;
    v13 = a1->f0x60_64;
    v14 = *(uint128_t *)((void *)a1 + 16);
    v15 = as_f32((uint32_t)*(uint128_u *)((void *)a1 + 8));
    v16 = *(uint128_t *)((void *)a1 + 48);
    v17 = *(uint128_t *)((void *)a1 + 32);
    v18 = as_f32((uint32_t)*(uint128_t *)a1);
    *(uint32_u *)&local_d8[40] = 0;
    v19 = v10 - (v12 + v9);
    *(uint64_u *)&local_10c[36] = v13;
    *(uint64_u *)&local_10c[28] = a1->f0x70_64;
    *(uint64_u *)&local_10c[4] = (int64_t)v7 << 4;
    *(uint64_u *)&local_10c[12] = v1;
    v20 = 0;
    v21 = a4 + v9;
    v22 = v1;
    v23 = 0;
    do {
        v24 = v19 + v20;
        if (v24 < 0) goto continue_b19;
        v25 = (uint128_t)as_u32((float)v24 * v15);
        v26 = v21 - ((int32_t)(v21 - ((int32_t)*(uint64_u *)&local_d8[32] / 2 - *(uint32_u *)&local_d8[20])) % v22 + v9);
        v27 = v26;
        v28 = (((uint32_t)v24 + (uint64_t)(v7 * (int64_t)v26)) << 4) | 0xc;
        v29 = v26 * v7 + v24;
        v30 = *(uint64_u *)&local_10c[12];
        do {
            if (v27 < 0 || v24 >= v7 || v27 >= *(int64_u *)&local_d8[32]) goto continue_b18;
            v31 = *(uint64_u *)&local_10c[28];
            *(uint32_u *)&local_d8[44] = v21;
            v32 = *(float_u *)(v31 + v28);
            if (v32 == -3.4028235e38f || !(v8 > v32)) {
                v33 = 1;
                if (a7 != 0) {
                    v34 = movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), *(uint128_u *)(*(uint64_u *)&local_10c[36] + v28 - 12)));
                    v35 = (~(uint8_t)v34 & 7) == 0;
                } else {
                    v35 = 1;
                }
                v36 = a6;
                *(uint64_u *)&local_10c[44] = a2;
                if (v36 != 0) {
                    v37 = movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), *(uint128_u *)(*(uint64_u *)&local_10c[28] + v28 - 12)));
                    v33 = (~(uint8_t)v37 & 7) == 0;
                }
                v38 = *(float_u *)(*(uint64_u *)&local_10c[36] + v28);
                if (((f32_lessgreater(v38, -3.4028235e38f) | f32_unordered(v38, -3.4028235e38f)) & v35) != 1 || v33 == 0) {
                    v39 = *(uint32_u *)&local_d8[40];
                    *(uint32_u *)(*(uint64_u *)&local_d8[24] + ((uint64_t)v39 << 2)) = v29;
                    v40 = *(ptr_u *)&local_10c[20];
                    *(uint32_u *)&local_d8[40] = v39 + 1;
                    v41 = (uint128_t)as_u32((float)(int32_t)v27 * v18);
                    v42 = v_fmuladd32x4(v17, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16));
                    *(uint128_t *)(v40 + ((uint64_t)v39 << 4)) = v42;
                    v23 = v_fadd32x4(v42, v23);
                }
                a2 = *(uint64_u *)&local_10c[44];
            }
            v21 = *(uint32_u *)&local_d8[44];
            v22 = a8;
        continue_b18:
            v27 = v27 + 1;
            v28 = v28 + *(uint64_u *)&local_10c[4];
            v29 = v29 + v7;
            v30 = v30 - 1;
        } while (v30 != 0);
    continue_b19:
        v43 = v20 + 1;
        v20 = v43;
    } while (v20 != (uint32_t)v22);
    v44 = *(uint32_u *)&local_d8[40];
    if (v44 == 0) {
        return;
    }
    v45 = (uint64_t)v44 << 2;
    v46 = (v45 + 15) & 0xfffffffffffffff0;
    v47 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v44);
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = rcpps(v48);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v23);
    __chkstk();
    v51 = v6 - v46;
    __chkstk();
    v52 = v51 - v46;
    v53 = (uint64_t)v44 << 4;
    __chkstk();
    v54 = v52 - v53;
    __chkstk();
    v55 = v54 - v53;
    v56 = *(uint128_t *)((void *)a1 + 128);
    *(uint64_u *)&local_d8[32] = v54;
    local_158 = v56;
    v57 = a1->f0xa1_8;
    v58 = a1->f0x48_f32 * 0.5f;
    v59 = a1->f0x98_64 + 16;
    v60 = a6 != 0 ? v55 : 0;
    v61 = a7 != 0 ? v54 : 0;
    *(uint64_u *)local_d8 = *(uint64_u *)&local_10c[20];
    *(uint32_u *)&local_d8[8] = v44;
    local_148 = v50;
    *(ptr_u *)(v55 - 16) = &local_158;
    *(float_u *)(v55 - 24) = v58;
    *(uint64_u *)(v55 - 40) = v59;
    *(uint64_u *)(v55 - 48) = v60;
    *(uint64_u *)(v55 - 56) = v61;
    *(uint64_u *)(v55 - 72) = v52;
    *(uint64_u *)(v55 - 80) = v51;
    *(uint8_t *)(v55 - 32) = v57 & 1;
    *(ptr_u *)(v55 - 64) = local_10c;
    if ((uint8_t)sub_1411b21d0(a2, &local_148, v8, local_d8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68)) != 0) {
        v62 = 0;
        v63 = 0;
        v64 = 0;
        for (;;) {
            v65 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_d8[24] + v62) << 4;
            v66 = a7;
            v67 = a1->f0x60_64 + v65;
            *(uint32_u *)(v67 + 12) = *(uint32_u *)(v51 + v62);
            *(uint32_u *)(a1->f0x70_64 + v65 + 12) = *(uint32_u *)(v52 + v62);
            if (v66 != 0) {
                *(uint128_t *)v67 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_d8[32] + (v62 << 2)), *(uint128_u *)v67, 0, 1, 2, 7);
            }
            if (a6 == 0) goto continue_b30;
            v68 = v55 + (v62 << 2);
            v69 = *(uint128_t *)v68;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v69)) & 7) != 0) goto continue_b30;
            if ((v63 & 1) == 0) {
                local_138 = v50;
                sub_14534fd20(&local_138, local_d8);
                v70 = insert128(0x41200000, as_u32(10.0f * *(float_u *)local_d8), 0, 32);
                v64 = v_shuffle32x4(v_shuffle32x4(v70, insert128(0x41200000, as_u32(10.0f * *(float_u *)&local_d8[4]), 0, 32), 0, 4, -1, -1), v70, 0, 1, -1, 4);
                v71 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                if (!(40000.0f > as_f32((uint32_t)v73))) {
                    v74 = rsqrtps(v73);
                    v64 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v73) & v_fmul32x4(v_fmul32x4(v64, u128(0x4348000043480000, 0x4348000043480000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
                }
                v69 = *(uint128_t *)v68;
            }
            local_128 = v_fadd32x4(v64, v69);
            sub_14534fdc0(local_d8, &local_128);
            v75 = (void *)a1->f0x70_64;
            v76 = v75 + v65;
            *(uint128_t *)v76 = v_shuffle32x4(*(uint128_t *)local_d8, *(uint128_u *)v76, 0, 1, 2, 7);
            v63 = 1;
        continue_b30:
            v62 = v62 + 4;
            if (v45 == v62) {
                return;
            }
        }
    }
    v77 = 0;
    do {
        v78 = v77 + 1;
        v79 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_d8[24] + (v77 << 2)) << 4;
        *(uint128_t *)(a1->f0x60_64 + v79) = u128(0xccbebc203f800000, 0x0);
        *(uint128_t *)(a1->f0x70_64 + v79) = u128(0xccbebc2000000000, 0x0);
        v77 = v78;
    } while (v44 != v77);
    return;
}

int8_t sub_1411b21d0(uint64_t a1, void *a2, uint128_t a3, struct s_1411b21d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint32_t a12, uint64_t a13)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v7;
    uint8_t v2;
    struct s_1411b21d0_32 *v3;
    void *v4, *v5, *v6, *v21, *v22, *v25, *v29, *v36, *v40, *v45, *v49;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v23, v27, v32, v34, v41, v43, v50;
    bool v15;
    struct s_1411b21d0_33 *v20;
    float v24, v26, v28, v31, v35, v37, v44, v46;
    uint128_t v30, v33, v39, v42, v48, v51;
    struct s_1411b21d0_35 *v38;
    struct s_1411b21d0_34 *v47;
    uint8_t local_118[88];
    uint8_t local_c0[8];
    uint8_t local_b8[80];
    uint64_t local_60;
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
    local_58 = xmm6;
    v1 = a12;
    *(uint64_u *)&local_b8[24] = 0;
    v2 = a11;
    v3 = (struct s_1411b21d0_32 *)a10;
    v4 = (void *)a13;
    v5 = (void *)a9;
    v6 = (void *)a8;
    *(uint32_u *)local_c0 = v1;
    *(uint32_u *)&local_c0[4] = v1;
    *(uint128_t *)local_b8 = *(uint128_t *)a2;
    *(uint32_u *)&local_b8[16] = 2;
    *(uint8_t *)&local_b8[57] = v2;
    *(uint8_t *)&local_b8[56] = 0;
    *(uint8_t *)&local_b8[58] = 0;
    *(uint64_u *)&local_b8[32] = a1;
    *(ptr_u *)&local_b8[40] = v3;
    *(ptr_u *)&local_b8[48] = local_c0;
    *(uint128_t *)&local_b8[64] = *(uint128_u *)a4;
    *(uint32_u *)&local_b8[60] = a3;
    v7 = a4->f0x8_32;
    if ((v_fcmp_uge32x4(*(uint128_t *)v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint32_u *)&local_b8[16] = 1;
    }
    v8 = (uint64_t)v7 << 2;
    v9 = (v8 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)local_118 - v9;
    __chkstk();
    v11 = v10 - v9;
    v12 = (uint64_t)v7 << 4;
    __chkstk();
    v13 = v11 - v12;
    __chkstk();
    v14 = v13 - v12;
    *(uint8_t *)&local_118[40] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[48] = 0;
    *(uint64_u *)local_118 = v10;
    *(uint64_u *)&local_118[16] = v11;
    *(ptr_u *)&local_118[64] = v6;
    *(uint64_u *)&local_118[8] = __clobbered_r10;
    v15 = v5 == NULL;
    if (v15) {
        v16 = 0;
        v17 = 0;
    } else {
        v16 = v13;
        v17 = v14;
    }
    *(uint64_u *)&local_118[72] = v16;
    *(uint64_u *)&local_118[80] = v17;
    if (v3 == NULL) {
        local_60 = 0xffffffff00000000;
        v18 = 0;
    } else {
        local_60 = v3->f0xb8_64;
        v18 = (uint64_t)&local_60;
    }
    *(uint64_u *)&local_118[56] = v18;
    v19 = sub_1400b47e0(local_b8, local_118);
    v20 = (struct s_1411b21d0_33 *)a13;
    if ((uint32_t)v19 == 0 || v7 == 0) {
        return (uint32_t)v19 != 0;
    }
    v21 = (void *)a6;
    v22 = (void *)a5;
    if (v15) {
        v23 = 0;
        for (;;) {
            v24 = *(float_u *)(v10 + v23);
            if (v21 != NULL) {
                *(float_u *)(v21 + v23) = v24;
            }
            v25 = v22 + v23;
            *(float_u *)v25 = v24;
            if (v24 != -100000000.0f) {
                v26 = *(float_u *)(v11 + v23);
                *(float_u *)v25 = f32_fma(v24 - v26, v20->f0xc_f32, v26);
                if ((!(as_f32((uint32_t)a3) > v24) | (v6 == NULL)) == 0) {
                    *(uint64_u *)(v6 + (v23 << 2)) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v6 + (v23 << 2) + 8) = 0xff7fffffff7fffff;
                }
            } else if (v6 != NULL) {
                *(uint64_u *)(v6 + (v23 << 2)) = 0xff7fffffff7fffff;
                *(uint64_u *)(v6 + (v23 << 2) + 8) = 0xff7fffffff7fffff;
            }
            v20 = (struct s_1411b21d0_33 *)a13;
            v23 = v23 + 4;
            if (v8 == v23) {
                return (uint32_t)v19 != 0;
            }
        }
    }
    if (v6 == NULL) {
        v27 = 0;
        for (;;) {
            v28 = *(float_u *)(v10 + v27);
            if (v21 != NULL) {
                *(float_u *)(v21 + v27) = v28;
            }
            v29 = v22 + v27;
            *(float_u *)v29 = v28;
            if (v28 == -100000000.0f) {
                v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                goto continue_b15;
            }
            v31 = *(float_u *)(v11 + v27);
            *(float_u *)v29 = f32_fma(v28 - v31, v20->f0xc_f32, v31);
            if (as_f32((uint32_t)a3) > v28) {
                v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v32 = v27 << 2;
                v33 = *(uint128_t *)(v14 + v32);
                v30 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v13 + v32), v33), *(uint128_u *)v20, v33);
            }
        continue_b15:
            *(uint128_t *)(v5 + (v27 << 2)) = v30;
            v27 = v27 + 4;
            if (v8 == v27) {
                return (uint32_t)v19 != 0;
            }
        }
    }
    if (v21 == NULL) {
        v34 = 0;
        for (;;) {
            v35 = *(float_u *)(v10 + v34);
            v36 = v22 + v34;
            *(float_u *)v36 = v35;
            if (v35 != -100000000.0f) {
                v37 = *(float_u *)(v11 + v34);
                v38 = (struct s_1411b21d0_35 *)a13;
                *(float_u *)v36 = f32_fma(v35 - v37, v38->f0xc_f32, v37);
                if (as_f32((uint32_t)a3) > v35) {
                    *(uint64_u *)(v5 + (v34 << 2)) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v5 + (v34 << 2) + 8) = 0xff7fffffff7fffff;
                    v39 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v40 = v6;
                } else {
                    v41 = v34 << 2;
                    v42 = *(uint128_t *)(v14 + v41);
                    v39 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v13 + v41), v42), *(uint128_u *)v38, v42);
                    v40 = v5;
                }
            } else {
                *(uint64_u *)(v5 + (v34 << 2)) = 0xff7fffffff7fffff;
                *(uint64_u *)(v5 + (v34 << 2) + 8) = 0xff7fffffff7fffff;
                v39 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v40 = v6;
            }
            *(uint128_t *)(v40 + (v34 << 2)) = v39;
            v34 = v34 + 4;
            if (v8 == v34) {
                return (uint32_t)v19 != 0;
            }
        }
    }
    v43 = 0;
    for (;;) {
        v44 = *(float_u *)(v10 + v43);
        *(float_u *)(v21 + v43) = v44;
        v45 = v22 + v43;
        *(float_u *)v45 = v44;
        if (v44 != -100000000.0f) {
            v46 = *(float_u *)(v11 + v43);
            v47 = (struct s_1411b21d0_34 *)a13;
            *(float_u *)v45 = f32_fma(v44 - v46, v47->f0xc_f32, v46);
            if (as_f32((uint32_t)a3) > v44) {
                *(uint64_u *)(v5 + (v43 << 2)) = 0xff7fffffff7fffff;
                *(uint64_u *)(v5 + (v43 << 2) + 8) = 0xff7fffffff7fffff;
                v48 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v49 = v6;
            } else {
                v50 = v43 << 2;
                v51 = *(uint128_t *)(v14 + v50);
                v48 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v13 + v50), v51), *(uint128_u *)v47, v51);
                v49 = v5;
            }
        } else {
            *(uint64_u *)(v5 + (v43 << 2)) = 0xff7fffffff7fffff;
            *(uint64_u *)(v5 + (v43 << 2) + 8) = 0xff7fffffff7fffff;
            v48 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v49 = v6;
        }
        *(uint128_t *)(v49 + (v43 << 2)) = v48;
        v43 = v43 + 4;
        if (v8 == v43) break;
    }
    return (uint32_t)v19 != 0;
}
