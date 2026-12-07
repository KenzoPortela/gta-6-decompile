#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c83c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1400ea0c0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/physics/physics_1453346f0.h"
#include "americas/src/sub_story/game/camera/camera_1456cda00.h"

void sub_142c83c00(struct s_142c83c00_0 *a1)
{
    struct class_146344f50 *v1, *v2;
    struct s_142c83c00_32 *v3;
    uint32_t v4, v5, v6, v11;
    struct s_142c83c00_33 *v7;
    uint64_t v8, v14;
    void *v9, *v12;
    struct s_142c83c00_34 *v10;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57;
    float v21, v22, v34, v35;
    struct s_144f65500_0 *v58;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct class_146344f50 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v2 != NULL) {
            ((struct class_146344f50 *)(v2))->ctor();
        }
        a1->f0x20_64 = (uint64_t)v2;
    } else {
        v3 = (struct s_142c83c00_32 *)a1->f0x0_64;
        v4 = v1->f0xc_32;
        if (v4 != 2) {
            v5 = v4;
        } else {
            sub_142c84a10(a1);
            v1 = (struct class_146344f50 *)a1->f0x20_64;
            v5 = v1->f0xc_32;
        }
        if (v5 == 1) {
            return;
        }
        v6 = v3->f0x9c_32;
        v7 = (struct s_142c83c00_33 *)sub_144d9f7c0(v6);
        if (v7 == NULL) {
            return;
        }
        v8 = ((uint64_t)(sub_1450bd950(v6)));
        v9 = (void *)v7->f0x1f30_64;
        if (((v9 == NULL) | (v8 == 0)) != 0) {
            return;
        }
        v10 = (struct s_142c83c00_34 *)sub_144eda820(v6);
        if (v10 == NULL) {
            v11 = 1;
        } else {
            v11 = (v10->f0x10_8 & 0x40) == 0;
        }
        v12 = ((char *)((void *)v1)) + 48;
        v13 = sub_140a8a680(v3->f0x5c_32, v6);
        local_118 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_118, &local_148);
        sub_1451fccf0(&local_158);
        v14 = v11;
        VCALL(v9, 8)(v9, local_108, v14, 0);
        VCALL(v9, 7)(v9, &local_c8, v14);
        v15 = v_fsub32x4(*(uint128_t *)local_108, local_c8);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = *(float_u *)(((char *)(sub_145073c10())) + 408);
        if (!(v21 > -1.0f)) {
            v22 = -1.5707964f;
        } else if (!(1.0f > v21)) {
            v22 = 1.5707964f;
        } else {
            v22 = as_f32((uint32_t)as_u128(asinf(v21)));
        }
        VCALL(v9, 7)(v9, &local_d8, v14);
        v23 = local_148;
        v24 = v_fsub32x4(v23, local_d8);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmuladd32x4(v24, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000))), v28, v_fneg32x4(v28)), local_158);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        sub_140e18d60();
        v34 = *(float_u *)&g_147647c60;
        v35 = (v34 - v22) / (v34 + 1.3089969f);
        v36 = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35));
        v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v29), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v20), v20);
        v38 = v_shuffle32x4(v37, v37, 0, 1, -1, 5);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
        sub_144f7ac60(&local_e8);
        v44 = local_e8;
        v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = *(uint32_u *)&g_149099a64;
        v51 = *(uint32_u *)&g_149099a5c;
        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45));
        v53 = insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)&g_149099a60), 0, 32);
        v54 = *(uint32_u *)&g_149099a58;
        v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v43);
        v56 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v52, v55), v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fadd32x4(v23, v_shuffle32x4(v53, v53, -1, -1, 4, -1))));
        *(uint128_t *)local_108 = v56;
        *(uint128_t *)&local_108[16] = v_fadd32x4(v56, v55);
        v57 = (uint128_t)as_u32(as_f32((uint32_t)v13) * *(float_u *)&g_149099a6c);
        sub_1405f9ef0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405f9ef0_1 *)(v12)));
        v58 = (struct s_144f65500_0 *)sub_144febb80(v12);
        local_138 = v52;
        local_128 = v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), u128(0xbf800000, 0x0));
        sub_14086bb70(v58, local_108, &local_128, &local_138);
        sub_144f65500(v58, ((void *)(a1->f0x20_64 + 1504)), 15, 0);
        ((int32_t (*)(FD_ANYARGS))sub_1453346f0)(*(uint64_u *)&g_147ed0448, a1->f0x20_64, 15);
    }
    return;
}

