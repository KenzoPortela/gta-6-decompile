#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206c360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_14206c360(struct s_14206c360_0 *a1, struct s_14206c360_1 *a2)
{
    struct s_14206c360_32 *v1, *v13;
    uint32_t v2, v5, v7, v10, v24, v27, v34, v42, v43, v46;
    uint8_t v3, v8, v45, v47, v48;
    struct s_14206c360_33 *v4;
    struct s_14206c360_34 *v6;
    struct s_14206c360_35 *v9;
    void *v11, *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v25, v31, v33, v36, v41;
    int32_t v26;
    bool v28;
    struct s_14206c360_36 *v29;
    float v30, v32, v40;
    struct s_14206c360_37 *v35;
    struct s_14206c360_38 *v37;
    struct s_14206c360_39 *v38;
    struct s_14206c360_40 *v39;
    uint16_t v44;
    uint64_t local_40;

    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)((void *)a2 + 48);
    v1 = (struct s_14206c360_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x90_32 = v2;
    v6 = (struct s_14206c360_34 *)a2->f0xe0_64;
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xa0_32 = v7;
    a1->f0xc4_32 = a2->f0x5c_32;
    a1->f0x98_64 = a2->f0x50_64;
    a1->f0xc0_32 = a2->f0x58_32;
    a1->f0xd0_32 = 0;
    v11 = (void *)a2 + 160;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v11;
    v12 = (void *)a1 + 64;
    *(uint64_u *)v12 = 0x7fc000007fc00000;
    *(uint64_u *)(v12 + 8) = 0x7fc000007fc00000;
    a1->f0xb0_64 = a2->f0x118_64;
    a1->f0xb8_64 = 0;
    a1->f0xc8_32 = a2->f0x60_32;
    a1->f0x114_32 = a2->f0x140_32;
    a1->f0xa8_64 = a2->f0x68_64;
    *(uint64_u *)((void *)a1 + 96) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 104) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 112) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 120) = 0x7fc000007fc00000;
    a1->f0x94_32 = a2->f0x48_32;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 16);
    v13 = (struct s_14206c360_32 *)a2->f0x40_64;
    if (v13 != NULL) {
        v14 = *(uint128_t *)v11;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
            v15 = *(uint128_t *)((void *)v13 + 112);
            v16 = *(uint128_t *)((void *)v13 + 64);
            v17 = *(uint128_t *)((void *)v13 + 80);
            v18 = *(uint128_t *)((void *)v13 + 96);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
            v21 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v19, v19, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)));
            v22 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
            v23 = (uint32_t)v21;
            *(uint128_t *)v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v22, 0, 4, 1, 5))));
        }
    }
    v24 = a1->f0x5c_32;
    if ((int32_t)v24 > -1) {
        sub_140004b40(&g_14ab8ffe0);
        if (*(uint32_u *)&g_14ab8ffd4 << 7 > v24) {
            v25 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v24 >> 7) << 3)) + (uint64_t)(v24 & 0x7f) * 12 + 4;
            v26 = *(uint32_u *)v25;
            if (v26 >= 1) {
                *(uint32_u *)v25 = v26 + 1;
            }
        }
        sub_144d9dab0(&g_14ab8ffe0);
    }
    v27 = a2->f0xb0_32;
    a1->f0xcc_32 = v27;
    a1->f0xec_32 = *(uint32_u *)&g_1499a3bd4;
    sub_144e523e0(&local_40, a2->f0x114_32);
    v28 = v27 == 0;
    if (!v28) {
        v29 = (struct s_14206c360_36 *)sub_1410cc570(v27);
        if (v29 != NULL) {
            v30 = v29->f0x1c_f32;
            v31 = local_40;
            v32 = (v29->f0x20_f32 - v30) * 1.1920929e-7f;
            v33 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
            local_40 = v33;
            a1->f0xec_f32 = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fffff), v32, v30);
        }
    }
    a1->f0xd4_32 = a2->f0x80_32;
    a1->f0xe4_32 = 0x3dcccccd;
    a1->f0xe8_32 = a2->f0x144_32;
    v34 = a1->f0xc4_32;
    if (v34 - 6 < 5) {
        a1->f0xe4_32 = a2->f0x7c_32;
    }
    a1->f0xd8_32 = a2->f0x88_32;
    a1->f0xe0_32 = 0;
    v35 = *(ptr_u *)&g_14a9b33c0;
    v36 = v35->f0x10_64 & a2->f0x68_64;
    if (v36 >= v35->f0x18_32) {
        v36 = 0;
    }
    v37 = (struct s_14206c360_38 *)sub_1404e1520(*(uint32_u *)(v35->f0x20_64 + v35->f0x1c_32 * v36 + 64));
    if (v37 != NULL) {
        if (v34 == 6) {
            v38 = (struct s_14206c360_39 *)sub_1404e1550(v37->f0x0_32);
        } else {
            v38 = (struct s_14206c360_39 *)sub_1406f2960(v37->f0x4_32);
        }
        if (v38 != NULL) {
            v39 = (struct s_14206c360_40 *)sub_1404e1660(v38->f0x8_32);
            if (v39 != NULL) {
                v40 = v39->f0x0_f32;
                v41 = local_40;
                a1->f0xe0_f32 = f32_fma((float)(int32_t)(((uint32_t)(v41 >> 32) + (uint32_t)v41 * 0x5cfaa7) & 0x7fffff), (v39->f0x4_f32 - v40) * 1.1920929e-7f, v40);
            }
        }
    }
    a1->f0x100_64 = a2->f0x100_64;
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)((void *)a2 + 240);
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x124_32 = 0;
    if ((uint8_t)sub_144d9d7a0(a2->f0x138_16, a2->f0x13a_16) != 0) {
        a1->f0x10c_32 = a2->f0x138_32;
        a1->f0x124_32 = 16;
        v42 = 16;
    } else {
        v42 = 0;
    }
    if (!v28) {
        v43 = v42 | 0x4000000;
        a1->f0x124_32 = v43;
        v42 = v43;
    }
    a1->f0x110_32 = a2->f0x13c_32;
    v44 = a2->f0x94_16;
    a1->f0x120_16 = v44;
    v45 = a2->f0x181_8;
    if ((v45 & 1) != 0) {
        v46 = v42 | 0x8000;
        a1->f0x124_32 = v46;
        v47 = a2->f0x181_8;
        v42 = v46;
    } else {
        v47 = v45;
    }
    if ((v47 & 4) != 0) {
        a1->f0x124_32 = v42 | 0x10000;
        v47 = a2->f0x181_8;
    }
    v48 = (a1->f0x128_8 & 0xfe) | ((v47 >> 6) & 1);
    a1->f0x128_8 = v48;
    a1->f0x128_8 = (v48 & 0xf9) | ((a2->f0x180_8 >> 5) & 2);
    return;
}
