#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140436fa0.h"
#include "americas/src/sub_story/game/peds/peds_140437050.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/audio/audio_1411625e0.h"
#include "americas/src/sub_story/game/audio/audio_141162710.h"
#include "americas/src/sub_story/game/audio/audio_1411628f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4610.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/task/ai_1419d1020.h"
#include "americas/src/sub_story/game/task/ai_1419d11d0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_1433ebb80.h"
#include "americas/src/sub_story/game/audio/audio_1433ebec0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec050.h"
#include "americas/src/sub_story/game/audio/audio_1433ec110.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"

int32_t sub_1413b95b0(struct s_1413b95b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1413b9610(((struct class_146400770 *)(*(uint64_u *)(((char *)(v2)) + v4)))));
            v4 = v4 + 8;
            if (v3 == v4) {
                sub_14526db40(a1);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    sub_14526db40(a1);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_1413b9610(struct s_1413b9610_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;

    if ((a1->f0xfd_8 & 1) != 0) {
        v1 = 0;
    } else {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        sub_1413b9660(a1, 1);
        sub_1413b96c0(a1);
        sub_1413b9730(a1);
        if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x20_64) == 0), 1)) {
            return sub_1413b9680(a1);
        }
    }
    return v1;
}

void sub_1413b9660(struct s_1413b9660_0 *a1, uint8_t a2)
{
    if (a1->f0x20_64 != 0) {
        sub_1413ba740(a1, a2); return;
    }
    if (a1->f0x28_64 != 0) {
        sub_1413b9fc0(a1, a2); return;
    }
    return;
}

int8_t sub_1413b9680(struct s_1413b9680_0 *a1)
{
    uint64_t v1;

    if (a1->f0x18_64 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1403e33e0(a1->f0xc8_32) == 0), 0)) {
            v1 = sub_1410ffe60(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

void sub_1413b96c0(struct s_1413b96c0_0 *a1)
{
    struct s_1413b96c0_32 *v1;
    uint32_t v2, v4;
    struct s_1413b96c0_33 *v3;

    v1 = (struct s_1413b96c0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (a1->f0xc8_32 != -1) {
            sub_1411628f0(a1); return;
        }
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0x1ffff) {
        if (v1->f0x18_32 == 0) {
            sub_1413b97c0(a1); return;
        }
        if (a1->f0xc8_32 != -1) {
            sub_1411628f0(a1); return;
        }
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            if (v3->f0x0_64 != 0) {
                if (a1->f0xc8_32 != -1) {
                    sub_1411628f0(a1); return;
                }
                return;
            }
        }
    }
    if (v1->f0x18_32 == 0) {
        sub_1413b97c0(a1); return;
    }
    if (a1->f0xc8_32 != -1) {
        sub_1411628f0(a1); return;
    }
    return;
}

void sub_1413b9730(struct s_1413b9730_0 *a1)
{
    struct s_1413b9730_32 *v1;
    uint32_t v2, v4;
    struct s_1413b9730_33 *v3;

    v1 = (struct s_1413b9730_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                if (v3->f0x0_64 != 0) goto L_b4;
            }
        }
    }
    if (v1->f0x18_32 == 0) {
        return;
    }
L_b4:
    if ((uint8_t)sub_140369600(a1) != 0) {
        if ((uint32_t)sub_1413b9860(a1) != 1) {
            sub_141162710(a1); return;
        }
    }
    return;
}

void sub_1413b97c0(struct s_1413b97c0_0 *a1)
{
    struct s_1413b97c0_32 *v1;
    uint32_t v2, v4;
    struct s_1413b97c0_33 *v3;

    v1 = (struct s_1413b97c0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1411628f0(a1); return;
    }
    v2 = v1->f0x8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                if (v3->f0x0_64 != 0) {
                    sub_1411628f0(a1); return;
                }
            }
        }
    }
    if (v1->f0x18_32 != 0) {
        sub_1411628f0(a1); return;
    }
    if ((uint8_t)sub_140369370(a1) != 0) {
        if ((uint8_t)sub_140369600(a1) != 0) {
            if ((uint8_t)sub_1413ba260(a1) == 0) {
                sub_141162710(a1); return;
            }
        }
    }
    return;
}

