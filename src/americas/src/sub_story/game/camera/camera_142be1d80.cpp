#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be1d80.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_140090640.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/physics/physics_1400f35a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/scene/scene_14039a010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"
#include "americas/src/sub_story/game/physics/physics_144394480.h"
#include "americas/src/sub_story/game/camera/camera_144395210.h"
#include "americas/src/sub_story/game/camera/camera_144395290.h"
#include "americas/src/sub_story/game/camera/camera_1443952d0.h"
#include "americas/src/sub_story/game/camera/camera_144395310.h"
#include "americas/src/sub_story/game/camera/camera_144395350.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int32_t sub_142be1d80(struct s_144d9e2f0_0 *a1, struct class_1465e85b0 *a2, uint32_t a3, struct s_142be1d80_3 *a4, uint64_t a5)
{
    uint32_t v1;
    struct s_142be1d80_32 *v2;
    uint64_t v3, v11;
    uint128_t v4, v6, v7, v8, v9, v10;
    struct s_140090640_0 *v5;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    a2->vt->vf3__purecall(a2, local_58, &local_5c, a3, 0);
    if (*(uint8_t *)local_58 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142be1d80_32 *)sub_1403cb4c0(local_5c);
        sub_144394480(a4->f0x0_32, ((struct s_140005d90_0 *)(a4->f0x8_64)), v2);
        v3 = sub_144395310(a1, local_58);
        if ((uint8_t)v3 != 0) {
            v4 = *(uint128_t *)local_58;
            v5 = (struct s_140090640_0 *)a5;
            local_38 = 0;
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmul32x4(v9, v9);
            local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v10, v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
            v11 = VCALL(v2, 1)(v2, v4, v9, v10);
            sub_1400f35a0(((struct s_140001550_33 *)(&local_38)), (uint32_t)v11, &local_48);
            sub_144f15670(v5, ((uint64_t)(v2)), &local_38);
        }
        VCALL(v2, 0)(v2, 1);
        v1 = v3;
    }
    return v1;
}

void sub_142be1e90(uint8_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a3;
    if (((a1 ^ 1) | a2) == 0) {
        v3 = v_fadd32x4(v3, *(uint128_u *)a4);
        *(uint128_t *)a3 = v3;
    }
    v4 = *(uint128_t *)(((char *)(v2)) + 16);
    v5 = *(uint128_t *)(((char *)(v2)) + 32);
    v6 = *(uint128_t *)(((char *)(v2)) + 48);
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v2, v6)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v13 = v_fround_rtz32x4(v_fmul32x4(v11, v12));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    if ((a1 & a2) == 1) {
        v16 = v_shuffle32x4(v_fadd32x4(v15, *(uint128_u *)a4), v15, 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v16, v12));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v15 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v17, u128(0xc2000000c2000000, 0xc2000000c2000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    }
    *(uint128_t *)v1 = v15;
    return;
}

int32_t sub_142be1fb0(struct s_144d9e2f0_0 *a1, struct s_1401ef860_0 *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v24;
    struct s_142be1fb0_32 *v3;
    void *v4;
    struct s_140a9e210_0 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    uint64_t v47;
    uint8_t v48;
    uint8_t local_1b5;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[32];
    uint8_t local_108[64];

    sub_144395210(a1, &local_1ac);
    if (local_1ac == 0) {
        v1 = 0;
    } else {
        sub_144395290(a1, &local_1b0);
        v2 = local_1b0;
        if (v2 == 0) {
            v1 = 0;
        } else {
            sub_1443952d0(a1, &local_1b4);
            if (local_1b4 == 0) {
                v1 = 0;
            } else {
                v3 = (struct s_142be1fb0_32 *)sub_14436fe90(&local_1ac, a2, a2);
                if (v3 == NULL) {
                    v1 = 0;
                } else {
                    ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_128))->ctor(a2, a2);
                    v4 = *(ptr_u *)(v3->f0x8_64 + 24);
                    *(uint32_u *)local_198 = 0;
                    *(uint64_u *)&local_198[8] = 0;
                    sub_140092f40(((struct s_140092f40_0 *)(local_198)), v2, v4);
                    v5 = *(uint32_u *)local_198;
                    v6 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_198[8]));
                    if ((uint8_t)sub_14505bd10(v5, v6) == 0) {
                        return 0;
                    }
                    sub_14505bc80(v5, v6, local_108, ((struct class_146699e40 *)(VCALL(v4, 8)(v4))), 0);
                    v7 = *(uint128_t *)local_108;
                    v8 = *(uint32_u *)&local_108[12];
                    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                    v10 = *(uint32_u *)&local_108[20];
                    v11 = *(uint32_u *)&local_108[24];
                    v12 = v_fadd32x4(v7, v7);
                    v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                    v14 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                    v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                    v17 = v_fmuladd32x4(v_fneg32x4(v9), v16, v_fmul32x4(v13, v12));
                    v18 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v9));
                    v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v20 = v_shuffle32x4(v18, v17, 0, 5, 2, 3);
                    v21 = *(uint32_u *)&local_108[16];
                    v22 = v_shuffle32x4(v17, v_shuffle32x4(v19, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                    VCALL(v4, 37)(v4, local_108, v20, v17);
                    v23 = v_shuffle32x4(0, *(uint128_u *)&local_108[16], 4, 5, 6, 3);
                    *(uint32_u *)&local_108[28] = 0;
                    v24 = local_1b4;
                    v25 = v_shuffle32x4(0, *(uint128_u *)&local_108[32], 4, 5, 6, 3);
                    *(uint32_u *)&local_108[44] = 0;
                    local_1a8 = 0;
                    v26 = *(uint128_t *)local_108;
                    v27 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = rsqrtps(v29);
                    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                    v32 = rcpps(v31);
                    v33 = v_select32x4(v_fcmp_oeq32x4(v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
                    v34 = v_fmul32x4(v22, v33);
                    v35 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v17, v19, 0, 5, 2, 3), 4, 5, 2, 3), v33);
                    v36 = v_fmul32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v33);
                    v37 = *(uint128_t *)&local_108[48];
                    v38 = (uint32_t)v34;
                    v39 = (uint32_t)v35;
                    *(uint128_t *)local_188 = v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v26)));
                    v40 = v_fmuladd32x4(v25, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v37)));
                    v41 = (uint32_t)v36;
                    v42 = v_fadd32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)&local_188[16] = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v39, v39, 0, 0, 0, 0)))), v42, 0, 1, 2, 4);
                    *(uint128_t *)&local_188[32] = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26))), v42, 0, 1, 2, 6);
                    v43 = v_shuffle32x4(v40, v37, 0, 1, 2, 7);
                    v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v45 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v43));
                    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                    *(uint128_t *)&local_188[48] = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v37), 0, 1, 2, 7);
                    if (v24 == 0x2d87846e) {
                        if ((uint8_t)sub_142be1d80(a1, ((struct class_1465e85b0 *)(local_128)), local_1b0, ((struct s_140092f40_0 *)(local_198)), ((uint64_t)(&local_1a8))) == 0) {
                            return 0;
                        }
                    }
                    local_1b5 = 0;
                    v47 = sub_144395350(a1, &local_1b5, local_138);
                    v48 = local_1b5;
                    local_148 = local_1a8;
                    sub_142be1e90((uint8_t)v47, v48, &local_148, local_138, ((uint64_t)(local_188)), a3);
                    v1 = ((uint64_t)&local_1b5 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return v1;
}