void sub_142c84070(struct s_142c84070_0 *a1)
{
    struct class_146344f50 *v1, *v2;
    struct s_142c84070_32 *v3;
    uint32_t v4, v5, v6, v9;
    struct s_142c84070_33 *v7;
    void *v8, *v29;
    uint128_t v10, v17, v21, v22, v23, v24, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;
    struct s_142c84070_34 *v11, *v12;
    uint64_t v13, v18, v20;
    float v14, v15, v25, v26;
    struct s_142c84070_35 *v16;
    struct s_142c84070_36 *v19;
    struct s_144f65500_0 *v44;
    uint128_t local_158;
    uint8_t local_140[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[32];

    v1 = (struct class_146344f50 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v2 != NULL) {
            ((struct class_146344f50 *)(v2))->ctor();
        }
        a1->f0x18_64 = (uint64_t)v2;
    } else {
        v3 = (struct s_142c84070_32 *)a1->f0x0_64;
        v4 = v1->f0xc_32;
        if (v4 != 2) {
            v5 = v4;
        } else {
            sub_142c84490(a1);
            v1 = (struct class_146344f50 *)a1->f0x18_64;
            v5 = v1->f0xc_32;
        }
        if (v5 == 1) {
            return;
        }
        v6 = v3->f0x9c_32;
        v7 = (struct s_142c84070_33 *)sub_144d9f7c0(v6);
        if (v7 == NULL) {
            return;
        }
        if (sub_1450bd950(v6) == 0 || v7->f0x1f30_64 == 0) {
            return;
        }
        v8 = ((char *)((void *)a1)) + 96;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        local_158 = 0;
        *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        sub_1406010d0(((struct s_140600aa0_0 *)(v8)), local_d8, local_c8);
        v9 = a1->f0x12c_32;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = (struct s_142c84070_34 *)a1->f0x130_64;
            v12 = v11;
            v13 = 0;
            for (;;) {
                v14 = v12->f0x20_f32;
                v15 = v12->f0x24_f32;
                if (__builtin_expect(!!((v14 > 0.5f && 0.5f > v15) || (0.5f > v14 && v15 > 0.5f)), 0)) {
                    sub_1456cda00(((struct s_140600aa0_0 *)(v8)), v12, 0.5f, &local_c8[16], ((uint64_t)(local_c8)), ((uint64_t)(&local_c8[32])), ((uint64_t)(local_d8)), ((uint64_t)(&local_158)));
                    v10 = *(uint128_t *)(((char *)((void *)v11)) + (v13 << 6) + 48);
                    break;
                }
                v13 = v13 + 1;
                if (__builtin_expect(!!(v9 == v13), 1)) {
                    v10 = 0;
                    break;
                }
                v12 = ((struct s_1405fcfc0_37 *)(((char *)((void *)v12)) + 64));
            }
        }
        sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_140)), v3);
        v16 = (struct s_142c84070_35 *)sub_1450bd950(v3->f0x9c_32);
        if (v16 == NULL) {
            v17 = local_158;
            v18 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_140)));
        } else {
            v17 = local_158;
            v19 = (struct s_142c84070_36 *)v16->f0x2148_64;
            if (v19 == NULL) {
                v18 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_140)));
            } else {
                v20 = v19->f0x35990_64;
                if (v20 - 1 > 0xfffffffffffffffd) {
                    v18 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_140)));
                } else {
                    v18 = sub_1451f1f90(((struct s_14000cce0_39 *)(*(uint64_u *)local_140)), ((void *)(*(uint64_u *)&local_140[8])), v20);
                }
            }
        }
        if (v18 != 0) {
            local_f8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_f8, &local_128);
            v21 = *(uint128_t *)v18;
            v22 = v_fsub32x4(*(uint128_t *)(v18 + 16), v21);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            if (!(v25 > 1.1920929e-7f)) {
                v26 = 0.0f;
            } else {
                v27 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_128, v21), v22), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) / v25;
            }
            v17 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v22, v21);
            v10 = *(uint128_t *)(v18 + 160);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) != 0) {
            v29 = ((char *)((void *)v1)) + 48;
            *(uint128_t *)(((char *)((void *)a1)) + 512) = v10;
            sub_144f7ac60(&local_e8);
            v30 = local_e8;
            v31 = *(uint32_u *)&g_149099a7c;
            v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = *(uint32_u *)&g_149099a74;
            v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32);
            v39 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
            v40 = *(uint32_u *)&g_149099a70;
            v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v10);
            v42 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v39, v41), v_fneg32x4(v_fmuladd32x4(v10, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v_shuffle32x4(v38, (uint128_t)*(uint32_u *)&g_149099a78, -1, -1, 4, -1), v17)))));
            *(uint128_t *)local_98 = v42;
            *(uint128_t *)&local_98[16] = v_fadd32x4(v42, v41);
            v43 = *(uint32_u *)&g_149099a84;
            sub_1405f9ef0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405f9ef0_1 *)(v29)));
            v44 = (struct s_144f65500_0 *)sub_144febb80(v29);
            local_118 = v39;
            local_108 = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), u128(0xbf800000, 0x0));
            sub_14086bb70(v44, local_98, &local_108, &local_118);
            sub_144f65500(v44, ((void *)(a1->f0x18_64 + 1504)), 15, 0);
            ((int32_t (*)(FD_ANYARGS))sub_1453346f0)(*(uint64_u *)&g_147ed0448, a1->f0x18_64, 15);
        }
    }
    return;
}