int32_t sub_1413b9860(struct s_1413b9860_0 *a1)
{
    struct s_1413b9860_33 *v1, *v5, *v26, *v39, *v47, *v50;
    struct s_1413b9860_34 *v2, *v55;
    struct s_1413b9860_35 *v3;
    uint64_t v4, v23, v24, v33, v38, v46, v49, v51, v54, v60, v62, v64;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22;
    struct s_1413b9860_37 *v9;
    void *v16, *v44, *v45;
    v256_t v20;
    int32_t v25, v27, v29, v30, v32, v35, v36, v40, v42, v43, v53, v57, v58, v59, v61, v63;
    uint8_t v28, v37;
    struct s_1413b9860_40 *v31;
    struct s_1413b9860_41 *v34;
    struct s_1413b9860_42 *v41;
    struct s_1413b9860_43 *v48;
    struct s_1403c9020_0 *v52;
    struct s_1413b9860_44 *v56;
    bool v65;
    uint8_t local_149;
    uint8_t local_148[16];
    uint8_t local_138[48];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = (struct s_1413b9860_33 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 2;
    }
    if ((a1->f0xfc_8 & 2) != 0) {
        return 2;
    }
    v2 = (struct s_1413b9860_34 *)v1->f0x0_64;
    v3 = (struct s_1413b9860_35 *)sub_144e59150(v2->f0x9c_32);
    if (v3 != NULL && (v3->f0x10_8 & 2) != 0) {
        return 2;
    }
    if (__builtin_expect(!!(a1->f0x105_8 != 0), 0)) {
        return 2;
    }
    sub_140073530(((struct class_14670d520 *)(local_148)), a1->f0xd4_32, a1->f0xd8_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_148[8]) != 0) {
        if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_148)), *(uint32_u *)a1->f0x10_64, 4) != 0) {
            v4 = sub_14176a630(a1);
            local_149 = 0;
            sub_1433ebb80(a1, a1->f0xd4_64, &local_149);
            if (local_149 == 0) {
                v5 = (struct s_1413b9860_33 *)a1->f0x18_64;
                if (v5->f0x18_32 != 0) {
                    return 2;
                }
                if ((uint8_t)sub_14526df80(v5, (uint8_t)a1->f0xfc_32) == 0) {
                    return 2;
                }
                sub_140437050(a1);
                return 2;
            }
            sub_140e2db90(((struct s_140e2db90_0 *)(local_138)));
            if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(local_148)), *(uint32_u *)a1->f0x10_64, 1, ((struct s_140e2dbe0_3 *)(local_138)), 0, 1) == 1) {
                if ((uint8_t)sub_140e2dad0(*(uint32_u *)&local_138[8], *(uint32_u *)&local_138[24]) != 0) {
                    v6 = *(uint128_t *)&local_138[32];
                    v7 = *(uint32_u *)&local_138[44];
                    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v10 = *(uint128_t *)local_138;
                    v11 = v_fadd32x4(v6, v6);
                    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                    v16 = (void *)(v9->f0x0_64 + (a1->f0xc0_32 & 0x1ffff) * v9->f0x8_32);
                    v17 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
                    v18 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
                    v19 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v20 = *(v256_u *)(((char *)(v16)) + 64);
                    *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)(v16)) + 96);
                    *(v256_u *)local_b8 = v20;
                    *(uint128_t *)local_b8 = v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3);
                    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v10));
                    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
                    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_b8[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_b8[32], 0, 1, 2, 7);
                    VCALL(v16, 46)(v16, local_b8, 1, 1, 1);
                }
            }
            return (uint64_t)(uint32_t)v4;
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_d8, local_c8);
    v24 = sub_1413b4700(a1->f0xe0_64, local_c8);
    if (v24 != 0) {
        if ((uint8_t)sub_1433ebec0(((struct s_1433ebec0_0 *)(*(uint64_u *)&g_149df7ad8)), v24) != 0) {
            return 2;
        }
    }
    v25 = *(uint32_u *)(a1->f0x10_64 + 20);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_138 = 0;
    }
    v26 = (struct s_1413b9860_33 *)a1->f0x18_64;
    v27 = v26->f0x20_32;
    v28 = (v27 == 0) | (uint8_t)((v25 >> 17) & 1);
    if (v28 == 0) {
        v29 = v26->f0x18_32;
        if (__builtin_expect(!!(v29 == 1), 0)) {
            return 2;
        }
        if ((int8_t)v26->f0x1c_8 > -1) {
            v30 = 8;
        } else {
            *(uint32_u *)local_138 = 1;
            v30 = 9;
        }
        v31 = (struct s_1413b9860_40 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
        if (v31 != NULL && (v31->f0x518_8 & 0x10) != 0) {
            *(uint32_u *)local_138 = v30;
        }
        if (v29 - 5 >= 2) {
            v32 = v26->f0x8_32;
            if (v32 == 0x1ffff) {
                v33 = 0;
            } else {
                v34 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v35 = v32 & 0x1ffff;
                v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                if ((~v36 & v34->f0x30_32) != 0) {
                    v33 = 0;
                } else if ((v36 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                    v33 = 0;
                } else {
                    v33 = v35 * v34->f0x8_32 + v34->f0x0_64;
                }
            }
            if ((uint8_t)sub_1433ec050(a1, ((struct s_1400016d0_33 *)(v26->f0x0_64)), v27, v33, ((uint64_t)(local_138))) == 0) {
                return 2;
            }
            v26 = (struct s_1413b9860_33 *)a1->f0x18_64;
        }
    }
    if (__builtin_expect(!!((v26->f0x1c_8 & 1) != 0), 1)) {
        v37 = 0;
    } else {
        v37 = (uint8_t)sub_1419d1180(a1, v26->f0x24_64);
    }
    if (__builtin_expect(!!(!((v25 >> 17) & 1) && v37 == 0 && v27 == 0), 1)) {
        v38 = (uint32_t)(uint8_t)sub_1433ec110(*(uint64_u *)(a1->f0x18_64 + 36)) + 1;
        return v38;
    }
    v38 = sub_14176a630(a1);
    if ((uint32_t)v38 != 0) {
        return v38;
    }
    v39 = (struct s_1413b9860_33 *)a1->f0x18_64;
    v40 = v39->f0x8_32;
    if (v40 == 0x1ffff) {
        return 0;
    }
    v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v42 = v40 & 0x1ffff;
    v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
    if ((~v43 & v41->f0x30_32) != 0) {
        return 0;
    }
    if ((v43 & 0x7fe0000) != (v40 & 0xfffe0000)) {
        return 0;
    }
    v44 = (void *)v41->f0x0_64;
    if (v44 == NULL) {
        return 0;
    }
    v45 = ((char *)(v44)) + v42 * v41->f0x8_32;
    if (v37 == 0) {
        v46 = 0;
    } else {
        v46 = sub_1419d11d0(a1, v39->f0x24_64, ((struct s_1400016d0_33 *)(v39->f0x0_64)), ((struct s_1400016d0_33 *)(v45)), 0, 1);
    }
    if (v28 == 0) {
        v47 = (struct s_1413b9860_33 *)a1->f0x18_64;
        sub_1433ec150(a1, ((struct s_1400016d0_33 *)(v47->f0x0_64)), ((struct s_1400016d0_33 *)(v45)), v47->f0x20_32, ((uint64_t)(local_138)));
    } else if ((!((v25 >> 17) & 1) & ((uint8_t)v46 ^ 1)) != 0) {
        sub_141162710(a1);
        return 2;
    }
    sub_141215d60(a1);
    sub_1413b4610(a1);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v45))->class_14633e180__vf60_off1(4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    v48 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v45)) + 32)));
    if (v48 == NULL) {
        v49 = 0;
    } else {
        v49 = v48->f0x60_64;
    }
    v50 = (struct s_1413b9860_33 *)a1->f0x18_64;
    if (v50->f0x18_32 != 1) {
        if (__builtin_expect(!!((uint8_t)movemask64x4(v_eq64x4(v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0), *(v256_u *)&g_146170480)) == 0 && v49 != 0x2a1b8e4d083d2cc4), 1)) {
            v51 = sub_144f4e390(((uint64_t)(v2)), 2);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v45))->class_14633e180__vf60_off1(2, (uint32_t)v51, 0);
            v50 = (struct s_1413b9860_33 *)a1->f0x18_64;
            if (v50 == NULL) {
                return 0;
            }
        }
    }
    v52 = (struct s_1403c9020_0 *)v50->f0x38_64;
    v53 = v50->f0x34_32;
    if (__builtin_expect(!!(v53 != 0), 0)) {
        v54 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4);
        do {
            sub_1403c9020(v52);
            v52 = ((struct s_140008d40_0 *)(((char *)((void *)v52)) + 24));
            v54 = v54 - 24;
        } while (v54 != 0);
        v52 = (struct s_1403c9020_0 *)v50->f0x38_64;
    }
    v50->f0x34_32 = 0;
    if (__builtin_expect(!!(v52 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    v50->f0x30_32 = 0;
    v50->f0x38_64 = 0;
    v55 = (struct s_1413b9860_34 *)v50->f0x0_64;
    if (v55 != NULL) {
        sub_1450cb0e0(v55, v50);
    }
    v50->f0x0_64 = 0;
    v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e720));
    v57 = ((uint64_t)v50 - v56->f0x0_64) / v56->f0x8_32;
    v58 = (*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57;
    v59 = v58 < 0xfffe0000 ? v58 + 0x20000 : (v57 & 0x1ffff) | 0x20000;
    v60 = v56->f0x20_64;
    v61 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
    v62 = v59 & 0x1ffff;
    v63 = v59 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v56->f0x28_64 + (v62 << 2)) = ((uint32_t)v60 & 0x1ffff) | v63;
        v64 = atomic_cas64((uint64_t)&v56->f0x20_64, v60, ((v60 & 0xffffffff00000000) | v62) + 0x100000000);
        v65 = v60 == v64;
        if (v60 != v64) {
            v60 = v65 ? v60 : v64;
        } else {
            break;
        }
    }
    if (v56->f0x18_64 != 0) {
        sub_140189080(v56, v50);
    }
    a1->f0x18_64 = 0;
    return 0;
}

