#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14415a940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/stats/stats_141487ae0.h"
#include "americas/src/sub_story/game/task/ai_14415a860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_14571c2b0.h"

void sub_14415a940(struct s_14415a940_0 *a1, uint128_t a2, struct s_14415aaa0_2 *a3, struct s_14415a940_3 *a4)
{
    struct s_140e6dd00_0 *v1;
    uint128_t v2;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[132];

    v1 = (struct s_140e6dd00_0 *)sub_140e6dcd0(a1->f0x58_32);
    sub_14415aaa0(a1, a2, a3);
    *(uint32_u *)&local_c8[128] = 0;
    local_d8 = *(uint128_t *)((void *)a1 + 48);
    if (__builtin_expect(!!((uint8_t)sub_14415af80(a1, a4, local_c8, &local_d8, &local_108, &local_10c) == 0), 0)) {
        a1->f0x50_32 = 0;
        sub_140e6dd00(v1, 1); return;
    }
    a1->f0x50_32 = local_10c;
    a1->f0x54_32 = (uint32_t)as_u128(atan2f(*(uint128_u *)((void *)a4 + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x14_32));
    sub_140e6e080(v1, local_c8, *(uint32_u *)&local_c8[128], local_108);
    sub_140e6dd00(v1, 0);
    *(uint64_u *)local_104 = 0xffffffffffff;
    *(uint32_u *)&local_104[8] = 0;
    local_e8 = *(uint128_t *)((void *)a1 + 64);
    v2 = a1->f0x54_32;
    local_f8 = *(uint128_t *)((void *)a4 + 48);
    sub_140e6dfd0(v1, &local_f8, v2, &local_e8, local_104);
    return;
}

void sub_14415aaa0(struct s_14415aaa0_0 *a1, float a2, struct s_14415aaa0_2 *a3)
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
    uint32_t v1, v2, v22, v26, v32, v39, v43, v47, v49, v54, v55;
    uint64_t v3, v4, v5, v6, v15, v16, v17, v20, v21, v25, v27, v29, v31, v36, v37, v38, v40, v45, v51,
        v52, v58, v61;
    int32_t v7, v8, v13, v19, v23, v34, v35, v59;
    void *v9, *v14, *v24, *v30, *v33, *v41, *v44, *v46, *v48, *v50, *v60, *v64;
    uint8_t v10;
    int64_t v11, v12;
    struct s_1452dfd90_0 *v18;
    struct s_14415aaa0_0 *v28;
    struct s_1452dfd90_0 *v42;
    struct s_14415aaa0_32 *v53;
    struct s_14415aaa0_33 *v56, *v57;
    uint128_t v62, v63, v65, v66;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[24];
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
    sub_14415b580(local_88, a1);
    v1 = a3->f0x10_32;
    v2 = (uint16_t)v1;
    v3 = v2 << 4;
    __chkstk();
    v4 = (uint64_t)&local_b8 - v3;
    __chkstk();
    v5 = v4 - v3;
    __chkstk();
    v6 = v5 - v3;
    *(uint64_u *)&local_a8[8] = __clobbered_r11;
    *(uint64_u *)&local_70[8] = v5;
    *(uint32_u *)local_a8 = v2;
    *(uint32_u *)local_70 = v2;
    *(uint64_u *)&local_98[8] = v6;
    *(uint32_u *)local_98 = v2;
    v7 = a1->f0x20_32;
    if (v7 < 1) {
        v8 = v1;
        v9 = (void *)__clobbered_r11;
        v10 = 0;
    } else {
        *(uint64_u *)&local_70[16] = __clobbered_r11;
        *(ptr_u *)&local_88[16] = a1;
        v11 = v7;
        v10 = 0;
        for (;;) {
            v12 = v11 - 1;
            v13 = a3->f0x10_32;
            v14 = (void *)a1 + (v12 << 4);
            v15 = *(uint64_u *)v14;
            if (v13 != 0) {
                v16 = (int64_t)v13 << 3;
                v17 = 0;
                do {
                    if (v15 == *(uint64_u *)((void *)a3 + v17)) goto continue_b13;
                    v17 = v17 + 8;
                } while (v16 != v17);
            }
            if (v15 != 0) {
                sub_140004b40(&g_14abbf350);
                v18 = *(ptr_u *)v14;
                if (v18 != NULL) {
                    sub_1452dfd90(v18, v14);
                }
                *(uint64_u *)v14 = 0;
                sub_144d9dab0(&g_14abbf350);
                v10 = __clobbered_r8;
            }
            v19 = a1->f0x20_32;
            v20 = (int64_t)v19 - 1;
            a1->f0x20_32 = v20;
            v21 = (v20 << 4) + (uint64_t)a1;
            if ((uint64_t)v11 == (uint32_t)v19) {
                *(uint32_u *)(v14 + 8) = *(uint32_u *)(v21 + 8);
                v10 = 1;
            } else {
                sub_140792c10(v14, *(uint64_u *)v21);
                a1 = *(ptr_u *)&local_88[16];
                *(uint32_u *)(v14 + 8) = *(uint32_u *)(v21 + 8);
                v10 = 1;
            }
        continue_b13:
            if (v11 > 1) {
                v11 = v12;
            } else {
                break;
            }
        }
        v8 = a3->f0x10_32;
        v9 = *(ptr_u *)&local_70[16];
    }
    if (v8 == 0) {
        v22 = 0;
    } else {
        v24 = (void *)a3 + ((int64_t)v8 << 3);
        v23 = a1->f0x20_32;
        v25 = (int64_t)v23 << 4;
        v26 = 0;
        do {
            v27 = a3->f0x0_64;
            if (v23 == 0) {
                v28 = NULL;
            } else {
                v28 = a1;
                v29 = v25;
                while (v28->f0x0_64 != v27) {
                    if (v29 == 16) {
                        v28 = NULL;
                        break;
                    }
                    v28 = (void *)v28 + 16;
                    v29 = v29 - 16;
                }
            }
            v22 = v26 + 1;
            a3 = (void *)a3 + 8;
            v30 = v9 + ((uint64_t)v26 << 4);
            *(uint64_u *)v30 = v27;
            *(ptr_u *)(v30 + 8) = v28;
            v26 = v22;
        } while (a3 != v24);
    }
    *(uint32_u *)&local_70[4] = 0;
    *(uint32_u *)&local_98[4] = 0;
    v31 = v6 - 32;
    sub_140e738a0(v22, v9, local_70, local_98);
    v32 = *(uint32_u *)&local_70[4];
    v33 = *(ptr_u *)&local_70[8];
    *(uint32_u *)&local_98[4] = 0;
    *(uint32_u *)&local_a8[4] = 0;
    sub_14415b630(v32, v33, local_a8, local_98);
    *(uint32_u *)&local_70[4] = 0;
    sub_14415b7d0(local_98, local_a8, local_70);
    v34 = a1->f0x20_32;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v36 = (int64_t)v34 << 4;
        v37 = 0;
        do {
            v38 = (uint64_t)a1 + v37 + 8;
            *(float_u *)v38 = a2 + *(float_u *)v38;
            v37 = v37 + 16;
        } while (v36 != v37);
        if (v34 < 1) {
            v35 = v34;
        } else {
            v39 = 0;
            v35 = v34;
            do {
                v40 = v39;
                v41 = (void *)a1 + (v40 << 4);
                if (*(uint64_u *)v41 != 0) {
                    if (!(*(float_u *)(v41 + 8) > *(float_u *)&g_1499fd070)) {
                        v39 = v39 + 1;
                        continue;
                    }
                    sub_140004b40(&g_14abbf350);
                    v42 = *(ptr_u *)v41;
                    if (v42 != NULL) {
                        sub_1452dfd90(v42, v41);
                    }
                    *(uint64_u *)v41 = 0;
                    sub_144d9dab0(&g_14abbf350);
                    v35 = a1->f0x20_32;
                    v10 = __clobbered_r8;
                }
                v43 = v35 - 1;
                v44 = (void *)a1 + ((int64_t)(int32_t)v39 << 4);
                a1->f0x20_32 = v43;
                v45 = ((int64_t)v35 << 4) + (uint64_t)a1;
                v46 = (void *)(v45 - 16);
                if (v43 != v39) {
                    sub_140792c10(v44, *(uint64_u *)v46);
                    v10 = __clobbered_r8;
                    v40 = a1->f0x20_32;
                }
                *(uint32_u *)(v44 + 8) = *(uint32_u *)(v45 - 8);
                v35 = v40;
                v10 = 1;
            } while ((int32_t)v39 < v35);
        }
    }
    __chkstk();
    v47 = *(uint32_u *)&local_70[4];
    if (v47 != 0) {
        v48 = *(ptr_u *)&local_70[8];
        v49 = 2 - v35;
        *(uint64_u *)&local_70[16] = v31;
        v50 = v48 + 8;
        v51 = 0;
        v52 = 0;
        do {
            v53 = *(ptr_u *)v50;
            if (v53 == NULL) {
                if ((uint32_t)v51 == v49) {
                    v54 = v49;
                    goto continue_b47;
                }
                v55 = (uint32_t)v51 + 1;
                v53 = (struct s_14415aaa0_32 *)(((uint64_t)(uint32_t)v51 << 4) + *(uint64_u *)&local_70[16]);
                sub_14055fef0(v53);
                sub_140792c10(v53, *(uint64_u *)(v50 - 8));
                v51 = v55;
                v10 = 1;
            }
            v53->f0x8_32 = 0;
            v54 = v51;
        continue_b47:
            v52 = v52 + 1;
            v51 = v54;
            v50 = v50 + 16;
        } while (v52 < v47);
        v56 = *(ptr_u *)&local_70[16];
        if (v54 <= 2 - a1->f0x20_32) {
            if (v54 == 0) goto L_b57;
            v57 = v56;
            v58 = v51 << 4;
            do {
                v59 = a1->f0x20_32;
                v60 = (void *)a1 + ((int64_t)v59 << 4);
                a1->f0x20_32 = v59 + 1;
                if (v57 != v60) {
                    sub_140792c10(v60, v57->f0x0_64);
                }
                *(uint32_u *)(v60 + 8) = v57->f0x8_32;
                v57 = (void *)v57 + 16;
                v58 = v58 - 16;
            } while (v58 != 0);
        }
        v61 = v51 << 4;
        do {
            sub_14571c2b0(v56);
            v56 = (void *)v56 + 16;
            v61 = v61 - 16;
        } while (v61 != 0);
    }