void sub_142c84490(struct s_142c84490_0 *a1)
{
    struct s_142c84490_32 *v1;
    struct s_142c84490_33 *v2;
    uint16_t v3, v22;
    uint32_t v4;
    uint128_t v5, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v27, v28,
        v29, v33, v34, v35, v37, v39, v41, v42, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    void *v6, *v11, *v46, *v51;
    uint64_t v7, v8;
    float v26, v32, v36, v38, v40, v43, v44, v61;
    bool v30, v31;
    struct s_142c84490_34 *v45;
    uint8_t v47;
    struct s_142c84490_35 *v50;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[24];

    a1->f0x50_32 = 0x7f7fffff;
    v1 = (struct s_142c84490_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_142c84490_33 *)sub_144febb80(((void *)(a1->f0x18_64 + 48)));
    v3 = v2->f0x1a_16;
    if (v3 == 0) {
        v4 = 0x7f7fffff;
        v5 = 0;
    } else {
        v6 = (void *)v2->f0x0_64;
        v7 = (uint32_t)v3 << 6;
        local_138 = 0;
        local_128 = 0;
        v8 = 0;
        v9 = 0xbf800000;
        v10 = 0xbf800000;
        do {
            v11 = ((char *)(v6)) + v8;
            if (*(uint32_u *)(((char *)(v11)) + 32) == 0) goto continue_b21;
            v12 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            v13 = *(uint128_t *)(((char *)((void *)v2)) + 96);
            v14 = *(uint32_u *)(((char *)(v11)) + 44);
            v15 = *(uint32_u *)(((char *)(v11)) + 52);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            v18 = *(uint128_t *)(((char *)((void *)v2)) + 80);
            v19 = *(uint32_u *)(((char *)(v11)) + 56);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint32_u *)(((char *)(v11)) + 48);
            v22 = *(uint16_u *)(((char *)(v11)) + 62);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v11)) + 60),   &v23);
            local_118 = v16;
            v24 = (uint32_t)v23;
            v25 = v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v16, v17, v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13)));
            v26 = as_f32((uint32_t)sub_140e67d20(v1)) + 0.5f;
            if (!(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)) > v26)) goto continue_b21;
            __unknown("unlifted vcvtph2ps",   v22,   &v27);
            v28 = (uint32_t)v27;
            v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v18, v_fmuladd32x4(v20, v17, v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v12, v13)));
            if (!(as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) > v26)) goto continue_b21;
            v30 = f32_unordered(as_f32((uint32_t)v9), -1.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v9), -1.0f) && !v30) {
                v31 = f32_unordered(as_f32((uint32_t)v10), -1.0f);
                if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v10), -1.0f) && !v31), 0)) {
                    v9 = local_118;
                    local_128 = v29;
                    local_138 = v25;
                    v10 = v20;
                    goto continue_b21;
                }
            }
            v32 = as_f32((uint32_t)v20) - as_f32((uint32_t)v10);
            v33 = local_118;
            v34 = insert128(v20, as_u32(v32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), v32)), 0, 32), 0x358637bd) & (uint32_t)v_fcmp_olt32x4(v10, v20)) & 1) != 0) {
                v10 = v20;
                v35 = v29;
            } else {
                v35 = local_128;
            }
            v36 = as_f32((uint32_t)v33) - as_f32((uint32_t)v10);
            local_128 = v25;
            v37 = insert128(v33, as_u32(v36), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v10, v33) & (uint32_t)v_fcmp_ugt32x4(insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), v36)), 0, 32), 0x358637bd)) & 1) != 0), 1)) {
                v10 = v33;
            } else {
                local_128 = v35;
            }
            v38 = as_f32((uint32_t)v20) - as_f32((uint32_t)v9);
            v39 = insert128(v20, as_u32(v38), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (((uint8_t)v_fcmp_ugt32x4(insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39), v38)), 0, 32), 0x358637bd) & (uint8_t)v_fcmp_olt32x4(v20, v9) & 1) == 0) {
                v20 = v9;
                v29 = local_138;
            }
            if (as_f32((uint32_t)v20) > as_f32((uint32_t)v33)) {
                v40 = as_f32((uint32_t)v33) - as_f32((uint32_t)v20);
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v33, as_u32(v40), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v40))) {
                    local_138 = v25;
                    v9 = v33;
                    goto continue_b21;
                }
            }
            local_138 = v29;
            v9 = v20;
        continue_b21:
            v8 = v8 + 64;
        } while (v7 != v8);
        if (as_f32((uint32_t)v10) >= 1.0f || 0.0f >= as_f32((uint32_t)v9)) {
            v4 = 0x7f7fffff;
            v5 = local_138;
        } else {
            v5 = local_138;
            v41 = v_fsub32x4(local_128, v5);
            v42 = v_fmul32x4(v41, v41);
            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
            v44 = as_f32(rsqrtss(as_u32(v43)));
            v4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43);
        }
    }
    a1->f0x50_32 = v4;
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_f0)), v1);
    v45 = (struct s_142c84490_34 *)sub_1450bd950(v1->f0x9c_32);
    if (v45 == NULL) {
        v46 = NULL;
    } else {
        v46 = (void *)v45->f0x2148_64;
    }
    v47 = a1->f0x1f6_8;
    a1->f0x1f6_8 = 0;
    v48 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    if ((uint32_t)sub_1407002f0(v1) == 2) {
        v49 = *(uint128_t *)(((char *)(v46)) + 0x35a10);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v49, 0)) & 7) != 0) {
            v48 = v49;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v50 = (struct s_142c84490_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v50 != NULL) {
            v51 = (void *)v50->f0x1f30_64;
            if (v51 != NULL) {
                VCALL(v51, 14)(v51, &local_108);
                v52 = local_108;
                v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v54 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52), v5);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v59 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v54, v48), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58)), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                a1->f0x1f6_8 = v47 != 0 ? (uint32_t)(0.05f > v61) : (uint32_t)(0.0f > v61);
            }
        }
    }
    return;
}

