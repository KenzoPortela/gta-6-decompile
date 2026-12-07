#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cc40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_140a8c420(struct s_140a8c420_0 *a1, void *a2, struct s_140a8c5d0_3 *a3, float a4, uint32_t a5)
{
    struct s_140a8c420_32 *v1;
    uint128_t v2, v3, v4, v6, v13, v14, v16;
    void *v5, *v7;
    float v8, v10;
    uint64_t v9, v11, v12;
    uint32_t v15;
    uint128_t local_58;

    v1 = (struct s_140a8c420_32 *)sub_140c63a70(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x0_8 != 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        *(uint128_t *)a3 = v4;
        v5 = *(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344);
        v6 = VCALL(v5, 5)(v5, v4);
        v7 = *(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344);
        v8 = as_f32((uint32_t)v6) - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7));
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = v8 * -0.25f;
        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        v13 = v_fadd32x4(v_shuffle32x4(insert128(v6, as_u32(v10), 0, 32), insert128(0x3f000000, as_u32(f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), (f32_fma(v8, 0.5f, 0.15f) - v10) * 3.051851e-5f, v10)), 0, 32), -1, -1, 4, -1), *(uint128_u *)a3);
        *(uint64_u *)&g_146df5b88 = v12;
        v14 = insert128(__clobbered_xmm4, as_u32(f32_fma(3.051851e-5f, (float)(int32_t)((uint32_t)v12 & 0x7fff), -0.5f)), 0, 32);
        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, -1, -1, 4), v13);
    }
    v15 = a5;
    if (__builtin_expect(!!(a4 > 0.0f), 0)) {
        v16 = (uint128_t)as_u32(a4);
        local_58 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    } else {
        local_58 = u128(0x3da3d70a3da3d70a, 0x3da3d70a3da3d70a);
    }
    sub_140a8c5d0(((struct s_140a8c5d0_0 *)(v1)), a1, a2, a3, ((uint64_t)(&local_58)), v15);
    return 1;
}

