#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/network/network_1403db2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141347730.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d240.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141191bf0(struct s_140369a80_0 *a1)
{
    sub_141191c00(a1); return;
}

void sub_141191c00(struct s_140369a80_0 *a1)
{
    struct s_141191c00_35 *v1;
    struct s_141191c00_36 *v2;
    void *v3, *v4, *v5, *v6, *v7;
    uint16_t v8, v18, v20, v25, v27, v29, v31, v33, v35;
    uint64_t v9, v10, v11, v16;
    uint128_t v12;
    struct s_141191c00_38 *v13;
    struct s_141191c00_39 *v14;
    struct s_141191c00_40 *v15;
    struct s_141191c00_41 *v17;
    struct s_141191c00_42 *v19;
    struct s_141191c00_43 *v21;
    struct s_141191c00_44 *v22;
    struct s_141191c00_45 *v23;
    struct s_141191c00_46 *v24;
    struct s_141191c00_47 *v26;
    struct s_141191c00_48 *v28;
    struct s_141191c00_49 *v30;
    struct s_141191c00_50 *v32;
    struct s_141191c00_51 *v34;
    struct s_141191c00_52 *v36;
    uint32_t local_c0;
    uint16_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    if ((uint8_t)sub_1403db2b0() == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140369a50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 43);
        sub_14186d240(); return;
    }
    sub_1452151f0(a1, 79, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v1, 57);
    v2 = (struct s_141191c00_36 *)sub_144e6b070();
    sub_145005030(63);
    if (v1->f0x12368_32 != 255) {
        v1->f0x12368_32 = 255;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123e8_32 != 255) << 25) | (v1->f0x12520_64 & 0xfffffffffdffffff);
    }
    v3 = (void *)v1 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v3 = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 8) = 0x3f8000003f800000;
        v1->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v1 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v1->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v1->f0x12360_64 != -1) {
        v1->f0x12360_64 = 0xffffffffffffffff;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    sub_141347730(&g_14855f500);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840;
    v5 = v4 + 2000;
    v6 = v4 + 0x2bc0;
    v7 = v4 + 0x4fb0;
    v8 = *(uint16_u *)&g_148769caa;
    if (v1->f0x1236e_16 != v8) {
        v1->f0x1236e_16 = v8;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123ee_16 != v8) << 20) | (v1->f0x12520_64 & 0xffffffffffefffff);
    }
    v9 = *(uint64_u *)&g_1498e6410;
    sub_145003ee0(v5, __noarg);
    sub_1409f6e70(v5, &g_14855f500, v2, v9, 0, 79);
    sub_145003ee0(v6, __noarg);
    sub_1409f6e70(v6, &g_14855f500, v2, v9, 1, 79);
    v10 = *(uint64_u *)&g_148769d88;
    v11 = *(uint64_u *)&g_149188c20;
    v12 = *(uint128_u *)&g_148769d78;
    v13 = *(ptr_u *)&g_148769d60;
    v14 = *(ptr_u *)&g_148769d68;
    v15 = *(ptr_u *)&g_148769d70;
    *(uint64_u *)&local_b8[8] = v10;
    *(uint64_u *)&local_b8[16] = v11;
    v16 = *(uint64_u *)&g_149188c28;
    *(ptr_u *)local_98 = v13;
    *(ptr_u *)&local_98[8] = v14;
    *(ptr_u *)&local_98[16] = v15;
    *(uint64_u *)&local_b8[24] = v16;
    *(v256_u *)&local_98[24] = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), *(v256_u *)&g_148769d78, 8, 9, 10, 11, 4, 5, 14, 15), v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    *(uint64_u *)&local_98[56] = v16;
    sub_145003ee0(v7, __noarg);
    sub_1414a06c0(v7, &g_14855f500, v2, local_98, 79);
    sub_145003ee0(0, __noarg);
    sub_144fa7ab0(v1);
    if (v13 != NULL) {
        v17 = (struct s_141191c00_41 *)v13->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = v13->f0x16_16;
            local_c0 = v13->f0x12_32;
            v1->f0x121a4_8 = 1;
            v18 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v18;
            sub_144dbce00(v1, 0, v17, local_b8, 270);
        }
    }
    if (v14 != NULL) {
        v19 = (struct s_141191c00_42 *)v14->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = v14->f0x16_16;
            local_c0 = v14->f0x12_32;
            v1->f0x121a4_8 = 1;
            v20 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v20;
            sub_144dbce00(v1, 0, v19, local_b8, 270);
        }
    }
    v21 = *(ptr_u *)&local_b8[24];
    v22 = *(ptr_u *)&local_b8[16];
    v23 = *(ptr_u *)&local_b8[8];
    if (v15 != NULL) {
        v24 = (struct s_141191c00_46 *)v15->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = v15->f0x16_16;
            local_c0 = v15->f0x12_32;
            v1->f0x121a4_8 = 1;
            v25 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v25;
            sub_144dbce00(v1, 0, v24, local_b8, 270);
        }
    }
    if ((uint64_t)v12 != 0) {
        v26 = *(ptr_u *)((uint64_t)v12 + 8);
        if ((uint16_t)((uint32_t)v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = *(uint16_u *)((uint64_t)v12 + 22);
            local_c0 = *(uint32_u *)((uint64_t)v12 + 18);
            v1->f0x121a4_8 = 1;
            v27 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v27;
            sub_144dbce00(v1, 0, v26, local_b8, 270);
        }
    }
    if ((uint64_t)(v12 >> 64) != 0) {
        v28 = *(ptr_u *)((uint64_t)(v12 >> 64) + 8);
        if ((uint16_t)((uint32_t)v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = *(uint16_u *)((uint64_t)(v12 >> 64) + 22);
            local_c0 = *(uint32_u *)((uint64_t)(v12 >> 64) + 18);
            v1->f0x121a4_8 = 1;
            v29 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v29;
            sub_144dbce00(v1, 0, v28, local_b8, 270);
        }
    }
    if (v23 != NULL) {
        v30 = (struct s_141191c00_49 *)v23->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = v23->f0x16_16;
            local_c0 = v23->f0x12_32;
            v1->f0x121a4_8 = 1;
            v31 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v31;
            sub_144dbce00(v1, 0, v30, local_b8, 270);
        }
    }
    if (v22 != NULL) {
        v32 = (struct s_141191c00_50 *)v22->f0x8_64;
        if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = v22->f0x16_16;
            local_c0 = v22->f0x12_32;
            v1->f0x121a4_8 = 1;
            v33 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v33;
            sub_144dbce00(v1, 0, v32, local_b8, 270);
        }
    }
    if (v21 != NULL) {
        v34 = (struct s_141191c00_51 *)v21->f0x8_64;
        if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_bc = v21->f0x16_16;
            local_c0 = v21->f0x12_32;
            v1->f0x121a4_8 = 1;
            v35 = local_bc;
            *(uint32_u *)local_b8 = local_c0;
            *(uint16_u *)&local_b8[4] = v35;
            sub_144dbce00(v1, 0, v34, local_b8, 270);
        }
    }
    if (v2 != NULL) {
        v36 = (struct s_141191c00_52 *)v2->f0x8_64;
        if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b8[4] = v2->f0x1c_16;
            *(uint32_u *)local_b8 = v2->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v36, local_b8, 271);
        }
    }
    sub_145003da0(); return;
}