void sub_1413b9fc0(struct s_1413b9fc0_0 *a1, uint64_t a2)
{
    struct s_1413b9fc0_32 *v1;
    int32_t v2, v7, v8, v9, v11, v13, v19, v20, v21, v23, v25;
    uint8_t v3;
    void *v4, *v16;
    struct s_1450cb0e0_0 *v5;
    struct s_1413b9fc0_35 *v6;
    uint64_t v10, v12, v14, v22, v24, v26;
    bool v15, v27;
    struct s_1450cb0e0_0 *v17;
    struct s_1413b9fc0_34 *v18;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_1413b9fc0_32 *)a1->f0x18_64;
    v2 = *(uint32_u *)(a1->f0x28_64 + 12);
    if (v2 != 2) {
        v3 = v1 != NULL;
    } else {
        if (v1 == NULL) goto L_b7;
        if (v1->f0x18_32 == 4) {
            sub_141162710(a1);
            sub_1411625e0(a1);
            return;
        }
        v3 = 1;
    }
    if (((v2 != 0) & v3) != 0) {
        return;
    }
L_b7:
    VCALL(a1, 1)(a1);
    if ((uint8_t)a2 == 0) {
        *(ptr_u *)local_40 = &local_48;
        local_48 = (uint64_t)a1;
        *(ptr_u *)&local_40[8] = (void *)sub_1433ef9e0;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        return;
    }
    if (a1->f0x28_64 == 0) {
        VCALL(a1, 2)(a1);
        return;
    }
    sub_14197a730(a1);
    sub_141162710(a1);
    v4 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1450cb0e0(v5, v4);
        }
        *(uint64_u *)v4 = 0;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v10 = v6->f0x20_64;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v9 & 0x1ffff;
        v13 = v9 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) + 0x100000000) | v12);
            v15 = v10 == v14;
            if (v10 != v14) {
                v10 = v15 ? v10 : v14;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v6, v4, 0, 0x100000000);
        }
    }
    a1->f0x20_64 = 0;
    sub_1411625e0(a1);
    v16 = (void *)a1->f0x30_64;
    if (v16 != NULL) {
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
        if (v17 != NULL) {
            sub_1450cb0e0(v17, v16);
        }
        *(uint64_u *)v16 = 0;
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v19 = ((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32;
        v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
        v22 = v18->f0x20_64;
        v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        v24 = v21 & 0x1ffff;
        v25 = v21 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
            v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) + 0x100000000) | v24);
            v27 = v22 == v26;
            if (v22 != v26) {
                v22 = v27 ? v22 : v26;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v18->f0x18_64 != 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v18, v16, 0, 0x100000000);
        }
    }
    a1->f0x30_64 = 0;
    VCALL(a1, 2)(a1);
    return;
}

