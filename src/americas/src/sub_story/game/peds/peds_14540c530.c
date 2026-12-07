#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540c530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129a2e0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167aa40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_14540c530(struct s_14540c530_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v3, v14, v15, v20, v34, v35, v44;
    struct s_14540c530_33 *v2;
    struct s_14540c530_35 *v4;
    uint16_t v5;
    uint32_t v6, v17, v24, v33;
    void *v7, *v8, *v9, *v21, *v22, *v25, *v26, *v28, *v29, *v30;
    struct s_14540c530_36 *v10;
    uint128_t v11, v12, v13, v16, v18, v19, v31, v32, v36, v37, v38, v39, v40, v41, v42;
    struct s_14026db50_1 *v23;
    struct s_14026db50_1 *v27;
    struct s_14540c530_40 *v43;
    struct s_1452e2b10_0 *v45;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_320[80];
    uint8_t local_2c8[617];

    v1 = (uint32_t)(uint16_t)a3 << 4;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1);
    if ((v2->f0xfa_8 & 8) == 0) {
        return 0;
    }
    local_3e8 = a2;
    local_3e0 = (uint64_t)a4;
    v3 = a3 >> 32;
    if ((uint16_t)(a3 >> 32) != 0xfffe) {
        v4 = *(ptr_u *)(v2->f0x8_64 + 32);
        if (v4->f0x10_8 == 6) {
            if (v4->f0x88_64 != 0) {
                v5 = (uint16_t)sub_1403dc2f0(v2, v3);
                if (v5 == 0xffff || (*(uint8_t *)(v4->f0x88_64 + ((uint32_t)v5 << 4) + 2) & 8) == 0) {
                    return 0;
                }
            }
        }
    }
    v6 = a6;
    v7 = (void *)a10;
    v8 = (void *)a8;
    v9 = (void *)a7;
    v10 = (struct s_14540c530_36 *)sub_144db7a10(a1->f0x9c_32);
    v11 = *(uint128_t *)v7;
    v12 = *(uint128_t *)v8;
    v13 = *(uint128_t *)v9;
    v14 = a5;
    *(uint64_u *)&local_320[8] = 0;
    *(uint32_u *)&local_320[16] = 0;
    *(uint32_u *)&local_320[24] = 0;
    local_338 = v11;
    v15 = local_3e8;
    *(uint64_u *)&local_320[32] = 0;
    *(uint64_u *)&local_320[40] = 0xffffffff00000000;
    *(uint64_u *)&local_320[48] = 0xffffffff00000000;
    local_3c8 = v12;
    *(uint128_t *)local_2c8 = v13;
    sub_14129a2e0(local_320, a3, v15, v14, v6, v6, &local_338, &local_3c8, local_2c8, a1, 0, 0, 1);
    v16 = sub_14167ac30(local_320, __noarg, __noarg);
    v17 = *(uint32_u *)(sub_1408c1540(*(uint64_u *)&local_320[72]) + 12);
    v18 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1) + 128);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_348 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    local_358 = *(uint128_t *)v9;
    VCALL(v10, 62)(v10, v15, &local_358, &local_348, (uint32_t)v16, v17);
    v20 = sub_1408c1130(local_320, (__clobbered_rdx & 0xffffffffffffff00) | 1, a11, 0);
    v10->f0x228_8 = v10->f0x228_8 | 0x40;
    v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v22 = v21 + v1;
    if (*(uint16_u *)(v22 + 8) != (uint16_t)(a3 >> 16)) {
        v23 = NULL;
    } else {
        v23 = *(ptr_u *)v22;
    }
    v24 = local_3e8;
    v25 = (void *)a9;
    v26 = v21 + ((uint32_t)(uint16_t)v24 << 4);
    if (*(uint16_u *)(v26 + 8) != (uint16_t)(v24 >> 16)) {
        v27 = NULL;
    } else {
        v27 = *(ptr_u *)v26;
    }
    v28 = (void *)a7;
    *(uint64_u *)&local_2c8[128] = 0xffffffff00000000;
    *(uint64_u *)&local_2c8[136] = 0xffffffff00000000;
    *(uint32_u *)&local_2c8[272] = 0;
    *(uint32_u *)&local_2c8[384] = 0;
    *(uint32_u *)&local_2c8[496] = 0;
    *(uint32_u *)&local_2c8[608] = 0;
    v29 = (void *)a8;
    *(uint128_t *)local_2c8 = *(uint128_t *)v28;
    *(uint128_t *)&local_2c8[16] = *(uint128_t *)v29;
    v30 = (void *)a10;
    *(uint128_t *)&local_2c8[32] = *(uint128_t *)v25;
    *(uint128_t *)&local_2c8[48] = *(uint128_t *)v30;
    v31 = *(uint128_t *)v29;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
    local_368 = v31;
    v33 = (uint32_t)(uint16_t)v32 | 0x10000;
    sub_14026e850(&local_3d8, v23, a3, &local_368, v33);
    v34 = local_3e8;
    local_388 = *(uint128_t *)v28;
    sub_14026e850(&local_378, v27, v34, &local_388, v33);
    *(uint128_t *)&local_2c8[64] = v_fsub32x4(local_378, local_3d8);
    sub_14026db50(&local_3c8, v27, v33);
    sub_14026db50(&local_398, v23, v33);
    v35 = local_3e0;
    v36 = *(uint32_u *)&g_14abbef4c;
    v37 = v_fsub32x4(local_3c8, local_398);
    local_3b8 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    *(uint128_t *)&local_2c8[80] = v37;
    *(uint64_u *)&local_2c8[112] = v34;
    *(uint64_u *)&local_2c8[120] = a3;
    *(uint64_u *)&local_2c8[144] = v35;
    *(uint64_u *)&local_2c8[152] = a5;
    sub_1408c3470(local_320, &local_3a8, v23, &local_3b8);
    v38 = local_3a8;
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    *(uint128_t *)&local_2c8[96] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
    *(uint32_u *)&local_2c8[160] = 0;
    *(uint32_u *)&local_2c8[612] = 0x1000000;
    *(uint8_t *)&local_2c8[616] = 0;
    sub_14540ca30(local_2c8);
    v43 = (struct s_14540c530_40 *)a11;
    if (v43 != NULL) {
        v44 = v43->f0x30_64 + 140;
        *(uint16_u *)v44 = *(uint16_u *)v44 | 0x800;
    }
    v45 = *(ptr_u *)&local_320[8];
    if (v45 != NULL) {
        sub_1452e2b10(v45, *(uint16_u *)local_320);
    }
    return ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | ((uint8_t)v20 ^ 1);
}