L_b57:
    v62 = (uint128_t)as_u32(a2);
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = (void *)a1 + 48;
    v65 = rcpps(v63);
    *(uint128_t *)((void *)a1 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v65, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v_fsub32x4(*(uint128_t *)v64, *(uint128_u *)local_88));
    if ((v10 & 1) == 0) {
        v66 = *(uint128_t *)local_88;
    } else {
        sub_14415b580(&local_b8, a1);
        v66 = local_b8;
    }
    *(uint128_t *)v64 = v66;
    return;
}

int32_t sub_14415af80(struct s_14415af80_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v6, v7;
    int32_t v3, v4;
    uint8_t local_88[56];
    uint8_t local_50[20];
    uint128_t local_38;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x20_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (int64_t)v3 << 4;
        v6 = 0;
        v4 = 0;
        do {
            v7 = *(uint64_u *)((void *)a1 + v6);
            if (v7 != 0) {
                *(uint64_u *)(local_88 + ((int64_t)v4 << 3) + 56) = v7;
                v4 = v4 + 1;
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    *(uint32_u *)&local_50[16] = v4;
    local_38 = *(uint128_t *)a4;
    return sub_14415b000(local_50, a2, a3, &local_38, v2, v1);
}

int32_t sub_14415b000(struct s_14415b000_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm7;
    uint32_t v1;
    void *v2, *v3, *v9, *v43;
    uint64_t v4, v5, v52, v59;
    float v6, v42, v47, v48;
    struct s_14415b000_32 *v7;
    struct s_14415b000_33 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v41, v44, v45, v46, v51, v53, v54, v55, v56, v57,
        v58, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    int32_t v37, v38, v39, v40, v49;
    struct s_14415b000_34 *v50;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[132];

    v1 = a1->f0x10_32;
    if (v1 - 17 < 0xfffffff1) {
        return 0;
    }
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (uint64_t)v1 << 3;
    *(uint64_u *)&local_1d8[32] = a2;
    *(uint64_u *)&local_1d8[40] = a3;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)&local_178[128] = 0;
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = *(ptr_u *)((void *)a1 + v5);
        v8 = (struct s_14415b000_33 *)v7->f0x20_64;
        if (v8 == NULL) goto continue_b10;
        v9 = (void *)v7 + 112;
        v10 = *(uint128_t *)v9;
        v11 = *(uint128_t *)&v8->f0x30_32;
        v12 = *(uint128_t *)&v8->f0x40_32;
        v13 = *(uint128_t *)((void *)v7 + 64);
        xmm7 = *(uint128_t *)((void *)v7 + 80);
        v14 = v8->f0x34_32;
        v15 = v8->f0x30_32;
        v16 = v8->f0x44_32;
        v17 = v8->f0x40_32;
        local_188 = v10;
        sub_144dc3790(&local_188, &local_1a8);
        v18 = v_shuffle32x4(v_fmul32x4(xmm7, xmm7), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), xmm7);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = local_1a8;
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v13);
        v29 = v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v27);
        v30 = v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v27);
        v31 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v28);
        v32 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v28);
        v33 = v_fadd32x4(v29, v32);
        v34 = v_fadd32x4(v29, v31);
        v35 = v_fadd32x4(v30, v31);
        v36 = v_fadd32x4(v30, v32);
        if (v1 < 6) {
            v37 = *(uint32_u *)&local_178[128];
            *(uint32_u *)&local_178[128] = v37 + 1;
            *(uint128_t *)(local_1d8 + ((int64_t)v37 << 4) + 96) = v34;
            v38 = *(uint32_u *)&local_178[128];
            *(uint32_u *)&local_178[128] = v38 + 1;
            *(uint128_t *)(local_1d8 + ((int64_t)v38 << 4) + 96) = v35;
            v39 = *(uint32_u *)&local_178[128];
            *(uint32_u *)&local_178[128] = v39 + 1;
            *(uint128_t *)(local_1d8 + ((int64_t)v39 << 4) + 96) = v33;
        } else {
            v36 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v34, v35), v_fadd32x4(v33, v36)), u128(0x3e8000003e800000, 0x3e8000003e800000));
        }
        v40 = *(uint32_u *)&local_178[128];
        *(uint32_u *)&local_178[128] = v40 + 1;
        *(uint128_t *)(local_1d8 + ((int64_t)v40 << 4) + 96) = v36;
        v41 = v_fsub32x4(v12, v11);
        v42 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2));
        if (v42 > *(float_u *)v2) {
            v43 = (void *)a6;
            *(float_u *)v2 = v42;
            v10 = *(uint128_t *)v9;
            v6 = *(float_u *)v43;
        }
        local_198 = v10;
        sub_144dc3790(&local_198, &local_1a8);
        v44 = v_fsub32x4(local_1a8, *(uint128_u *)a4);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = as_f32(rsqrtss((uint32_t)v46));
        v48 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(v47 * v47 * as_f32((uint32_t)v46), -0.5f, 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32)));
        if (v48 > v6) {
            *(float_u *)a6 = v48;
            v6 = v48;
        }
    continue_b10:
        v5 = v5 + 8;
    } while (v4 != v5);
    v49 = *(uint32_u *)&local_178[128];
    v50 = *(ptr_u *)&local_1d8[40];
    if (v49 < 3) {
        return 0;
    }
    v51 = *(uint128_t *)&local_178[16];
    v52 = (int64_t)v49 << 4;
    v53 = v_fsub32x4(v51, *(uint128_u *)local_178);
    v54 = v_fmul32x4(v53, v53);
    v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = rsqrtps(v56);
    v58 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
    v59 = 32;
    for (;;) {
        v60 = v_fsub32x4(*(uint128_t *)(local_1d8 + v59 + 96), v51);
        v61 = v_fmul32x4(v60, v60);
        v62 = (uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = rsqrtps(v63);
        v65 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
        v66 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 5, 5), v_shuffle32x4(v58, v58, 1, 2, 7, 4));
        v67 = (uint32_t)v66;
        v68 = v_fsub32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 3, 3, 7, 7));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v68, u128(0xbe31ceafbe31ceaf, 0xbe31ceafbe31ceaf)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v68, u128(0x3e31ceaf3e31ceaf, 0x3e31ceaf3e31ceaf)))) & v_eq32x4(xmm7, xmm7)) != 0) break;
        v59 = v59 + 16;
        if (v52 == v59) {
            return 0;
        }
    }
    sub_14415b480(local_178, *(uint64_u *)&local_1d8[32], v50);
    if ((int32_t)v50->f0x80_32 >= 3) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_14415b480(struct s_14415b480_0 *a1, struct s_14415b480_1 *a2, struct s_14415b480_2 *a3)
{
    int32_t v1, v4, v8;
    uint64_t v2, v3, v6, v9;
    void *v5;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_f8[40];
    uint8_t local_d0[16];
    uint8_t local_a8[64];
    uint8_t local_68[72];

    v1 = a1->f0x80_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            *(uint64_u *)(local_f8 + v3 + 80) = *(uint64_u *)((void *)a1 + (v3 << 1));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    sub_140e72c70(local_d0);
    sub_141487ae0(local_d0, (uint32_t)v1, local_a8, local_68, 2);
    v4 = *(uint32_u *)local_d0;
    if (v4 >= 1) {
        v5 = *(ptr_u *)&local_d0[8];
        v6 = 0;
        do {
            v7 = a2->f0x38_32;
            v8 = a3->f0x80_32;
            v9 = v6 + 1;
            v10 = v_fsub32x4(insert128(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint64_u *)(v5 + (v6 << 3)), 0, 64), *(uint128_u *)((void *)a2 + 48));
            v11 = v_fmul32x4(v10, *(uint128_u *)a2);
            v12 = v_fmul32x4(v10, *(uint128_u *)((void *)a2 + 16));
            v13 = v_fmul32x4(v10, *(uint128_u *)((void *)a2 + 32));
            a3->f0x80_32 = v8 + 1;
            v14 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
            *(uint128_t *)((void *)a3 + ((int64_t)v8 << 4)) = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
            v6 = v9;
        } while ((uint64_t)v4 != v6);
    }
    sub_140e72c60(local_d0);
    return;
}

