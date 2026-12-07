#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453e1810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/weapons/weapons_144216cb0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ab980.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14646ee70::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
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
    struct s_1453e1810_32 *v1;
    struct s_1453e1810_33 *v2;
    void *v3, *v69, *v73;
    uint32_t v4, v14, v18, v19, v57, v65, v68, v74, v75, v76, v77;
    struct s_1453e1810_35 *v5;
    float v6, v7, v9, v10, v17, v27, v32, v36;
    uint128_t v8, v21, v24, v28, v33, v35, v37, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v59, v63, v71;
    int64_t v11, v23, v25;
    int32_t v12, v13, v15, v20;
    uint64_t v16, v22, v26, v31, v38, v45, v58, v60, v61, v62, v67, v79, v80;
    bool v29, v34, v66;
    uint8_t v30;
    struct s_1453e1810_37 *v64, *v78;
    struct s_1453e1810_38 *v70;
    v256_t v72;
    uint8_t local_4198[64];
    uint32_t local_411c;
    uint8_t local_4118[16256];
    uint8_t local_198[16];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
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
    __chkstk();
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
    ((struct class_1464711f0 *)((struct class_1464711f0 *)this))->vf2(a2, a3, a4);
    v1 = (struct s_1453e1810_32 *)sub_1453c0100(a2->f0x9c_32);
    if (v1 == NULL) {
        this->f0x41f8_8 = this->f0x41f8_8 & 0xfe;
    } else {
        v2 = (struct s_1453e1810_33 *)v1->f0x18_64;
        v1 = (struct s_1453e1810_32 *)(uint64_t)((int64_t)*(int32_u *)(*(uint64_u *)&g_14ab6c900 + 12) * 48);
        v3 = ((char *)((void *)v2)) + (uint64_t)v1;
        v4 = *(uint32_u *)(((char *)(v3)) + 484);
        this->f0x41f8_8 = (this->f0x41f8_8 & 0xfe) | (v4 > 1);
        if (v4 < 2) {
            return (uint64_t)v1;
        }
        v5 = (struct s_1453e1810_35 *)this->f0x1e0_64;
        *(ptr_u *)&local_118[32] = this;
        v6 = v5->f0x14_f32;
        v7 = v5->f0x38_f32;
        v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f != v6) & insert128(0x3f800000, as_u32(1.0f / v6), 0, 32);
        v9 = as_f32((uint32_t)v8) * *(float_u *)(((char *)(v3)) + 472);
        *(uint128_t *)local_198 = 0;
        sub_1451ab980(((struct s_1402eac80_32 *)(local_198)), local_4198, ((struct s_1451ab980_2 *)(((char *)(v3)) + 448)), 1.0f);
        v10 = *(float_u *)&local_4198[60];
        v11 = (int64_t)*(int32_u *)&local_198[12] - 1;
        v12 = f32_to_i32_trunc(f32_round_floor(v10));
        v13 = f32_to_i32_trunc(f32_round_ceil(*(float_u *)(local_4118 + (v11 << 6) - 68)));
        v14 = v13 - v12;
        v15 = v12 - v13;
        v1 = (struct s_1453e1810_32 *)((uint64_t)((v15 < 0 ? v14 : (uint32_t)v15) + 1) << 4);
        __chkstk();
        v16 = (uint64_t)local_4198 - (uint64_t)v1;
        if (v13 < v12) {
            return (uint64_t)v1;
        }
        v17 = 1.0f / v7;
        v18 = -(int32_t)(v7 != 0.0f);
        v19 = v14 + 1;
        v20 = v12;
        v21 = local_411c;
        v22 = __clobbered_r11;
        v23 = 1;
        v24 = (uint128_t)as_u32(v10);
        v25 = 0;
        v26 = 0;
        do {
            v27 = (float)v20;
            v28 = insert128(v8, as_u32(v27), 0, 32);
            v29 = v27 > as_f32((uint32_t)v21);
            v30 = v29;
            if ((int32_t)v23 < (int32_t)v11 && v29) {
                v25 = (int32_t)v23;
                v31 = (v25 << 6) + (uint64_t)&local_411c;
                for (;;) {
                    v32 = *(float_u *)v31;
                    v23 = v25 + 1;
                    v30 = v27 > v32;
                    if (v23 >= v11) {
                        v24 = v21;
                        v21 = (uint128_t)as_u32(v32);
                        break;
                    }
                    v31 = v31 + 64;
                    if (!(v27 > v32)) {
                        v24 = v21;
                        v21 = (uint128_t)as_u32(v32);
                        break;
                    }
                    v21 = (uint128_t)as_u32(v32);
                    v25 = v23;
                }
            }
            if (v30 != 0) {
                v28 = v21;
            }
            v33 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v27 < as_f32((uint32_t)v24)), 0, 32), v24, v28);
            v34 = f32_unordered(as_f32((uint32_t)v33), v27);
            v35 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) == as_f32((uint32_t)v21)), 0, 32), 0x3f800000, insert128(v33, as_u32((as_f32((uint32_t)v33) - as_f32((uint32_t)v24)) / (as_f32((uint32_t)v21) - as_f32((uint32_t)v24))), 0, 32));
            v36 = as_f32((uint32_t)v35) * as_f32((uint32_t)v35);
            v37 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v35, 0, 4, 1, 5), insert128(v35, as_u32(v36), 0, 32), 0, 1, 4, 3), insert128(v35, as_u32(v36 * as_f32((uint32_t)v35)), 0, 32), 0, 1, 2, 4);
            v38 = (uint64_t)local_4118 + ((int64_t)(int32_t)v25 << 6);
            v39 = v_fmul32x4(v37, *(uint128_u *)(v38 - 96));
            v40 = v_fmul32x4(v37, *(uint128_u *)(v38 - 112));
            v41 = v_fmul32x4(v37, *(uint128_u *)(v38 - 128));
            v42 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
            if (f32_lessgreater(as_f32((uint32_t)v33), v27) || v34) {
                *(float_u *)&local_118[44] = v7 * v9;
                v45 = (uint64_t)local_4118 + ((int64_t)(int32_t)(v27 > as_f32((uint32_t)v33) ? (uint32_t)v23 : (uint32_t)v25) << 6);
                v46 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v45 - 96));
                v47 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v45 - 112));
                v48 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v45 - 128));
                v49 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = rsqrtps(v54);
                v56 = (uint128_t)as_u32((v27 - as_f32((uint32_t)v33)) * *(float_u *)&local_118[44]);
                v44 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v54, v_fmul32x4(v55, v55)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v44);
            }
            v22 = v26 + 1;
            *(uint128_t *)(v16 + (v26 << 4)) = v44;
            v20 = v20 + 1;
            v26 = v22;
        } while (v19 != (uint32_t)v26);
        if (v19 < 2) {
            return (uint64_t)&local_411c;
        }
        v57 = v2->f0x258_32 | 0xff000000;
        v58 = *(uint64_u *)&local_118[32] + 488;
        *(uint64_u *)&local_118[24] = v58;
        if (*(uint32_u *)v58 < v14) {
            sub_1435a71a0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_118[24])), v14);
        }
        v59 = *(uint128_t *)v16;
        *(uint32_u *)&local_118[44] = v14;
        v60 = v16 + 16;
        v61 = 0;
        v62 = 0;
        do {
            v63 = *(uint128_t *)v60;
            local_128 = v59;
            local_138 = 0x3f800000;
            *(uint128_t *)local_118 = v63;
            *(uint32_u *)(v16 - 16) = v18 & as_u32(v17);
            *(float_u *)(v16 - 24) = v9;
            *(uint32_u *)(v16 - 32) = (uint32_t)v12 + v61;
            sub_1453e1f00(local_178, &local_138, &local_128, local_118, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v64 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
            v65 = v64->f0x1ec_32;
            v66 = v61 >= v65;
            if (v66) {
                if (v65 == *(uint32_u *)*(uint64_u *)&local_118[24]) {
                    sub_1435a71a0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_118[24])), (v65 > 1 ? v65 >> 1 : 1) + v65);
                    v64 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
                    v67 = v64->f0x1ec_32;
                    v68 = v67;
                } else {
                    v67 = v65;
                    v68 = v65;
                }
                v69 = (void *)v64->f0x1f0_64;
                v64->f0x1ec_32 = v68 + 1;
                v70 = ((struct s_1453e1810_38 *)(((char *)(v69)) + (v67 << 7)));
                if (v69 != NULL) {
                    *(v256_u *)&v70->f0x60_32 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v70)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v70)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v70 = v256(0, 0, 0, 0);
                }
                v71 = *(uint128_t *)&local_178[48];
            } else {
                v71 = *(uint128_t *)&local_178[48];
                v70 = (struct s_1453e1810_38 *)(v64->f0x1f0_64 + v62);
                *(v256_u *)(((char *)((void *)v70)) + 48) = *(v256_u *)v70;
                *(uint128_u *)(((char *)((void *)v70)) + 80) = *(uint128_u *)(((char *)((void *)v70)) + 32);
            }
            v72 = zext256_128(v_shuffle32x4(v71, v71, 0, 0, 6, 5));
            *(v256_u *)v70 = v_shuffle32x8(v_shuffle64x4(v72, v72, 0, 0, 2, 1), *(v256_u *)local_178, 8, 9, 10, 3, 12, 13, 14, 7);
            v73 = ((char *)((void *)v70)) + 32;
            *(uint128_u *)v73 = v_shuffle32x4(*(uint128_t *)&local_178[32], v71, 0, 1, 2, 6);
            if (v66) {
                *(v256_u *)(((char *)((void *)v70)) + 48) = *(v256_u *)v70;
                *(uint128_u *)(((char *)((void *)v70)) + 80) = *(uint128_u *)v73;
            }
            v61 = v61 + 1;
            v70->f0x60_32 = 0x3f800000;
            *(uint128_u *)(((char *)((void *)v70)) + 100) = 0;
            v70->f0x74_32 = v57;
            v70->f0x78_64 = 0xffffffff;
            v59 = v63;
            v60 = v60 + 16;
            v62 = v62 + 128;
        } while (v14 != v61);
        v74 = v64->f0x1ec_32;
        v75 = *(uint32_u *)&local_118[44];
        if (v74 >= v75) {
            v76 = v75;
            v1 = (struct s_1453e1810_32 *)(uint64_t)v74;
            v64->f0x1ec_32 = v76;
            return (uint64_t)v1;
        }
        if (*(uint32_u *)*(uint64_u *)&local_118[24] >= v75) {
            v1 = (struct s_1453e1810_32 *)(uint64_t)v74;
        } else {
            sub_1435a71a0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_118[24])), *(uint32_u *)&local_118[44]);
            v1 = (struct s_1453e1810_32 *)(uint64_t)*(uint32_u *)(*(uint64_u *)&local_118[32] + 492);
        }
        v77 = *(uint32_u *)&local_118[44];
        v64 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
        if ((uint32_t)(uint64_t)v1 == v77) {
            v76 = v77;
            v64->f0x1ec_32 = v76;
            return (uint64_t)v1;
        }
        v78 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
        v79 = (uint64_t)(uint32_t)(uint64_t)v1 << 7;
        v76 = *(uint32_u *)&local_118[44];
        v1 = (struct s_1453e1810_32 *)(v64->f0x1f0_64 + v79);
        v80 = ((uint64_t)v14 << 7) - v79;
        do {
            if (v1 != NULL) {
                *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v1 = v256(0, 0, 0, 0);
            }
            v1 = ((struct s_1453e1810_32 *)(((char *)((void *)v1)) + 128));
            v80 = v80 - 128;
        } while (v80 != 0);
        v64 = v78;
        v64->f0x1ec_32 = v76;
    }
    return (uint64_t)v1;
}