int32_t sub_1413ba260(struct s_1413ba260_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v8, v12, v14, v15;
    struct s_1413ba260_32 *v2;
    struct s_1413ba260_35 *v4;
    uint64_t v6, v9, v11, v20;
    struct s_1404a2380_0 *v7;
    void *v10;
    struct s_1413ba260_34 *v13;
    struct s_1424b1a90_0 *v16, *v21;
    v256_t v17, v22;
    uint128_t v18, v19, v23, v24;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[32];
    uint8_t local_178[146];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xc8_32 != -1) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140369370(a1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1413ba260_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                if (v4->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    if (v2->f0x18_32 != 0) {
        return 0;
    }
    v6 = a1->f0xe0_64;
    sub_140e2a370(local_178, v6);
    if ((~*(uint32_u *)local_178 & 0x3fffff) == 0) {
        return 0;
    }
    v7 = (struct s_1404a2380_0 *)sub_140e308e0(*(uint32_u *)(a1->f0x10_64 + 4));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        *(uint64_u *)local_178 = 0;
        v9 = sub_1404a2380(v7, v6, local_178);
        v10 = *(ptr_u *)local_178;
        if (__builtin_expect(!!(((v10 != NULL) & (uint8_t)v9) == 1), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x82d7454c)   == 0) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)(*(uint64_u *)local_178 + 8);
            }
        } else {
            v8 = 0;
        }
    }
    if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 56))) == 0) {
        return 0;
    }
    local_1b0 = (uint64_t)a1;
    v11 = *(uint64_u *)a1->f0x18_64;
    if (v11 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v15 = *(uint32_u *)a1->f0x10_64;
    *(uint32_u *)local_1a0 = v12;
    local_1a8 = (uint64_t)a1;
    *(uint32_u *)&local_1a0[4] = v15;
    if ((uint8_t)sub_1413ba5f0(a1->f0xe0_64) != 0) {
        *(ptr_u *)local_50 = local_1a0;
        *(ptr_u *)&local_50[8] = (void *)sub_1433ef8b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        *(ptr_u *)&local_50[16] = (void *)sub_14236c450;
        *(ptr_u *)local_70 = &local_1b0;
        *(ptr_u *)&local_70[8] = (void *)sub_1433ef910;
        *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x18_64));
        v17 = *(v256_u *)(((char *)((void *)v16)) + 64);
        *(v256_u *)&local_178[16] = *(v256_u *)(((char *)((void *)v16)) + 80);
        *(v256_u *)local_178 = v17;
        v18 = *(uint128_t *)(((char *)((void *)v16)) + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        v20 = sub_1413ba650(v16, a1->f0xe0_64, local_178, 22, ((uint64_t)(local_70)), ((uint64_t)(local_50)));
        if ((uint32_t)v20 != -1) {
            a1->f0xc8_32 = v20;
            return v1;
        }
    }
    sub_14086e840(((struct s_14068de80_0 *)(local_178)), a1->f0xe0_64, 22);
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x18_64));
    v22 = *(v256_u *)(((char *)((void *)v21)) + 64);
    *(v256_u *)&local_178[16] = *(v256_u *)(((char *)((void *)v21)) + 80);
    *(v256_u *)local_178 = v22;
    v23 = *(uint128_t *)(((char *)((void *)v21)) + 112);
    *(ptr_u *)local_90 = &local_1a8;
    *(ptr_u *)local_b0 = local_1a0;
    *(ptr_u *)&local_b0[8] = (void *)sub_1433ef8b0;
    *(ptr_u *)&local_90[8] = (void *)sub_1433ef920;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    *(ptr_u *)&local_b0[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)local_d0 = &local_1b0;
    *(ptr_u *)&local_d0[8] = (void *)sub_1433ef910;
    *(ptr_u *)&local_d0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    *(uint8_t *)&local_178[145] = *(uint8_t *)&local_178[145] | 1;
    *(uint32_u *)&local_178[100] = v8;
    v20 = sub_141276fa0(((struct s_141277140_1 *)(local_178)), local_d0, local_b0, local_90, ((uint64_t)(local_198)));
    a1->f0xc8_32 = v20;
    return v1;
}