void sub_14415b580(void *a1, struct s_14415b580_1 *a2)
{
    int32_t v1;
    uint128_t v2, v5, v8, v9, v10;
    uint64_t v3, v4;
    int32_t v6;
    void *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x20_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 4;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)((void *)a2 + v4);
            if (v7 != NULL) {
                local_68 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_68, &local_58);
                v5 = v_fadd32x4(v5, local_58);
                v6 = v6 + 1;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v6);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rcpps(v9);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v5);
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_14415b630(uint32_t a1, void *a2, struct s_14415b630_2 *a3, struct s_14415b630_2 *a4)
{
    int64_t v1, v2;
    uint128_t v3, v7, v8, v9, v14, v15, v16, v17;
    uint64_t v4, v5, v6, v10;
    void *v11, *v12, *v20;
    float v13;
    struct s_14415b630_2 *v18;
    uint32_t v19;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1;
    if (a1 == 0) {
        v2 = v1;
        v3 = 0;
        v1 = 0;
    } else {
        local_c0 = v1;
        v4 = v1 << 4;
        v5 = 0;
        v3 = 0;
        do {
            local_a8 = *(uint128_t *)(*(uint64_u *)(a2 + v5) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v3 = v_fadd32x4(v3, local_88);
            v5 = v5 + 16;
        } while (v4 != v5);
        v2 = local_c0;
    }
    if ((uint32_t)v1 == 0) {
        return;
    }
    v6 = (uint64_t)(uint32_t)v1 << 4;
    v7 = (uint128_t)as_u32((float)v2);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = 0;
    do {
        v11 = a2 + v10;
        if (*(uint64_u *)(v11 + 8) == 0) {
            v12 = (void *)&g_1499fd05c;
        } else {
            v12 = (void *)&g_1499fd068;
        }
        v13 = *(float_u *)v12;
        local_b8 = *(uint128_t *)(*(uint64_u *)v11 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v14 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v3), local_98);
        v15 = (uint128_t)as_u32(v13 * v13);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = a3;
        } else {
            v18 = a4;
        }
        v20 = (void *)v18->f0x8_64;
        v19 = v18->f0x4_32;
        v18->f0x4_32 = v19 + 1;
        v10 = v10 + 16;
        *(uint128_u *)(v20 + ((uint64_t)v19 << 4)) = *(uint128_u *)v11;
    } while (v6 != v10);
    return;
}