void sub_1453e1f00(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    float v2, v30, v31;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34;

    v1 = a6;
    v2 = as_f32(a7);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = v_fsub32x4(v3, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v9, v_fmul32x4(v10, v10)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), u128(0x3f800000, 0x0));
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v13));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0x3f80000000000000);
    if ((a5 & 1) != 0) {
        v26 = v_fmuladd32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v25));
        v19 = v_fmuladd32x4(v_fneg32x4(v25), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v19));
        v25 = v26;
    }
    v27 = v_fsub32x4(v4, v3);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    v32 = v_fmul32x4(v11, 0);
    v33 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    v34 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)) * v2);
    *(uint128_t *)a1 = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v25, 0, v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v11)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v33, v25, v32));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v19, v33, v_fmuladd32x4(v25, 0, v32));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v19, 0, v_fmuladd32x4(0, v25, v_fmuladd32x4(0, v11, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v4)))));
    return;
}

int8_t class_1464711f0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1;

    ((struct class_14646d390 *)((struct class_14646d390 *)this))->vf2(a2, a3, a4);
    v1 = (uint8_t)(a2->f0xb0_32 >> 14) & 1;
    this->f0x1d4_8 = (this->f0x1d4_8 & 0xfe) | v1;
    this->f0x123_8 = this->f0x123_8 & 0xf7;
    return v1;
}