int32_t sub_1413ba5f0(uint64_t a1)
{
    uint32_t v1, v3;
    void *v2;
    uint32_t local_14;

    if (a1 != 0) {
        local_14 = 0x3fffff;
        sub_1400bf810(a1, &local_14, 0);
        v1 = local_14;
        if ((~v1 & 0x3fffff) == 0) {
            return 0;
        }
        v2 = (void *)sub_144e929d0(v1);
        if (v2 != NULL) {
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2, 0x23c38c8e);
            return v3;
        }
    }
    return 0;
}

int32_t sub_1413ba650(struct s_1424b1a90_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4;
    struct s_1458925a0_0 *v5;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(uint32_u *)&local_88[8] = 0;
    if ((uint8_t)sub_1424b1a90(a1, a2, ((struct s_14001b020_1 *)(local_88))) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&local_88[8];
        if (v2 == 0) {
            v1 = 0xffffffff;
        } else if (sub_1414739b0(v2) == 0) {
            v1 = 0xffffffff;
        } else {
            v3 = (void *)a6;
            v4 = (void *)a5;
            v5 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&g_14ab56d70));
            *(v256_u *)local_38 = v256(0, 0, 0, 0);
            *(v256_u *)local_58 = *(v256_u *)v3;
            *(v256_u *)local_78 = *(v256_u *)v4;
            v1 = sub_1427ac990(v5, v2, a3, a4, 0, 0, ((uint64_t)(local_78)), ((uint64_t)(local_58)), ((uint64_t)(local_38)), 0, 0, 0);
        }
    }
    return v1;
}

