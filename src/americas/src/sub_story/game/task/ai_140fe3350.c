#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe3350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/task/ai_143c5a640.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

__regs_t sub_140fe3350(struct s_140fe3350_0 *a1)
{
    uint128_t v1, v6, v8, v10, v13, v15;
    uint64_t v2, v3, v7, v11;
    uint32_t v4, v9;
    float v5;
    uint8_t v12;
    void *v14;
    int8_t v16;
    int64_t v17;
    struct s_143c5c390_0 *v18;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    if ((uint8_t)sub_140fe3620(a1) != 0) {
        a1->f0xb10_32 = 0;
        sub_140fe35f0(a1);
        a1->f0xb38_32 = 0;
        v1 = 0;
        v2 = (uint64_t)local_28;
        *(uint128_t *)v2 = v1;
        v3 = 0;
    } else {
        a1->f0xbb0_8 = a1->f0xbb0_8 & 0xf7;
        v4 = a1->f0xb38_32;
        if (v4 != 0) {
            v5 = a1->f0xb10_f32 + *(float_u *)&g_14abbef4c;
            a1->f0xb10_f32 = v5;
            if (v4 == 1) {
                ((void (*)(FD_ANYARGS))sub_143c5adc0)(a1,   &v6);
                v7 = a1->f0xb38_32;
            } else {
                v7 = v4;
                v6 = (uint128_t)as_u32(v5);
            }
        } else {
            *(v256_u *)((void *)a1 + 2896) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)a1 + 2880) = v256(0, 0, 0, 0);
            a1->f0xb70_8 = a1->f0xb70_8 & 0xf0;
            if ((uint8_t)sub_140fe3800(a1) == 0) {
                a1->f0xb10_32 = 0;
                sub_140fe35f0(a1);
                v8 = 0;
                v2 = (uint64_t)local_38;
                *(uint128_t *)v2 = v8;
                v3 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            sub_143c5d610(a1);
            if ((a1->f0xb70_8 & 8) != 0) {
                a1->f0xb38_32 = 3;
                a1->f0xb10_f32 = a1->f0xb10_f32 + *(float_u *)&g_14abbef4c;
                goto L_b19;
            }
            a1->f0xb38_32 = 1;
            a1->f0xb10_f32 = a1->f0xb10_f32 + *(float_u *)&g_14abbef4c;
            ((void (*)(FD_ANYARGS))sub_143c5adc0)(a1,   &v6);
            v7 = a1->f0xb38_32;
        }
        if ((uint32_t)v7 == 2) {
            ((void (*)(FD_ANYARGS))sub_143c5b500)(a1,   &v6);
            v7 = a1->f0xb38_32;
        }
        if ((uint32_t)v7 != 4) {
            if ((uint32_t)v7 != 3) {
                return __regs(  v7,   v6);
            }
        L_b19:
            sub_143c5a640(a1);
            v9 = (uint32_t)sub_143c5cf20(a1);
            if (v9 != 2) {
                if (v9 == 1) {
                    a1->f0xb70_8 = a1->f0xb70_8 | 2;
                    a1->f0xb38_32 = 1;
                    return __tailcall(sub_140c9ef50(a1));
                }
                sub_143c5d620(a1);
                a1->f0xb38_32 = 0;
                v10 = 0;
                v2 = (uint64_t)local_48;
                *(uint128_t *)v2 = v10;
                v3 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            a1->f0xb38_32 = 4;
        }
        v11 = sub_143c5c490(a1, 0);
        v12 = a1->f0xb70_8;
        if ((uint8_t)v11 == 0) {
            if ((v12 & 8) == 0) {
                sub_143c5d620(a1);
                a1->f0xb38_32 = 0;
                v13 = 0;
                v2 = (uint64_t)local_88;
                *(uint128_t *)v2 = v13;
                v3 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            v14 = (void *)a1 + 2880;
        } else {
            v14 = (void *)a1 + 2880;
            if ((v12 & 8) == 0) goto L_b31;
        }
        if (__builtin_expect(!!((uint8_t)sub_143c5d4f0(a1) == 0), 0)) {
            sub_143c5d620(a1);
            a1->f0xb38_32 = 0;
            v15 = 0;
            v2 = (uint64_t)local_58;
            *(uint128_t *)v2 = v15;
            v3 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
            return __regs(  v7,   v6);
        }
    L_b31:
        sub_140fe35f0(a1);
        a1->f0xb38_32 = 0;
        v16 = a1->f0xbb0_8;
        if (v16 > -1) {
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v16;
        } else {
            v18 = (struct s_143c5c390_0 *)a1->f0x0_64;
            local_98 = *(uint128_t *)((void *)a1 + 2912);
            sub_143c5c390(v18, (uint8_t)v16, &local_68, &local_98);
            *(uint128_t *)v14 = local_68;
            v17 = __clobbered_rdx;
        }
        local_78 = *(uint128_t *)v14;
        v3 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        v2 = (uint64_t)&local_78;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
    return __regs(  v7,   v6);
}

void sub_140fe35f0(struct s_140fe35f0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0xb28_32 = v1;
    a1->f0xb24_32 = v1;
    a1->f0xb20_32 = 0;
    *(uint128_t *)((void *)a1 + 2784) = 0;
    return;
}

int8_t sub_140fe3620(struct s_140fe3620_0 *a1)
{
    float v1, v7;
    bool v2;
    uint128_t v3, v4, v5, v6, v8;

    v1 = a1->f0x24_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = *(uint128_t *)(a1->f0x0_64 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)((void *)a1 + 16));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = a1->f0x20_f32;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    return 0;
}

uint64_t sub_140fe3690(struct s_140fe3690_0 *a1, uint8_t a2, void *a3, uint8_t a4)
{
    struct s_140fe3690_32 *v1;
    struct s_1400b25e0_0 *v2;
    uint8_t v3;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[32];

    local_51 = a4;
    v1 = (struct s_140fe3690_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140fe3690_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
    a1->f0xbb0_8 = (a1->f0xbb0_8 & 0xfe) | a2;
    if (a2 == 0) {
        a1->f0xb14_32 = 0;
        sub_140264ac0(v2, 0x15b96009, &local_51, 1);
        sub_1400b25e0(v2, 0xfae4676a);
        sub_1400b25e0(v2, 0xba383928);
    } else {
        sub_1402191e0(v2, 0x15b96009);
        sub_14017c310(v2, 0xfae4676a, (void *)a1 + 2836, 0x8000);
        sub_14017c310(v2, 0xba383928, (void *)a1 + 2832, 0x8000);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
            *(uint128_t *)((void *)a1 + 2768) = *(uint128_t *)a3;
        }
    }
    v1 = (struct s_140fe3690_32 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v3 = (*(uint8_t *)((void *)v1 + 570) & 8) >> 3;
        if (v3 == (a1->f0xbb0_8 & 1)) {
            v1 = (struct s_140fe3690_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        } else {
            *(ptr_u *)local_48 = &local_50;
            local_50 = (uint64_t)a1;
            *(ptr_u *)&local_48[8] = (void *)sub_143c5be40;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            v1 = (struct s_140fe3690_32 *)sub_1402e5b80(4, local_48);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_140fe3800(struct s_140fe3800_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v9;
    uint64_t v2;
    struct s_140fe3800_34 *v3;
    struct s_140fe3800_35 *v4;
    struct s_140fe3800_32 *v5;
    int8_t v6, v7, v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if (__builtin_expect(!!(sub_144e6ea40(v1) == 0), 1)) {
        return 0;
    }
    if ((a1->f0xba8_8 & 1) == 0) {
        v2 = *(uint64_u *)(sub_144fa1860(v1) + 3648);
        if ((v2 & 0x40000000010) != 0) {
            return 0;
        }
        if (((uint8_t)v2 & 4) != 0) {
            v3 = (struct s_140fe3800_34 *)sub_144da10f0(v1);
            if (v3 != NULL) {
                v4 = (struct s_140fe3800_35 *)sub_144f3ea40(v3->f0x668_64, 437);
                if (v4 != NULL && (v4->f0x863_8 & 8) == 0) {
                    return 0;
                }
            }
        }
    }
    sub_144f7ac60(&local_68);
    if ((uint8_t)sub_140fe39c0(a1, &local_68) != 0) {
        v5 = (struct s_140fe3800_32 *)a1->f0x0_64;
        v6 = a1->f0xbb0_8;
        local_58 = local_68;
        sub_143c5c390(v5, v6, local_78, &local_58);
        v7 = a1->f0xb70_8;
        v8 = ((v7 & 8) >> 3) | !(*(float_u *)&local_78[8] >= 0.0f);
        v9 = ((uint64_t)(uint32_t)((rbp & 0xffffffffffffff00) | v7) & 0xffffffffffffff00) | v8;
        if (v8 != 1) {
            return v9;
        }
        sub_143c5b820(*(uint32_u *)(a1->f0x0_64 + 156), &local_48, 0);
        v10 = v_shuffle32x4(0, *(uint128_u *)local_78, 4, 5, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000), local_48), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 2896) = local_48;
        *(uint128_t *)((void *)a1 + 2880) = *(uint128_t *)local_78;
        a1->f0xb70_8 = (v7 & 0xfc) | (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
        return v9;
    }
    return 0;
}

int8_t sub_140fe39c0(struct s_140fe39c0_0 *a1, void *a2)
{
    struct s_140fe39c0_32 *v1;
    struct s_140fe39c0_33 *v2;
    float v3, v10, v19, v24, v37, v44, v50, v57;
    uint128_t v4, v5, v12, v13, v14, v15, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v38,
        v40, v41, v42, v43, v45, v46, v47, v48, v49, v51, v53, v54, v55, v56, v58, v60, v61, v62, v63,
        v64, v66, v67, v68, v69, v71, v72, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint64_t v6, v20, v22, v23, v30, v73, v75;
    struct s_140fe39c0_34 *v7;
    void *v8, *v11;
    uint32_t v9, v16, v21, v39;
    uint8_t v17;
    bool v18;
    int32_t v52, v59, v65, v70, v74;
    uint8_t local_d18[63];
    uint8_t local_cd9;
    uint8_t local_cd8[16];
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint32_t local_c8c;
    uint128_t local_c88;
    uint128_t local_c78;
    uint8_t local_c68[132];
    uint8_t local_5d8[16];

    a1->f0xb70_8 = a1->f0xb70_8 & 0xf7;
    v1 = (struct s_140fe39c0_32 *)a1->f0x0_64;
    v2 = (struct s_140fe39c0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x648_f32;
    if (v3 != -1000000.0f) {
        v4 = *(uint128_t *)((void *)v2 + 1600);
        v5 = *(uint128_t *)((void *)v2 + 1632);
        v6 = v2->f0x680_64;
        a1->f0xba0_64 = 0;
        *(v256_u *)((void *)a1 + 2944) = v256(0, 0, 0, 0);
        a1->f0xba8_8 = a1->f0xba8_8 & 0xfe;
    } else {
        if (__builtin_expect(!!((a1->f0xba8_8 & 1) == 0), 0)) {
            sub_144ee9d60(local_5d8, v1);
            sub_1451f54f0(local_c68, local_5d8, 0);
            *(ptr_u *)local_5d8 = local_c68;
            *(uint64_u *)&local_5d8[8] = 0;
            sub_14033c5e0(local_5d8);
            v7 = *(ptr_u *)local_5d8;
            if (v7 != NULL) {
                for (;;) {
                    if ((uint8_t)sub_140aa8140(v7->f0x664_32, 2) != 0) {
                        v8 = (void *)v7 + 1424;
                        local_c88 = *(uint128_t *)v8;
                        v9 = v7->f0x674_32;
                        sub_140aa8120(&local_c88, v9, local_cd8);
                        v10 = *(float_u *)&local_cd8[8];
                        if (0.9f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
                            v11 = (void *)v7 + 1360;
                            sub_140f6b510(v11, &local_cc8);
                            v12 = *(uint128_t *)(a1->f0x0_64 + 112);
                            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), local_cc8);
                            v15 = v_fmul32x4(v14, v14);
                            if (0.16000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                                sub_140f6b540(v11, local_cd8);
                                v4 = *(uint128_t *)local_cd8;
                                local_c78 = *(uint128_t *)v8;
                                v16 = v7->f0x674_32;
                                sub_140aa8120(&local_c78, v16, local_cd8);
                                v5 = *(uint128_t *)local_cd8;
                                v6 = sub_140acc9a0(v11);
                                sub_1451f5410(local_c68);
                                goto L_b4;
                            }
                        }
                    }
                    sub_14033c5e0(local_5d8);
                    v7 = *(ptr_u *)local_5d8;
                    if (v7 == NULL) break;
                }
            }
            sub_1451f5410(local_c68);
            a1->f0xb10_32 = 0;
            return 0;
        }
        v6 = a1->f0xba0_64;
        v5 = *(uint128_t *)((void *)a1 + 2960);
        v4 = *(uint128_t *)((void *)a1 + 2944);
    }
L_b4:
    if (__builtin_expect(!!((v6 & 0x20002000000000) == 0), 1)) {
        v17 = a1->f0xbb0_8;
        v18 = (v17 & 0x40) == 0;
        if ((v17 & 0x20) == 0) {
            v19 = *(float_u *)(g_146178368 + ((uint64_t)v18 << 2));
        } else {
            v19 = 0.2f;
        }
        if (!(v19 >= as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)))) {
            a1->f0xb10_32 = 0;
            return 0;
        }
    }
    v20 = a1->f0x0_64 + 156;
    v21 = *(uint32_u *)v20;
    v22 = sub_144dd1230(v21);
    if (v22 != 0) {
        if ((*(uint8_t *)(v22 + 16) & 1) != 0) {
            v23 = sub_140ddc570(v21);
            if (__builtin_expect(!!((uint8_t)v23 == 0), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)(v22 + 20) == 0), 0)) {
                    v24 = -100000000.0f;
                } else {
                    v24 = *(float_u *)(v22 + 24);
                }
                if (!(2700.0f > v24)) {
                    v22 = v23;
                } else {
                    if (v24 > as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))) {
                        return 0;
                    }
                    v22 = v23;
                }
            } else {
                v22 = v23;
            }
        }
    }
    if (a2 == NULL) {
        return 1;
    }
    local_c8c = 0;
    sub_143c5b820(*(uint32_u *)v20, local_5d8, &local_c8c);
    v25 = local_c8c;
    *(uint32_u *)&local_c68[128] = 0;
    v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_5d8, v4);
    sub_144f7ac60(local_cd8);
    v27 = v_fmuladd32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_cd8, v_fadd32x4(v26, u128(0x3ecccccd00000000, 0x3ecccccd)));
    sub_144f7ac60(local_cd8);
    v28 = *(uint128_t *)local_cd8;
    local_cb8 = v27;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v28), u128(0x4080000040800000, 0x4080000040800000), v27);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) == 0 || local_cd9 != 1) {
        v29 = 0;
        v30 = 0;
    } else {
        v31 = local_cc8;
        *(uint32_u *)&local_c68[128] = 1;
        *(uint128_t *)local_c68 = v31;
        v29 = 0x3f860a92;
        v30 = 1;
    }
    v32 = sinf(v29);
    v33 = cosf(v29);
    v34 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v33, v32, 0, 4, -1, -1), v33, 0, 1, -1, 4), v26);
    sub_144f7ac60(local_cd8);
    v35 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v34);
    sub_144f7ac60(local_cd8);
    v36 = *(uint128_t *)local_cd8;
    local_cb8 = v35;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v36), u128(0x4080000040800000, 0x4080000040800000), v35);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v37 = as_f32((uint32_t)v29) + 1.0471976f;
        v29 = insert128(v29, as_u32(v37), 0, 32);
        v38 = local_cc8;
        v39 = v30 + 1;
        *(uint32_u *)&local_c68[128] = v39;
        *(uint128_t *)(local_d18 + ((uint32_t)v30 << 4) + 176) = v38;
        v40 = sinf(v37);
        v41 = cosf(v37);
        v34 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v41, v40, 0, 4, -1, -1), v41, 0, 1, -1, 4), v26);
        v30 = v39;
    }
    sub_144f7ac60(local_cd8);
    v42 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v34);
    sub_144f7ac60(local_cd8);
    v43 = *(uint128_t *)local_cd8;
    local_cb8 = v42;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v43), u128(0x4080000040800000, 0x4080000040800000), v42);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v44 = as_f32((uint32_t)v29) + 1.0471976f;
        v29 = insert128(v29, as_u32(v44), 0, 32);
        v45 = local_cc8;
        *(uint32_u *)&local_c68[128] = v30 + 1;
        *(uint128_t *)(local_d18 + ((uint32_t)v30 << 4) + 176) = v45;
        v46 = sinf(v44);
        v47 = cosf(v44);
        v34 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v47, v46, 0, 4, -1, -1), v47, 0, 1, -1, 4), v26);
    }
    sub_144f7ac60(local_cd8);
    v48 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v34);
    sub_144f7ac60(local_cd8);
    v49 = *(uint128_t *)local_cd8;
    local_cb8 = v48;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v49), u128(0x4080000040800000, 0x4080000040800000), v48);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v50 = as_f32((uint32_t)v29) + 1.0471976f;
        v29 = insert128(v29, as_u32(v50), 0, 32);
        v51 = local_cc8;
        v52 = *(uint32_u *)&local_c68[128];
        *(uint32_u *)&local_c68[128] = v52 + 1;
        *(uint128_t *)(local_d18 + ((int64_t)v52 << 4) + 176) = v51;
        v53 = sinf(v50);
        v54 = cosf(v50);
        v34 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v54, v53, 0, 4, -1, -1), v54, 0, 1, -1, 4), v26);
    }
    sub_144f7ac60(local_cd8);
    v55 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v34);
    sub_144f7ac60(local_cd8);
    v56 = *(uint128_t *)local_cd8;
    local_cb8 = v55;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v56), u128(0x4080000040800000, 0x4080000040800000), v55);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v57 = as_f32((uint32_t)v29) + 1.0471976f;
        v58 = local_cc8;
        v59 = *(uint32_u *)&local_c68[128];
        *(uint32_u *)&local_c68[128] = v59 + 1;
        *(uint128_t *)(local_d18 + ((int64_t)v59 << 4) + 176) = v58;
        v60 = sinf(v57);
        v61 = cosf(v57);
        v34 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v61, v60, 0, 4, -1, -1), v61, 0, 1, -1, 4), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v26);
    }
    sub_144f7ac60(local_cd8);
    v62 = v_fmuladd32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_cd8, v34);
    sub_144f7ac60(local_cd8);
    v63 = v_fmuladd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), *(uint128_u *)local_cd8, v62);
    local_cb8 = v62;
    local_ca8 = v63;
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v64 = local_cc8;
        v65 = *(uint32_u *)&local_c68[128];
        *(uint32_u *)&local_c68[128] = v65 + 1;
        *(uint128_t *)(local_d18 + ((int64_t)v65 << 4) + 176) = v64;
    }
    v66 = v_shuffle32x4(v5, v5, 0, 1, -1, 4);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    if (!f32_lessgreater(as_f32((uint32_t)v69), 0.0f) && !f32_unordered(as_f32((uint32_t)v69), 0.0f)) {
        return 0;
    }
    v70 = *(uint32_u *)&local_c68[128];
    if (v70 < 1) {
        v22 = v70;
    } else {
        v71 = rsqrtps(v69);
        v22 = (int64_t)v70 << 4;
        v72 = v_fcmp_olt32x4(0, v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v66);
        v73 = 0;
        v74 = 0;
        do {
            v75 = (uint64_t)local_d18 + v73 + 176;
            v76 = v_shuffle32x4((uint128_t)*(uint64_u *)v75, (uint128_t)*(uint32_u *)v75, 0, 1, 5, 4);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            if (as_f32((uint32_t)v79) > 0.0f) {
                v80 = rsqrtps(v79);
                v76 = v_fcmp_olt32x4(0, v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
            }
            v81 = v_shuffle32x4(v_fmul32x4(v76, v72), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            if (!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) goto continue_b46;
            if (v74 > 2) {
                return 0;
            }
            v74 = v74 + 1;
        continue_b46:
            v5 = v_fadd32x4(v5, *(uint128_u *)v75);
            v73 = v73 + 16;
        } while (v22 != v73);
    }
    v83 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v85) > 0.0f)) {
        return 0;
    }
    v86 = rsqrtps(v85);
    *(uint128_t *)a2 = v_fcmp_olt32x4(0, v85) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86));
    return 1;
}