int8_t class_14646d390::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v61, v62;
    uint8_t v2, v63, v64, v65;
    v256_t v3, v4, v5, v59, v60;
    void *v6, *v7, *v18;
    struct s_1453e2300_32 *v8;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    int16_t v10;
    struct s_1453e2300_33 *v11;
    uint8_t local_108[64];

    v1 = a3;
    v2 = ((this->f0x127_8 & 4) == 0) & (this->f0x10_32 == a3 - 1);
    if (v2 == 1) {
        v3 = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)(((char *)((void *)this)) + 96);
        *(v256_u *)(((char *)((void *)this)) + 128) = v3;
    }
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, ((struct class_1462e68f0 *)(a2)), a3, a4);
    v4 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v5 = *(v256_u *)(((char *)((void *)a2)) + 96);
    v6 = ((char *)((void *)this)) + 96;
    *(v256_u *)v6 = v5;
    v7 = ((char *)((void *)this)) + 64;
    *(v256_u *)v7 = v4;
    this->f0x140_8 = this->f0x140_8 & 0xf7;
    if (__builtin_expect(!!((a2->f0x31_8 & 0x10) != 0), 0)) {
        v8 = (struct s_1453e2300_32 *)sub_1450ed6c0(a2->f0x9c_32);
        if (v8 == NULL) {
            v9 = trunc128_256(v5);
        } else {
            v10 = v8->f0x148_16;
            v11 = (struct s_1453e2300_33 *)v8->f0x10_64;
            if (((v11 == NULL) | (v10 == -1)) != 0 || v11->f0x30_8 != 3) {
                v9 = trunc128_256(v5);
            } else {
                v12 = *(uint128_t *)(((char *)((void *)v8)) + 96);
                v13 = v8->f0x6c_32;
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = v8->f0x50_32;
                v16 = v8->f0x54_32;
                v17 = v8->f0x58_32;
                v18 = (void *)v11->f0x0_64;
                v19 = v_fadd32x4(v12, v12);
                v20 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v21 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v14), v23, v_fmul32x4(v20, v19));
                v25 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v14));
                v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                VTCALL(v18, 30)(v11, (uint32_t)v10, local_108, v18);
                v27 = *(uint128_t *)local_108;
                v28 = *(uint128_t *)&local_108[16];
                v29 = (uint32_t)v26;
                v30 = *(uint128_t *)&local_108[32];
                v31 = (uint32_t)v24;
                v32 = v_fmuladd32x4(v30, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
                v33 = (uint32_t)v25;
                v34 = *(uint128_t *)(((char *)((void *)v11)) + 64);
                v35 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                v36 = *(uint128_t *)(((char *)((void *)v11)) + 96);
                v37 = *(uint128_t *)(((char *)((void *)v11)) + 80);
                v38 = v_fmul32x4(v_fmuladd32x4(v30, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_108[48]))), v_fadd32x4(v_shuffle32x4(v37, v_shuffle32x4(v36, v37, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v39 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                v44 = rcpps(v43);
                v45 = v_select32x4(v_fcmp_oeq32x4(v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
                v46 = v_fmul32x4(v45, v32);
                v47 = v_fmul32x4(v45, v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
                v48 = v_fmul32x4(v45, v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0)))));
                v49 = (uint32_t)v46;
                v50 = (uint32_t)v47;
                v51 = (uint32_t)v38;
                v52 = (uint32_t)v48;
                *(uint128_t *)(((char *)((void *)this)) + 336) = v_fmuladd32x4(v36, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34)));
                v53 = v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v35)));
                v54 = v_shuffle32x4(v53, v35, 0, 1, 2, 7);
                v55 = v_fadd32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v9 = v_shuffle32x4(v_fmuladd32x4(v36, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v34))), v55, 0, 1, 2, 6);
                *(uint128_t *)(((char *)((void *)this)) + 352) = v_shuffle32x4(v_fmuladd32x4(v36, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v34))), v55, 0, 1, 2, 4);
                *(uint128_t *)(((char *)((void *)this)) + 368) = v9;
                v57 = v_fround_rtz32x4(v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56)));
                v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
                *(uint128_t *)(((char *)((void *)this)) + 384) = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                this->f0x140_8 = this->f0x140_8 | 8;
            }
        }
    } else {
        v9 = trunc128_256(v5);
    }
    if (v2 == 0) {
        v59 = *(v256_u *)v7;
        v60 = *(v256_u *)v6;
        *(v256_u *)(((char *)((void *)this)) + 160) = v60;
        *(v256_u *)(((char *)((void *)this)) + 128) = v59;
        v9 = trunc128_256(v60);
    }
    v61 = *(uint64_u *)(a2->f0x0_64 + 168);
    if (__builtin_expect(!!(v61 != (uint64_t)class_1462e6510__vf21), 0)) {
        v62 = ((fn_t)v61)(a2, v9);
    } else {
        v62 = class_1462e6510__vf21((struct class_1462e6510 *)a2);
    }
    if (v62 == 0) {
        v63 = this->f0x140_8 & 0xfe;
    } else {
        sub_140079d80(((struct s_140031d50_1 *)(((char *)((void *)this)) + 400)), a2, v1, (this->f0x127_8 & 8) >> 3, (this->f0x140_32 >> 4) & 1, 0, 0);
        v63 = this->f0x140_8 | 1;
    }
    v64 = a2->f0x34_32;
    this->f0x140_8 = v63 & 0xfb;
    v65 = (v63 & 0xf9) | (uint8_t)((v64 & 4) != 0 ? 0 : (uint32_t)((v64 >> 3) & 2));
    this->f0x140_8 = v65;
    return v65;
}