struct class_14651d140 *class_14651d140::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14651d140_vtbl *)((void *)&g_14651d140));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14651d140::vf1()
{
    this->f0xc_32 = 2;
    return;
}

void sub_142c84a10(struct s_142c84a10_0 *a1)
{
    struct s_140e67d20_0 *v1;
    struct s_142c84a10_32 *v2;
    uint16_t v3, v16;
    void *v4, *v8;
    uint64_t v5, v6, v12;
    uint128_t v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38;
    float v22, v26, v39, v40;
    bool v27, v28;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    a1->f0x4c_32 = 0x7f7fffff;
    v1 = (struct s_140e67d20_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c84a10_32 *)sub_144febb80(((void *)(a1->f0x20_64 + 48)));
    v3 = v2->f0x1a_16;
    if (v3 == 0) {
        a1->f0x4c_32 = 0x7f7fffff;
        return;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = (uint32_t)v3 << 6;
    local_108 = 0;
    v6 = 0;
    v7 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    do {
        v8 = ((char *)(v4)) + v6;
        if (*(uint32_u *)(((char *)(v8)) + 32) == 0) goto continue_b13;
        v9 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v10 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v11 = *(uint32_u *)(((char *)(v8)) + 44);
        v12 = *(uint64_u *)(((char *)(v8)) + 52);
        v13 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v14 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v15 = *(uint32_u *)(((char *)(v8)) + 48);
        v16 = *(uint16_u *)(((char *)(v8)) + 62);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v8)) + 60),   &v17);
        v18 = (uint32_t)v12;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (uint32_t)v17;
        v21 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v19, v13, v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10)));
        v22 = as_f32((uint32_t)sub_140e67d20(v1)) + 0.5f;
        if (as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)) > v22) {
            __unknown("unlifted vcvtph2ps",   v16,   &v23);
            v24 = (uint32_t)v23;
            v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14, v_fmuladd32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 1, 1, 5, 5), v13, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9, v10)));
            if (!(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)) > v22)) goto continue_b13;
            v26 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            v27 = f32_unordered(v26, -1.0f);
            if (!f32_lessgreater(v26, -1.0f) && !v27) {
                v28 = f32_unordered(as_f32((uint32_t)v7), -1.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v7), -1.0f) && !v28) {
                    local_108 = v25;
                    v7 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 1, 0, 6, 7);
                    goto continue_b13;
                }
            }
            v29 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 1, 1, 3, 3);
            v30 = v_fsub32x4(v29, v7);
            v31 = v_fcmp_ugt32x4(v_fmax_x86_32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30), u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fcmp_olt32x4(v_shuffle32x4(v7, (uint128_t)v12, 0, 5, -1, -1), v_shuffle32x4(v29, v7, 0, 5, 2, 3));
            v32 = v_select32x4(v31, v29, v7);
            v33 = (uint32_t)v31;
            v34 = v_fsub32x4(v19, v32);
            v35 = v_fcmp_olt32x4(v_shuffle32x4(v32, (uint128_t)v12, 0, 4, -1, -1), v_shuffle32x4((uint128_t)v12, v32, 0, 5, 2, 3)) & v_fcmp_ugt32x4(v_fmax_x86_32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v36 = (uint32_t)v35;
            local_108 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v21, v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v25, local_108));
            v7 = v_select32x4(v35, v19, v32);
        }
    continue_b13:
        v6 = v6 + 64;
    } while (v5 != v6);
    if (!(as_f32((uint32_t)v7) >= 1.0f)) {
        if (!(0.0f >= as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)))) {
            local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_f8, &local_e8);
            v37 = v_fsub32x4(local_108, local_e8);
            v38 = v_fmul32x4(v37, v37);
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            a1->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            return;
        }
    }
    a1->f0x4c_32 = 0x7f7fffff;
    return;
}
