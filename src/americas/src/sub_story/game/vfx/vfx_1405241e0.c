#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8830.h"
#include "americas/src/sub_story/game/vfx/vfx_1420f3f20.h"
#include "americas/src/sub_story/game/vfx/vfx_1420f3fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b290.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1405241e0(struct s_1405241e0_0 *a1, struct s_1405241e0_1 *a2, struct s_1405241e0_2 *a3, uint64_t a4)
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
    uint32_t v1, v10, v15, v39, v44, v51, v62, v63, v64, v65, v82, v85, v86;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v16, v18, v19, v20, v34, v35, v36, v37, v40, v46, v47, v48,
        v49, v52, v56, v61, v83, v87, v88;
    void *v11, *v12, *v13, *v14, *v41, *v42, *v53, *v54, *v55, *v57, *v59, *v60, *v66, *v67, *v81, *v84;
    uint128_t v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v43, v68, v69, v70, v72,
        v73, v74, v75, v76, v77, v78, v79, v80;
    struct s_1405241e0_32 *v33;
    bool v38, v50;
    struct s_1405241e0_33 *v45;
    struct s_1405241e0_34 *v58;
    float v71;
    uint128_t local_148;
    uint8_t local_138[80];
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
    *(uint64_u *)&local_138[16] = a4;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_148 - v2;
    *(uint64_u *)&local_138[32] = v3;
    __chkstk();
    v4 = v3 - v2;
    v5 = (uint64_t)v1 << 2;
    v6 = (v5 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = v4 - v6;
    *(uint64_u *)&local_138[48] = v7;
    __chkstk();
    v8 = v7 - v6;
    *(uint64_u *)&local_138[56] = v8;
    __chkstk();
    v9 = v8 - v6;
    v10 = a3->f0x50_32;
    *(uint64_u *)&local_138[64] = v9;
    if (v10 == 0) {
        *(uint32_u *)&local_138[76] = 0xffff;
    } else {
        *(uint32_u *)&local_138[76] = (uint16_t)sub_141bd8ce0(v10, __noarg, a3);
    }
    sub_1420f3f20(a2, *(uint64_u *)&local_138[32], v4, v1);
    if (a2->f0x30_32 != v1) {
        memset(*(uint64_u *)&local_138[48], (__clobbered_rdx & 0xffffffffffffff00) | 255, v5);
        memset(*(uint64_u *)&local_138[56], 0, v5);
        memset(*(uint64_u *)&local_138[64], 0, v5);
    } else {
        v11 = (void *)a2->f0x28_64;
        v12 = *(ptr_u *)&local_138[48];
        v13 = *(ptr_u *)&local_138[56];
        v14 = *(ptr_u *)&local_138[64];
        *(uint32_u *)(v9 - 16) = v1;
        sub_1420f3fd0(v11, v12, v13, v14, __unset(stack_28));
    }
    v15 = *(uint32_u *)&local_138[76];
    *(uint64_u *)&local_138[24] = v1;
    *(uint32_u *)&local_138[44] = v15 | 0x8000;
    v16 = 0;
    do {
        v17 = *(uint128_t *)((void *)a3 + 64);
        v18 = v16 << 4;
        v19 = v4 + v18;
        v20 = *(uint64_u *)&local_138[32] + v18;
        v21 = *(uint128_t *)v20;
        v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v26 = a3->f0x4c_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)v19;
        v29 = v_fmuladd32x4(v23, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
        v30 = v_fadd32x4(v29, v29);
        v31 = v_fadd32x4(v_fmuladd32x4(v30, v27, v28), v_fmuladd32x4(v23, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v22)));
        *(uint128_t *)v19 = v31;
        v32 = a3->f0x28_32;
        *(uint128_t *)v20 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v27, v25, v21), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22))), *(uint128_u *)((void *)a3 + 48)));
        v33 = *(ptr_u *)&g_149fd66a8;
        v34 = v33->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 != 0x1fffe) goto continue_140524470;
            __trap("bp");
        continue_140524470:
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
            v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
            v38 = v34 == v37;
            if (v34 != v37) {
                v34 = v38 ? v34 : v37;
            } else {
                break;
            }
        }
        v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
        v40 = v33->f0x28_64 + v35;
        *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
        v41 = (void *)v33->f0x0_64;
        if (v41 == NULL) {
            __trap("bp");
        }
        v42 = v41 + v33->f0x8_32 * (uint32_t)v34;
        if (v33->f0x18_64 != 0) {
            sub_14004c030(v33, v42);
        }
        sub_1453c8060(v42);
        v43 = a3->f0x2c_32;
        local_148 = *(uint128_t *)v19;
        *(uint128_t *)local_138 = *(uint128_t *)v20;
        *(uint32_u *)(v9 - 16) = 0;
        sub_1415f4bf0(v42, local_138, &local_148, v43, __unset(stack_28));
        *(uint32_u *)(v42 + 160) = (uint32_t)*(uint64_u *)&local_138[16] + (uint32_t)v16;
        v44 = a3->f0x4_32;
        if (v44 != 0 && v44 != 0x6f0a89d4) {
            v45 = *(ptr_u *)&g_14999f020;
            v46 = v45->f0x20_64;
            for (;;) {
                if ((uint32_t)v46 == 0x1fffe) {
                    __trap("bp");
                }
                v47 = (uint64_t)(uint32_t)v46 << 2;
                v48 = (*(uint32_u *)(v45->f0x28_64 + v47) & 0x1ffff) | (v46 & 0xffffffff00000000);
                v49 = atomic_cas64((uint64_t)&v45->f0x20_64, v46, v48);
                v50 = v46 == v49;
                if (v46 != v49) {
                    v46 = v50 ? v46 : v49;
                } else {
                    break;
                }
            }
            v51 = atomic_add32((uint64_t)&v45->f0x10_32, 1);
            v52 = v45->f0x28_64 + v47;
            *(uint32_u *)v52 = *(uint32_u *)v52 | v45->f0x30_32;
            v53 = (void *)v45->f0x0_64;
            if (v53 == NULL) {
                __trap("bp");
            }
            v54 = v53 + v45->f0x8_32 * (uint32_t)v46;
            if (v45->f0x18_64 != 0) {
                sub_14004c030(v45, v54);
            }
            *(v256_u *)(v54 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v54 = v256(0, 0, 0, 0);
            v55 = v42 + 72;
            *(ptr_u *)v55 = v54;
            *(uint32_u *)(v54 + 48) = a3->f0x4_32;
            v56 = *(uint64_u *)v55 + 32;
            *(uint128_t *)v56 = v_shuffle32x4(*(uint128_t *)((void *)a3 + 16), *(uint128_u *)v56, 0, 1, 2, 7);
            v57 = *(ptr_u *)v55;
            *(uint128_t *)v57 = v_shuffle32x4(0, *(uint128_u *)v57, 0, 1, 2, 7);
            v58 = *(ptr_u *)v55;
            v58->f0xc_32 = 0x3f800000;
            v58->f0x34_8 = (v58->f0x34_8 & 0xfe) | (a3->f0x54_8 & 1);
        }
        v59 = *(ptr_u *)&local_138[48];
        v60 = v42 + 16;
        *(uint128_t *)v60 = v_shuffle32x4(*(uint128_t *)v42, *(uint128_u *)v60, 0, 1, 2, 7);
        v61 = v16 << 2;
        v62 = *(uint32_u *)(v59 + v61);
        v63 = a3->f0x20_32;
        v64 = v63 >> 24;
        v65 = ((v62 >> 16) & 0xff) * ((v63 >> 16) & 0xff) + 128;
        *(uint32_u *)(v42 + 60) = (((((v62 >> 24) * v64 + 128) & 0xffff) * 0x8081) >> 23 << 24) + ((((v65 & 0xffff) * 0x8081) >> 23 << 16) + (((((v62 & 0xff) * (v63 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v62 >> 8) & 0xff) * ((v63 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
        *(uint32_u *)(v42 + 44) = a3->f0x24_32;
        ((void (*)(FD_ANYARGS))sub_14552b290)(v42, 1, (uint8_t)v64, (uint8_t)v65);
        v66 = v42 + 153;
        *(uint8_t *)v66 = *(uint8_t *)v66 | 0x10;
        *(uint32_u *)(v42 + 168) = 0;
        *(uint32_u *)(v42 + 184) = 0x3dcccccd;
        *(uint32_u *)(v42 + 232) = 0x3d4ccccd;
        if (*(uint32_u *)&local_138[76] != 0xffff) {
            *(uint16_u *)(v42 + 110) = *(uint32_u *)&local_138[44];
        }
        v67 = *(ptr_u *)&local_138[64];
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(*(uint64_u *)&local_138[56] + v61),   &v68);
        *(uint16_u *)(v42 + 108) = v68;
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v67 + v61),   &v69);
        *(uint16_u *)(v42 + 106) = v69;
        v70 = *(uint128_t *)(v42 + 32);
        v71 = as_f32((uint32_t)v70 & 0x7fffffff) + -1.0f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71)) {
            v72 = 0x3f80000000000000;
        } else {
            v72 = 0x3f800000;
        }
        v73 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
        v74 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
        v75 = v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v73));
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_fcmp_olt32x4(0, v78) & v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
        v81 = v42 + 48;
        *(uint128_t *)v81 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v80, v80, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7), v74)), *(uint128_u *)v81, 0, 1, 2, 7);
        sub_14552b5a0(v42, 1);
        v82 = a1->f0x4_32;
        if (v82 != a1->f0x0_32) {
            v83 = v82;
            v84 = (void *)a1->f0x8_64;
        } else {
            v85 = (v82 < 2 ? 1 : v82 >> 1) + v82;
            v84 = (void *)sub_144d9c140(8, (uint64_t)v85 << 3);
            v86 = a1->f0x4_32;
            if (v86 != 0) {
                memcpy(v84, a1->f0x8_64, (uint64_t)v86 << 3);
            }
            v87 = a1->f0x8_64;
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
            a1->f0x8_64 = (uint64_t)v84;
            a1->f0x0_32 = v85;
            v83 = a1->f0x4_32;
        }
        v88 = *(uint64_u *)&local_138[24];
        v16 = v16 + 1;
        a1->f0x4_32 = v83 + 1;
        *(ptr_u *)(v84 + ((uint64_t)(uint32_t)v83 << 3)) = v42;
    } while (v16 != v88);
    return v88;
}