void sub_1413ba740(struct s_1413ba740_0 *a1, uint8_t a2)
{
    void *v1, *v19, *v20, *v32;
    uint32_t v2, v4, v7, v8, v9, v11, v13, v23, v24, v25, v27, v29, v35, v36, v37, v39, v41, v45, v46,
        v47, v49, v51;
    struct s_1413ba740_32 *v3;
    struct s_1413ba740_33 *v5, *v16, *v21, *v44;
    struct s_1413ba740_37 *v6;
    uint64_t v10, v12, v14, v26, v28, v30, v38, v40, v42, v48, v50, v52;
    bool v15, v31, v43, v53;
    uint8_t v17;
    struct s_1413ba740_34 *v18;
    struct s_1413ba740_36 *v22;
    struct s_1450cb0e0_0 *v33;
    struct s_1413ba740_35 *v34;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xc4_32 != 1), 1)) {
        v2 = a1->f0xc0_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                    if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(a1->f0x18_64)), (uint8_t)a1->f0xfc_32) == 0) {
                        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
                        if (v5 != NULL) {
                            sub_1450cb0e0(v5, v1);
                        }
                        *(uint64_u *)v1 = 0;
                        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
                        v7 = ((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32;
                        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                        v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
                        v10 = v6->f0x20_64;
                        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                        v12 = v9 & 0x1ffff;
                        v13 = v9 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
                            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) + 0x100000000) | v12);
                            v15 = v10 == v14;
                            v10 = v15 ? v10 : v14;
                            if (v15) goto L_b35;
                        }
                    }
                }
            }
        }
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = (struct s_1413ba740_34 *)sub_144da10f0(v16->f0x9c_32);
            if (v18 == NULL) {
                v17 = 0;
            } else {
                v17 = v18->f0xdb1_8;
            }
        }
        VCALL(a1, 1)(a1);
        if ((v17 | a2) == 0) {
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)a1;
            *(ptr_u *)&local_40[8] = (void *)sub_1433efbf0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        } else {
            v19 = (void *)a1->f0x20_64;
            if (v19 == NULL) {
                VCALL(a1, 2)(a1);
                return;
            }
            sub_140436fa0(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)v19)));
            sub_141162710(a1);
            v20 = (void *)a1->f0x20_64;
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
                if (v21 != NULL) {
                    sub_1450cb0e0(v21, v20);
                }
                *(uint64_u *)v20 = 0;
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
                v23 = ((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32;
                v24 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                v25 = v24 < 0xfffe0000 ? v24 + 0x20000 : (v23 & 0x1ffff) | 0x20000;
                v26 = v22->f0x20_64;
                v27 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
                v29 = v25 & 0xfffe0000;
                v28 = v25 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v22->f0x28_64 + (v28 << 2)) = ((uint32_t)v26 & 0x1ffff) | v29;
                    v30 = atomic_cas64((uint64_t)&v22->f0x20_64, v26, ((v26 & 0xffffffff00000000) + 0x100000000) | v28);
                    v31 = v26 == v30;
                    if (v26 != v30) {
                        v26 = v31 ? v26 : v30;
                    } else {
                        break;
                    }
                }
                if (v22->f0x18_64 != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v22, v20, 0, 0x100000000);
                }
            }
            a1->f0x20_64 = 0;
            sub_1411625e0(a1);
            v32 = (void *)a1->f0x30_64;
            if (v32 != NULL) {
                v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
                if (v33 != NULL) {
                    sub_1450cb0e0(v33, v32);
                }
                *(uint64_u *)v32 = 0;
                v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
                v35 = ((uint64_t)v32 - v34->f0x0_64) / v34->f0x8_32;
                v36 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
                v38 = v34->f0x20_64;
                v39 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                v41 = v37 & 0xfffe0000;
                v40 = v37 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v34->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0x1ffff) | v41;
                    v42 = atomic_cas64((uint64_t)&v34->f0x20_64, v38, ((v38 & 0xffffffff00000000) + 0x100000000) | v40);
                    v43 = v38 == v42;
                    if (v38 != v42) {
                        v38 = v43 ? v38 : v42;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(v34->f0x18_64 != 0), 0)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v34, v32, 0, 0x100000000);
                }
            }
            a1->f0x30_64 = 0;
            VCALL(a1, 2)(a1);
        }
        return;
    }
    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v44 != NULL) {
        sub_1450cb0e0(v44, v1);
    }
    *(uint64_u *)v1 = 0;
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
    v45 = ((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32;
    v46 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
    v47 = v46 < 0xfffe0000 ? v46 + 0x20000 : (v45 & 0x1ffff) | 0x20000;
    v48 = v6->f0x20_64;
    v49 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v50 = v47 & 0x1ffff;
    v51 = v47 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v50 << 2)) = ((uint32_t)v48 & 0x1ffff) | v51;
        v52 = atomic_cas64((uint64_t)&v6->f0x20_64, v48, ((v48 & 0xffffffff00000000) + 0x100000000) | v50);
        v53 = v48 == v52;
        if (v48 != v52) {
            v48 = v53 ? v48 : v52;
        } else {
            break;
        }
    }
L_b35:
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, v1);
    }
    a1->f0x20_64 = 0;
    return;
}