void sub_140a8c5d0(struct s_140a8c5d0_0 *a1, struct s_140a8c5d0_1 *a2, void *a3, struct s_140a8c5d0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v3, v5, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v65, v69, v82, v83, v84;
    void *v2, *v4, *v6, *v64, *v68, *v71;
    uint64_t v7, v16, v59, v60, v78;
    uint32_t v8, v58, v62, v63, v66, v67, v70, v72, v73, v74, v76, v80;
    uint8_t v18;
    struct s_144e40a00_0 *v29;
    uint16_t v57, v61, v77, v79;
    struct s_140a8caa0_0 *v75;
    struct s_140a8caa0_0 *v81;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_ac[4];
    uint128_t local_a8;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)(a3)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a3)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = ((char *)(a3)) + 48;
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = a6;
    v9 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)a4);
    local_d0 = (uint64_t)a2;
    v10 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v16 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    v17 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
    v18 = ((uint32_t)v16 & 0x7fff) < 0x3fff;
    v19 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v14, v12));
    v20 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v13, v15));
    v21 = v_shuffle32x4(v_fmul32x4(v17, v5), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rcpps(v23);
    v25 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v9);
    v27 = v_shuffle32x4(v20, v17, 0, 4, 1, 5);
    v28 = (uint32_t)v26;
    local_c8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v17, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v25, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v25, 0, 4, 1, 5))));
    if (v8 == 0) {
        v29 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v29 != NULL) {
            sub_144e40a00(v29, &local_a8);
            v30 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a02d480)), a2, local_ac, 2, 0);
            v31 = local_a8;
            v32 = (uint128_t)as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v30));
            v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v35 = *(uint128_t *)a3;
                v36 = *(uint128_t *)v2;
                v37 = *(uint128_t *)v4;
                v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                v39 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                v40 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                v41 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                v42 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                v43 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                v44 = v_fmuladd32x4(v_fneg32x4(v41), v40, v_fmul32x4(v38, v39));
                v45 = v_fmuladd32x4(v_fneg32x4(v38), v42, v_fmul32x4(v43, v40));
                v46 = v_fmuladd32x4(v_fneg32x4(v43), v39, v_fmul32x4(v42, v41));
                v47 = v_shuffle32x4(v_fmul32x4(v44, v37), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rcpps(v49);
                v51 = v_shuffle32x4(v46, v44, 0, 4, 1, 5);
                v52 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
                v53 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v31);
                v54 = (uint32_t)v53;
                v55 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v46, v44, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v51, v52, 2, 6, 3, 7), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v51, v52, 0, 4, 1, 5)))), 0x3f800000), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v18 = (v_fcmp_ugt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    } else {
        v18 = v8 == 2;
    }
    v57 = a1->f0x80_16;
    if (__builtin_expect(!!(v57 != 0), 1)) {
        v58 = *(uint32_u *)&g_14a9b1a88;
        if (v58 != 0) {
            v59 = v58;
            v60 = 0;
            v61 = v57;
            do {
                if ((uint32_t)v59 == 0) {
                    v59 = 0;
                } else {
                    v62 = v59 - 1;
                    v63 = *(uint32_u *)(a1->f0x78_64 + (v60 << 2));
                    v64 = *(ptr_u *)&g_14a9b1a90;
                    v65 = (uint8_t)v63 & 0x7f;
                    v66 = v63 >> 7;
                    for (;;) {
                        v67 = v66 & v62;
                        v68 = ((char *)(v64)) + (uint64_t)v67 * 272;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v70 != 0), 0)) {
                            v71 = ((char *)(v68)) + 16;
                            v72 = (uint16_t)v70;
                            do {
                                v73 = ctz32(v72);
                                if (*(uint32_u *)(((char *)(v71)) + (v73 << 4)) != v63) goto continue_140a8c7b6;
                                v74 = (v67 << 4) | v73;
                                if (v74 == -1) goto break_b12;
                                v75 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v64)) + (uint64_t)(v74 >> 4) * 272 + ((v73 & 0xf) << 4) + 24)));
                                if (v75 == NULL) goto break_b12;
                                sub_140a8caa0(v75, ((struct s_140001440_32 *)(local_d0)), a3, ((uint64_t)(&local_c8)), v18, a5);
                                v61 = a1->f0x80_16;
                                v59 = *(uint32_u *)&g_14a9b1a88;
                                goto break_b12;
                            continue_140a8c7b6:
                                v76 = (v72 - 1) & v72;
                                v72 = v76;
                            } while (v72 != 0);
                        }
                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                        v66 = v67 + 1;
                    }
                }
            break_b12:
                v60 = v60 + 1;
            } while (v60 < v61);
        }
    }
    v77 = a1->f0x70_16;
    if (__builtin_expect(!!(v77 != 0), 0)) {
        v78 = 0;
        v79 = v77;
        for (;;) {
            v80 = (uint32_t)sub_141833870(*(uint32_u *)(a1->f0x68_64 + (v78 << 2)));
            if (v80 != -1) {
                v81 = ((struct s_140001140_32 *)(*(ptr_u *)(((v80 & 0xf) << 4) + ((uint64_t)(v80 >> 4) * 272 + *(uint64_u *)&g_14a9b1a90) + 24)));
                if (v81 != NULL) {
                    sub_140a8caa0(v81, ((struct s_140001440_32 *)(local_d0)), a3, ((uint64_t)(&local_c8)), v18, a5);
                    v79 = a1->f0x70_16;
                }
            }
            v78 = v78 + 1;
            if (v78 >= v79) break;
        }
    }
    *(uint128_t *)a4 = local_c8;
    v82 = a4->f0x0_32;
    v83 = a4->f0x4_32;
    v84 = a4->f0x8_32;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v6)));
    return;
}

void sub_140a8caa0(struct s_140a8caa0_0 *a1, struct s_140a8caa0_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    uint8_t local_68[72];

    if (a1->f0x8_64 != 0) {
        if ((uint8_t)sub_140a8cba0(((struct s_1401b6170_1 *)(a1)), a2) != 0) {
            if ((uint8_t)sub_140a8cf50(((struct s_1401b6170_1 *)(a1)), ((struct s_1404f4210_35 *)(local_68)), ((struct s_140007210_32 *)(sub_144fa1050(a2->f0x9c_32))), 0) != 0) {
                v1 = (void *)a1->f0x8_64;
                VCALL(v1, 6)(v1, local_68, a3, a4, a5, a6);
            }
        }
    }
    return;
}

int8_t class_1465317b0::vf6(void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v5;
    uint8_t v3;
    uint128_t local_18;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v2 = this->f0x10_32;
    v3 = a5;
    v4 = *(uint128_u *)a6;
    v5 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4), v_shuffle32x4(v4, v4, 0, 1, 0, 0));
    local_18 = v5;
    sub_140a8cc40(a2, a3, a4, v3, ((uint64_t)(&local_18)), f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))));
    return 1;
}

int8_t sub_140a8cba0(struct s_140a8cba0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t local_28[8];

    v1 = a1->f0x10_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        return 0;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_28)), v1);
    if (*(uint8_t *)local_28 != 1) {
        return 0;
    }
    if (*(uint32_u *)&local_28[4] == -1) {
        return 0;
    }
    v2 = a1->f0x14_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_28)), v2);
        return (*(uint32_u *)&local_28[4] != -1) & *(uint8_t *)local_28;
    }
    return 0;
}