void sub_14415b7d0(uint64_t a1, struct s_14415b7d0_1 *a2, struct s_14415b7d0_2 *a3)
{
    uint32_t v1, v5, v8, v14, v24;
    uint64_t v2, v4, v7, v9, v12, v13, v17, v20;
    void *v3, *v6, *v19, *v25;
    float v10, v11, v15;
    uint128_t v16, v18, v21, v22, v23;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x4_32;
    local_e8 = a1;
    local_e0 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = *(ptr_u *)(local_e0 + 8);
        v4 = 0;
        do {
            v6 = (void *)a3->f0x8_64;
            v5 = a3->f0x4_32;
            a3->f0x4_32 = v5 + 1;
            v7 = v4 + 16;
            *(uint128_u *)(v6 + ((uint64_t)v5 << 4)) = *(uint128_u *)(v3 + v4);
            v4 = v7;
        } while (v2 != v4);
    }
    v8 = *(uint32_u *)(local_e8 + 4);
    local_ec = v8;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    v11 = *(float_u *)&g_1499fd06c;
    v10 = *(float_u *)&g_1499fd060;
    do {
        v12 = *(uint64_u *)(local_e8 + 8) + (v9 << 4);
        v13 = *(uint64_u *)(v12 + 8);
        local_c8 = *(uint128_t *)(*(uint64_u *)v12 + 112);
        sub_144dc3790(&local_c8, &local_a8);
        v14 = *(uint32_u *)(local_e0 + 4);
        if (v14 == 0) goto continue_b13;
        if (v13 == 0) {
            v15 = v10;
        } else {
            v15 = v11;
        }
        v16 = local_a8;
        v17 = (uint64_t)v14 << 4;
        v18 = (uint128_t)as_u32(v15 * v15);
        v19 = *(ptr_u *)(local_e0 + 8);
        v20 = 0;
        for (;;) {
            local_d8 = *(uint128_t *)(*(uint64_u *)(v19 + v20) + 112);
            sub_144dc3790(&local_d8, &local_b8);
            v21 = v_fsub32x4(v16, local_b8);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v20 = v20 + 16;
            if (v17 == v20) goto continue_b13;
        }
        v25 = (void *)a3->f0x8_64;
        v24 = a3->f0x4_32;
        a3->f0x4_32 = v24 + 1;
        *(uint128_u *)(v25 + ((uint64_t)v24 << 4)) = *(uint128_u *)v12;
        v10 = *(float_u *)&g_1499fd060;
        v11 = *(float_u *)&g_1499fd06c;
        local_ec = *(uint32_u *)(local_e8 + 4);
    continue_b13:
        v9 = v9 + 1;
    } while (v9 < local_ec);
    return;
}
