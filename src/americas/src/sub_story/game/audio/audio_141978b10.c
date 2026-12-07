#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/physics/physics_141979370.h"
#include "americas/src/sub_story/game/camera/camera_14207b790.h"
#include "americas/src/sub_story/game/scene/scene_142e7e900.h"
#include "americas/src/sub_story/game/audio/audio_143770460.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_145da2310.h"

int32_t sub_141978b10(struct s_141978cc0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    v256_t v2, v3;
    struct s_1450cb0e0_0 *v4;
    void *v5;
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[16];
    uint8_t local_154[48];
    uint8_t local_124[168];
    uint8_t local_78[56];

    *(uint8_t *)&local_1a8[9] = 0;
    *(uint32_u *)&local_1a8[12] = 0x3fffff;
    sub_1451e87f0(local_154);
    sub_14055fef0(local_124);
    *(uint64_u *)&local_124[28] = 0x1000000000;
    *(uint32_u *)&local_124[36] = 0;
    *(uint64_u *)&local_124[116] = 0;
    *(uint32_u *)&local_124[128] = 0;
    *(uint32_u *)&local_124[136] = 0x1ffff;
    *(uint64_u *)&local_124[140] = 0;
    *(uint64_u *)&local_124[156] = 0;
    *(uint32_u *)&local_124[164] = 0x1ffff;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[44] = 0x1ffff;
    *(uint32_u *)&local_78[52] = 0x1ffff;
    sub_14087f790(local_1a8);
    *(uint64_u *)&local_248[16] = 0;
    *(uint128_t *)local_248 = 0;
    *(uint32_u *)&local_248[20] = 0xfffcffff;
    *(uint32_u *)&local_248[24] = 0;
    *(uint8_t *)&local_248[28] = 0;
    if ((uint8_t)sub_141979370(a1, local_1a8, local_248) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = *(v256_u *)local_248;
        *(v256_u *)local_1c8 = *(v256_u *)a4;
        *(v256_u *)local_1e8 = *(v256_u *)a3;
        v3 = *(v256_u *)a2;
        *(v256_u *)local_228 = v2;
        *(v256_u *)local_208 = v3;
        v1 = sub_141978cc0(a1, local_1a8, local_228, local_208, local_1e8, local_1c8);
    }
    v4 = *(ptr_u *)local_78;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_78);
        v1 = (uint32_t)v1;
    }
    *(uint64_u *)local_78 = 0;
    v5 = *(ptr_u *)&local_124[140];
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_141978cc0(struct s_141978cc0_0 *a1, uint64_t a2, uint64_t a3, struct s_141978cc0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v11, v12, v14, v15, v16, v17, v20, v21, v22, v24, v25, v26, v31, v34, v35, v36, v38,
        v39, v40, v42, v45, v46, v47, v53, v54, v55;
    struct s_1450caf90_0 *v2;
    bool v3;
    uint32_t v4, v6, v9, v19, v27, v48, v49, v51;
    struct s_141978cc0_32 *v5;
    uint8_t v7, v8, v28, v33;
    struct s_141978cc0_33 *v10;
    struct s_141978cc0_34 *v13;
    struct s_141978cc0_35 *v18;
    struct s_1450caf90_0 *v23;
    struct s_1450caf90_0 *v29;
    void *v30, *v43, *v50, *v52;
    uint16_t v32;
    struct s_140c4ff40_3 *v37;
    struct s_1452e2b10_0 *v41;
    struct s_1452e2b10_0 *v44;
    struct s_1452e2b10_0 *v56;
    uint8_t local_3d1;
    uint8_t local_3d0[8];
    uint64_t local_3c8;
    uint16_t local_3c0;
    uint8_t local_3b8[16];
    uint8_t local_399[73];
    uint8_t local_350[32];
    uint8_t local_330[32];
    uint8_t local_301[73];
    uint8_t local_2a9[73];
    uint8_t local_260[10];
    uint64_t local_250;
    uint8_t local_239[77];
    uint8_t local_1e8[32];
    uint8_t local_1c8[18];
    uint8_t local_1b0[41];
    uint8_t local_171[73];
    uint8_t local_128[88];
    uint8_t local_c0[32];
    uint32_t local_a0;
    uint8_t local_89[73];

    v1 = a1->f0x0_64;
    v2 = (struct s_1450caf90_0 *)a1->f0x30_64;
    *(uint64_u *)&local_3b8[8] = a3;
    local_3c8 = a2;
    v3 = v2 != NULL;
    if (v1 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe8c8;
        v6 = (uint32_t)((v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    v7 = a1->f0x28_8;
    v8 = a1->f0x29_8;
    v9 = a1->f0x8_32;
    *(ptr_u *)local_3b8 = v2;
    *(uint8_t *)local_3d0 = v7;
    local_3d1 = v8;
    if (v2 != NULL) {
        local_3c0 = (uint16_t)sub_1450caf90(v2, local_3b8);
    }
    v10 = (struct s_141978cc0_33 *)a5;
    v11 = a4->f0x0_64;
    if (v11 == 0) {
        v12 = a4->f0x8_64;
        if (v12 == 0) {
            *(uint64_u *)&local_2a9[65] = 0;
            *(uint128_u *)&local_2a9[49] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_2a9 & 0xfffffffffffffff0) = v12;
            *(ptr_u *)&local_2a9[49] = (void *)sub_142e7e900;
            *(ptr_u *)&local_2a9[57] = (void *)sub_145220e00;
            *(uint64_u *)&local_2a9[65] = 0;
        }
    } else {
        ((fn_t)a4->f0x10_64)((uint64_t)local_2a9 & 0xfffffffffffffff0, v11);
        *(uint128_u *)&local_2a9[49] = *(uint128_u *)&a4->f0x8_64;
        *(uint64_u *)&local_2a9[65] = a4->f0x18_64;
    }
    v13 = (struct s_141978cc0_34 *)a6;
    v14 = v10->f0x0_64;
    if (v14 == 0) {
        v15 = v10->f0x8_64;
        if (v15 == 0) {
            *(uint64_u *)&local_399[65] = 0;
            *(uint128_u *)&local_399[49] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_399 & 0xfffffffffffffff0) = v15;
            *(ptr_u *)&local_399[49] = (void *)sub_1406127e0;
            *(ptr_u *)&local_399[57] = (void *)sub_145220e00;
            *(uint64_u *)&local_399[65] = 0;
        }
    } else {
        ((fn_t)v10->f0x10_64)((uint64_t)local_399 & 0xfffffffffffffff0, v14);
        *(uint128_u *)&local_399[49] = *(uint128_u *)&v10->f0x8_64;
        *(uint64_u *)&local_399[65] = v10->f0x18_64;
    }
    v16 = v13->f0x0_64;
    if (v16 == 0) {
        v17 = v13->f0x8_64;
        if (v17 == 0) {
            *(uint64_u *)&local_301[65] = 0;
            *(uint128_u *)&local_301[49] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_301 & 0xfffffffffffffff0) = v17;
            *(ptr_u *)&local_301[49] = (void *)sub_1406127e0;
            *(ptr_u *)&local_301[57] = (void *)sub_145220e00;
            *(uint64_u *)&local_301[65] = 0;
        }
    } else {
        ((fn_t)v13->f0x10_64)((uint64_t)local_301 & 0xfffffffffffffff0, v16);
        *(uint128_u *)&local_301[49] = *(uint128_u *)&v13->f0x8_64;
        *(uint64_u *)&local_301[65] = v13->f0x18_64;
    }
    v18 = (struct s_141978cc0_35 *)local_3c8;
    v19 = v18->f0xa8_32;
    v18->f0xa8_32 = v19 + 1;
    *(uint32_u *)((void *)v18 + ((uint64_t)v19 << 2) + 172) = 0x89ed2162;
    sub_14207b790(a1->f0x0_64);
    v20 = *(uint64_u *)&local_301[57];
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    local_a0 = v4;
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_89 & 0xfffffffffffffff0, (uint64_t)local_301 & 0xfffffffffffffff0);
    }
    v21 = *(uint64_u *)&local_301[49];
    v22 = *(uint64_u *)&local_301[65];
    *(uint32_u *)local_260 = v4;
    *(ptr_u *)local_330 = &local_a0;
    *(uint64_u *)&local_89[49] = v21;
    *(uint64_u *)&local_89[57] = v20;
    *(uint64_u *)&local_89[65] = v22;
    v23 = *(ptr_u *)local_3b8;
    *(ptr_u *)&local_330[8] = (void *)sub_143b6c850;
    *(ptr_u *)&local_330[16] = (void *)sub_143b5f1b0;
    *(ptr_u *)&local_330[24] = (void *)sub_143b5f200;
    local_250 = (uint64_t)v23;
    if (v23 != NULL) {
        *(uint16_u *)&local_260[8] = (uint16_t)sub_1450caf90(v23, &local_250);
    }
    v24 = *(uint64_u *)&local_399[57];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)local_239 & 0xfffffffffffffff0, (uint64_t)local_399 & 0xfffffffffffffff0);
    }
    v25 = *(uint64_u *)&local_399[49];
    v26 = *(uint64_u *)&local_399[65];
    *(uint32_u *)local_1c8 = v4;
    *(uint32_u *)&local_1c8[4] = v9;
    v27 = (uint32_t)v3 << 5;
    *(ptr_u *)local_350 = local_260;
    *(uint64_u *)&local_239[49] = v25;
    *(uint64_u *)&local_239[57] = v24;
    *(uint64_u *)&local_239[65] = v26;
    v28 = *(uint8_t *)local_3d0;
    *(uint32_u *)&local_239[73] = v9;
    *(ptr_u *)&local_350[8] = (void *)sub_143b6c900;
    *(ptr_u *)&local_350[16] = (void *)sub_143b6ca90;
    *(ptr_u *)&local_350[24] = (void *)sub_143b6cb00;
    *(uint8_t *)&local_1c8[8] = v28;
    v29 = *(ptr_u *)local_3b8;
    *(ptr_u *)local_1b0 = v29;
    if (v29 != NULL) {
        *(uint16_u *)&local_1c8[16] = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v29, local_1b0, 144);
    }
    v30 = *(ptr_u *)&local_3b8[8];
    v31 = *(uint64_u *)&local_2a9[57];
    v32 = v27 | 0x10;
    *(ptr_u *)local_3d0 = a1;
    v33 = local_3d1;
    *(v256_u *)&local_1b0[8] = *(v256_u *)v30;
    *(uint8_t *)&local_1b0[40] = v33;
    if (v31 != 0) {
        ((fn_t)v31)((uint64_t)local_171 & 0xfffffffffffffff0, (uint64_t)local_2a9 & 0xfffffffffffffff0);
    }
    v34 = *(uint64_u *)&local_2a9[65];
    *(uint64_u *)&local_171[49] = *(uint64_u *)&local_2a9[49];
    *(uint64_u *)&local_171[57] = v31;
    v35 = *(uint64_u *)&local_399[57];
    *(uint64_u *)&local_171[65] = v34;
    if (v35 != 0) {
        ((fn_t)v35)(local_128, (uint64_t)local_399 & 0xfffffffffffffff0);
    }
    v36 = *(uint64_u *)&local_399[65];
    v37 = (struct s_140c4ff40_3 *)local_3c8;
    *(uint64_u *)&local_128[64] = *(uint64_u *)&local_399[49];
    *(uint64_u *)&local_128[72] = v35;
    *(uint64_u *)&local_128[80] = v36;
    *(ptr_u *)local_c0 = local_1c8;
    *(ptr_u *)&local_c0[8] = (void *)sub_143b6cb40;
    *(ptr_u *)&local_c0[16] = (void *)sub_143b6cd70;
    *(ptr_u *)&local_c0[24] = (void *)sub_143b6ce60;
    v38 = sub_140c4ff40(local_c0, local_350, local_330, v37, v32, local_1e8);
    v39 = *(uint64_u *)&local_128[80];
    if (v39 != 0) {
        ((fn_t)v39)(local_128);
    }
    v40 = *(uint64_u *)&local_171[65];
    if (v40 != 0) {
        ((fn_t)v40)((uint64_t)local_171 & 0xfffffffffffffff0);
    }
    v41 = *(ptr_u *)local_1b0;
    if (v41 != NULL) {
        sub_1452e2b10(v41, *(uint16_u *)&local_1c8[16]);
    }
    v42 = *(uint64_u *)&local_239[65];
    v43 = *(ptr_u *)local_3d0;
    if (v42 != 0) {
        ((fn_t)v42)((uint64_t)local_239 & 0xfffffffffffffff0);
    }
    v44 = (struct s_1452e2b10_0 *)local_250;
    if (v44 != NULL) {
        sub_1452e2b10(v44, *(uint16_u *)&local_260[8]);
    }
    v45 = *(uint64_u *)&local_89[65];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    if ((uint32_t)v38 != -1) {
        v46 = sub_1400f7490(*(uint32_u *)(*(uint64_u *)v43 + 156));
        if (v46 != 0) {
            sub_143770460(v46 + 64, v9);
            v47 = *(uint64_u *)v43;
            sub_140004b40(&g_149271d80);
            if (*(uint32_u *)&g_149271d70 == 0) {
                v48 = *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 24);
                if (v48 != 0) {
                    sub_145da2310(v48);
                }
            }
            v49 = *(uint32_u *)&g_149271d74;
            v50 = *(ptr_u *)&g_149271d78;
            v51 = v49 + 1;
            *(uint32_u *)&g_149271d74 = v51;
            v52 = v50 + ((uint64_t)v49 << 4);
            *(uint64_u *)v52 = v47;
            *(uint32_u *)(v52 + 8) = v38;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149271d80, (uint8_t)v51);
        }
    }
    v53 = *(uint64_u *)&local_301[65];
    if (v53 != 0) {
        ((fn_t)v53)((uint64_t)local_301 & 0xfffffffffffffff0);
    }
    v54 = *(uint64_u *)&local_399[65];
    if (v54 != 0) {
        ((fn_t)v54)((uint64_t)local_399 & 0xfffffffffffffff0);
    }
    v55 = *(uint64_u *)&local_2a9[65];
    if (v55 != 0) {
        ((fn_t)v55)((uint64_t)local_2a9 & 0xfffffffffffffff0);
    }
    v56 = *(ptr_u *)local_3b8;
    if (v56 != NULL) {
        sub_1452e2b10(v56, local_3c0);
    }
    return v38;
}
