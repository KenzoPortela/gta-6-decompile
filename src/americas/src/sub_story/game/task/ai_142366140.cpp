#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_1407c7330.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/task/ai_14164f730.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef9a0.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/task/ai_141f6c710.h"
#include "americas/src/sub_story/game/task/ai_142037260.h"
#include "americas/src/sub_story/game/system/system_1420442a0.h"
#include "americas/src/sub_story/game/audio/audio_142102e40.h"
#include "americas/src/sub_story/game/task/ai_14235eb10.h"
#include "americas/src/sub_story/game/task/ai_14235eb90.h"
#include "americas/src/sub_story/game/task/ai_14235f3b0.h"
#include "americas/src/sub_story/game/system/system_14246cbc0.h"
#include "americas/src/sub_story/game/task/ai_1424d3200.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_14301b9b0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/script/script_1453d4640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f070.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/task/ai_145835130.h"
#include "americas/src/sub_story/game/vfx/vfx_145835360.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/task/ai_145c17070.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"
#include "americas/src/sub_story/game/peds/peds_145cb85f0.h"
#include "americas/src/sub_story/game/task/ai_145ecb230.h"

void sub_142366140(void)
{
    uint64_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v19, v28, v32, v38, v41, v44, v48,
        v49, v52, v53, v58, v60, v61;
    int32_t v2, v3, v5, v15, v23, v24, v25, v26, v27, v31, v47, v50, v54;
    void *v16, *v18, *v20, *v21, *v22, *v29, *v33, *v36, *v39, *v42, *v45;
    uint128_t v30, v55;
    v256_t v34, v35, v37, v40, v43, v46, v56, v57;
    uint8_t v51;
    uint16_t v59;
    uint64_t local_1d0;
    uint8_t local_1c8[36];
    uint8_t local_1a0[346];

    sub_145c171c0(((struct s_14235eb90_0 *)(local_1c8)));
    sub_14235eb90(((struct s_14235eb90_0 *)(&g_14a020540)));
    v1 = *(uint64_u *)&g_14a020548;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint32_u *)&local_1c8[4];
    v3 = *(uint32_u *)local_1c8;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) != 1) {
        *(uint32_u *)&g_14a020540 = v3;
        *(uint32_u *)&g_14a020544 = v2;
        v4 = *(uint64_u *)&local_1c8[8];
        *(uint128_u *)local_1c8 = 0;
        *(uint64_u *)&g_14a020548 = v4;
    } else {
        if (v2 < 14) {
            v5 = 1;
        } else {
            v6 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v7 = (v6 >> 1) | v6;
            v8 = (v7 >> 2) | v7;
            v9 = (v8 >> 4) | v8;
            v10 = (v9 >> 8) | v9;
            v11 = (v10 >> 16) | v10;
            v5 = (((v11 >> 32) | v11) + 1) >> 4;
        }
        *(uint64_u *)&g_14a020548 = 0;
        *(uint32_u *)&g_14a020540 = 0;
        v12 = (uint64_t)v5 * 0x2d90;
        v13 = sub_144d9c140(16, v12);
        *(uint64_u *)&g_14a020548 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_14a020540 = v5;
        v14 = 0;
        do {
            *(uint64_u *)(v13 + v14) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v13 + v14))) + 8) = 0x8080808080808080;
            v14 = v14 + 0x2d90;
        } while (v12 != v14);
        v15 = *(uint32_u *)local_1c8;
        if (v15 != 0) {
            v16 = *(ptr_u *)&local_1c8[8];
            local_1d0 = (uint64_t)v15 * 0x2d90 + (uint64_t)v16;
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            do {
                v18 = ((char *)(v16)) + 16;
                v19 = 0;
                do {
                    v20 = ((char *)(v16)) + v19;
                    if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b36;
                    v21 = *(ptr_u *)&g_14a020548;
                    v22 = ((char *)(v18)) + v19 * 728;
                    v23 = *(uint32_u *)v22;
                    v24 = *(uint32_u *)&g_14a020540 - 1;
                    v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v28 = (v27 >> 7) & v24;
                    for (;;) {
                        v29 = ((char *)(v21)) + v28 * 0x2d90;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v24;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v27 & 0x7f;
                    v33 = ((char *)(v29)) + v32 * 728;
                    *(uint32_u *)(((char *)(v33)) + 16) = *(uint32_u *)v22;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v17 == 0) {
                        *(uint32_u *)(((char *)(v33)) + 24) = 0;
                    }
                    *(uint32_u *)(((char *)(v33)) + 24) = *(uint32_u *)(((char *)(v22)) + 8);
                    v34 = *(v256_u *)(((char *)(v22)) + 12);
                    v35 = *(v256_u *)(((char *)(v22)) + 60);
                    *(v256_u *)(((char *)(v33)) + 60) = *(v256_u *)(((char *)(v22)) + 44);
                    *(v256_u *)(((char *)(v33)) + 28) = v34;
                    *(v256_u *)(((char *)(v33)) + 76) = v35;
                    v36 = ((char *)(v33)) + 112;
                    *(ptr_u *)v36 = (void *)&g_1461bff60;
                    v37 = *(v256_u *)(((char *)(v22)) + 104);
                    *(v256_u *)(((char *)(v33)) + 136) = *(v256_u *)(((char *)(v22)) + 120);
                    *(v256_u *)(((char *)(v33)) + 120) = v37;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v38 = *(uint64_u *)v17;
                    if (v38 == 0) {
                        *(uint32_u *)(((char *)(v33)) + 168) = 0;
                    }
                    *(uint32_u *)(((char *)(v33)) + 168) = *(uint32_u *)(((char *)(v22)) + 152);
                    *(uint32_u *)(((char *)(v33)) + 172) = *(uint32_u *)(((char *)(v22)) + 156);
                    *(ptr_u *)v36 = (void *)&g_1461bff70;
                    *(v256_u *)(((char *)(v33)) + 176) = *(v256_u *)(((char *)(v22)) + 160);
                    *(uint32_u *)(((char *)(v33)) + 207) = *(uint32_u *)(((char *)(v22)) + 191);
                    v39 = ((char *)(v33)) + 216;
                    *(ptr_u *)v39 = (void *)&g_1461bff60;
                    v40 = *(v256_u *)(((char *)(v22)) + 208);
                    *(v256_u *)(((char *)(v33)) + 240) = *(v256_u *)(((char *)(v22)) + 224);
                    *(v256_u *)(((char *)(v33)) + 224) = v40;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v38 = *(uint64_u *)v17;
                    }
                    if (v38 == 0) {
                        *(uint32_u *)(((char *)(v33)) + 272) = 0;
                    }
                    *(uint32_u *)(((char *)(v33)) + 272) = *(uint32_u *)(((char *)(v22)) + 256);
                    *(uint32_u *)(((char *)(v33)) + 276) = *(uint32_u *)(((char *)(v22)) + 260);
                    *(ptr_u *)v39 = (void *)&g_1461bff80;
                    v41 = *(uint64_u *)(((char *)(v22)) + 270);
                    *(uint64_u *)(((char *)(v33)) + 280) = *(uint64_u *)(((char *)(v22)) + 264);
                    *(uint64_u *)(((char *)(v33)) + 286) = v41;
                    v42 = ((char *)(v33)) + 296;
                    *(ptr_u *)v42 = (void *)&g_1461bff60;
                    v43 = *(v256_u *)(((char *)(v22)) + 288);
                    *(v256_u *)(((char *)(v33)) + 320) = *(v256_u *)(((char *)(v22)) + 304);
                    *(v256_u *)(((char *)(v33)) + 304) = v43;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v38 = *(uint64_u *)v17;
                    }
                    if (v38 == 0) {
                        *(uint32_u *)(((char *)(v33)) + 352) = 0;
                    }
                    *(uint32_u *)(((char *)(v33)) + 352) = *(uint32_u *)(((char *)(v22)) + 336);
                    *(uint32_u *)(((char *)(v33)) + 356) = *(uint32_u *)(((char *)(v22)) + 340);
                    *(ptr_u *)v42 = (void *)&g_1461bff80;
                    v44 = *(uint64_u *)(((char *)(v22)) + 350);
                    *(uint64_u *)(((char *)(v33)) + 360) = *(uint64_u *)(((char *)(v22)) + 344);
                    *(uint64_u *)(((char *)(v33)) + 366) = v44;
                    v45 = ((char *)(v33)) + 376;
                    *(ptr_u *)v45 = (void *)&g_1461bff60;
                    v46 = *(v256_u *)(((char *)(v22)) + 368);
                    *(v256_u *)(((char *)(v33)) + 400) = *(v256_u *)(((char *)(v22)) + 384);
                    *(v256_u *)(((char *)(v33)) + 384) = v46;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v38 = *(uint64_u *)v17;
                    }
                    if (v38 == 0) {
                        *(uint32_u *)(((char *)(v33)) + 432) = 0;
                    }
                    *(uint32_u *)(((char *)(v33)) + 432) = *(uint32_u *)(((char *)(v22)) + 416);
                    *(uint32_u *)(((char *)(v33)) + 436) = *(uint32_u *)(((char *)(v22)) + 420);
                    *(ptr_u *)v45 = (void *)&g_1461c0758;
                    *(uint64_u *)(((char *)(v33)) + 440) = *(uint64_u *)(((char *)(v22)) + 424);
                    memcpy(((char *)(v33)) + 448, ((char *)(v22)) + 432, 289);
                    *(uint8_t *)v20 = 128;
                continue_b36:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v16 = ((char *)(v16)) + 0x2d90;
            } while ((uint64_t)v16 != local_1d0);
        }
        v47 = *(uint32_u *)&local_1c8[4];
        *(uint32_u *)&local_1c8[4] = 0;
        *(uint32_u *)&g_14a020544 = v47;
    }
    *(uint8_t *)&g_14a020550 = *(uint8_t *)&local_1c8[16];
    if (*(uint16_u *)&g_14a020562 != 0) {
        v48 = *(uint64_u *)&g_14a020558;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    v49 = *(uint64_u *)&local_1c8[24];
    *(uint64_u *)&local_1c8[24] = 0;
    v50 = *(uint32_u *)&local_1c8[32];
    *(uint32_u *)&local_1c8[32] = 0;
    *(uint8_t *)&local_1c8[16] = 1;
    *(uint64_u *)&g_14a020558 = v49;
    *(uint32_u *)&g_14a020560 = v50;
    memcpy(&g_14a020568, local_1a0, 228);
    *(uint8_t *)&g_14a020650 = *(uint8_t *)&local_1a0[232];
    v51 = 1;
    if (*(uint16_u *)&g_14a020662 != 0) {
        v52 = *(uint64_u *)&g_14a020658;
        if (v52 != 0) {
            sub_144d9c130(v52);
            v51 = *(uint16_u *)&local_1c8[34] == 0;
        }
    }
    v53 = *(uint64_u *)&local_1a0[240];
    v54 = *(uint32_u *)&local_1a0[248];
    *(uint64_u *)&local_1a0[240] = 0;
    *(uint32_u *)&local_1a0[248] = 0;
    *(uint8_t *)&local_1a0[232] = 1;
    v55 = *(uint128_u *)&local_1a0[256];
    v56 = *(v256_u *)&local_1a0[280];
    v57 = *(v256_u *)&local_1a0[312];
    *(uint64_u *)&g_14a020658 = v53;
    v58 = *(uint64_u *)&local_1a0[272];
    *(uint32_u *)&g_14a020660 = v54;
    *(uint64_u *)&g_14a020678 = v58;
    v59 = *(uint16_u *)&local_1a0[344];
    *(uint128_u *)&g_14a020668 = v55;
    *(v256_u *)&g_14a020680 = v56;
    *(v256_u *)&g_14a0206a0 = v57;
    *(uint16_u *)&g_14a0206c0 = v59;
    if (v51 == 0) {
        v60 = *(uint64_u *)&local_1c8[24];
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    sub_14235eb90(((struct s_14235eb90_0 *)(local_1c8)));
    v61 = *(uint64_u *)&local_1c8[8];
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    return;
}

struct s_1423667f0_0 *sub_1423667f0(struct s_1423667f0_0 *a1, struct s_1423667f0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_1423667f0_32 *v4;

    a1->f0x8_32 = a3;
    a1->f0x10_8 = a2->f0x15c_8 == 2;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = 136;
        v2 = 6;
    } else {
        v3 = a2->f0x100_32;
        if (v3 == 0x1ffff) {
            v1 = 132;
            v2 = 0;
        } else {
            v4 = ((struct s_1423667f0_32 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v1 = 132;
                v2 = 0;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v1 = 132;
                v2 = 0;
            } else {
                v1 = 132;
                v2 = v5 * v4->f0x8_32 + v4->f0x0_32;
            }
        }
    }
    a1->f0xc_32 = *(uint32_u *)(*(uint64_u *)&g_14a9e88d0 + v1);
    a1->f0x0_64 = ((uint64_t)a2->f0xc0_32 << 32) | v2;
    return a1;
}

struct s_142366890_0 *sub_142366890(struct s_142366890_0 *a1, uint32_t a2)
{
    a1->f0x8_32 = 1;
    a1->f0x0_64 = a2;
    return a1;
}

void sub_1423668a0(struct s_1423668a0_0 *a1, struct s_1423668a0_1 *a2, int32_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v12;
    struct s_1423668a0_32 *v2;
    int64_t v3;
    uint64_t v4;
    void *v9, *v10;
    struct s_1423668a0_33 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdcd8)));
    a2->f0x2000_32 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0xc_32;
        if (v5 != -1) {
            if (v5 == 0) goto continue_b13;
            if (v5 <= v1) {
                a1->f0xc_32 = 0;
                a1->f0x0_64 = 0;
                goto continue_b13;
            }
        }
        if (((a3 != -1) & (v3 >= a3)) != 0) break;
        v6 = a1->f0x20_32;
        if (v6 == 0x1ffff) goto continue_b13;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) goto continue_b13;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b13;
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) goto continue_b13;
        v10 = ((char *)(v9)) + v7 * v2->f0x8_32;
        v11 = (struct s_1423668a0_33 *)sub_144ef6380(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 != NULL && (v11->f0x18_8 & 0x20) != 0) {
            v12 = v4 + 1;
            a2->f0x2000_32 = v12;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v4 << 3)) = v10;
            v4 = v12;
        }
    continue_b13:
        a1 = ((struct s_1423668a0_0 *)(((char *)((void *)a1)) + 40));
        v3 = v3 + 1;
    } while (v3 != 32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcd8))); return;
}

int32_t sub_1423669c0(struct s_1453d4640_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    struct s_1423669c0_33 *v6;
    struct s_1423669c0_34 *v7;
    struct s_1423669c0_35 *v8;
    uint8_t local_2058[32];
    uint8_t local_2038[8196];

    __chkstk();
    *(uint32_u *)&local_2038[8192] = 0;
    sub_1453d4640(a1, ((struct s_140f9a040_0 *)(local_2038)), 0xffffffff, 0);
    v1 = *(uint32_u *)&local_2038[8192];
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (int64_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_1423669c0_33 *)sub_144ef6380(*(uint32_u *)(*(uint64_u *)(local_2058 + v4 + 32) + 156));
        if (v6 == NULL) goto continue_b8;
        if ((v6->f0x18_8 & 0x20) == 0) goto continue_b8;
        v7 = (struct s_1423669c0_34 *)v6->f0x40_64;
        if (v7 == NULL) goto continue_b8;
        v8 = (struct s_1423669c0_35 *)sub_1418b15e0(v7->f0x7d0_32, ((void *)(v7->f0x7d8_64)), 0);
        if (v8 == NULL) goto continue_b8;
        if ((uint8_t)sub_14164f730(v8->f0x118_32, a3) != 0) {
            v5 = v5 + (v8->f0xc0_32 == v2);
        }
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    return v5;
}

int32_t sub_142366a90(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_142366a90_32 *v1;
    struct s_142366a90_33 *v2;
    uint64_t v3;
    uint32_t local_c;

    local_c = a2;
    v1 = (struct s_142366a90_32 *)sub_144ef6380(a1);
    if (v1 != NULL) {
        v2 = (struct s_142366a90_33 *)v1->f0x40_64;
        if (v2 != NULL) {
            v3 = sub_143022550(v2->f0x7d0_32, ((void *)(v2->f0x7d8_64)), v2->f0x20_64, &local_c, a3);
            return v3;
        }
    }
    return 0;
}

int32_t sub_142366ae0(struct s_1453d4640_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142366ae0_33 *v4;
    struct s_142366ae0_34 *v5;
    struct s_142366ae0_35 *v6;
    uint8_t local_2058[44];
    uint32_t local_202c;
    uint8_t local_2028[8196];

    __chkstk();
    *(uint32_u *)&local_2028[8192] = 0;
    sub_1453d4640(a1, ((struct s_140f9a040_0 *)(local_2028)), 0xffffffff, 0);
    v1 = *(uint32_u *)&local_2028[8192];
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = (struct s_142366ae0_33 *)sub_144ef6380(*(uint32_u *)(*(uint64_u *)(local_2058 + v3 + 48) + 156));
        if (v4 == NULL) goto continue_b7;
        if ((v4->f0x18_8 & 0x20) == 0) goto continue_b7;
        v5 = (struct s_142366ae0_34 *)v4->f0x40_64;
        if (v5 == NULL) goto continue_b7;
        v6 = (struct s_142366ae0_35 *)sub_1418b15e0(v5->f0x7d0_32, ((void *)(v5->f0x7d8_64)), 0);
        if (v6 == NULL) goto continue_b7;
        sub_141c89ea0(&local_202c, v6->f0xb8_32, v6->f0x100_32);
        if ((uint8_t)sub_1401337d0(local_202c, a2) != 0) {
            return ((uint64_t)&local_202c & 0xffffffffffffff00) | 1;
        }
    continue_b7:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 0;
}

int32_t sub_142366bb0(struct s_1453d4640_0 *a1, struct s_142366bb0_1 *a2, void *a3)
{
    int32_t v1, v17, v19;
    uint64_t v2, v5, v11, v16, v18, v20, v22;
    uint32_t v3, v6, v9, v13, v24, v27;
    int8_t v4, v7, v8, v10;
    struct s_142366bb0_32 *v12;
    struct s_142366bb0_33 *v14;
    struct s_142366bb0_34 *v15;
    struct s_142366bb0_35 *v21;
    struct s_142366bb0_36 *v23;
    struct s_142366bb0_37 *v25;
    struct s_142366bb0_38 *v26;
    uint8_t local_2088[64];
    uint8_t local_2048[8196];

    __chkstk();
    *(uint32_u *)&local_2048[8192] = 0;
    sub_1453d4640(a1, ((struct s_140f9a040_0 *)(local_2048)), 0xffffffff, 0);
    v1 = *(uint32_u *)&local_2048[8192];
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)local_2088 + ((int64_t)v1 << 3) + 64;
    v3 = a2->f0x100_32;
    v4 = a2->f0xb0_8;
    v5 = *(uint64_u *)&g_14abb6918;
    *(uint64_u *)&local_2088[56] = v3;
    *(uint64_u *)&local_2088[48] = v5;
    v6 = v3 & 0x1ffff;
    v7 = a2->f0xe0_8 & 0x40;
    *(uint32_u *)&local_2088[40] = v3 & 0xfffe0000;
    *(uint32_u *)&local_2088[44] = a2->f0xc0_32;
    v8 = v4 | a2->f0x6e_8;
    v9 = a2->f0x118_32;
    v10 = (v8 ^ 1) | (v7 == 0);
    v11 = (uint64_t)local_2048;
    do {
        v12 = ((struct s_140001440_32 *)(*(ptr_u *)v11));
        if (v12 == a3) goto continue_b28;
        v13 = v12->f0x9c_32;
        v14 = (struct s_142366bb0_33 *)sub_144ef6380(v13);
        if (v14 == NULL || (v14->f0x18_8 & 0x20) == 0) goto continue_b28;
        v15 = (struct s_142366bb0_34 *)sub_144da10f0(v13);
        if (v15 == NULL) goto continue_b28;
        v16 = v15->f0x3c0_64;
        if (__builtin_expect(!!((int16_t)v16 <= -1), 0)) {
            v17 = v15->f0x3b8_32;
            if (v17 >= 1) {
                v18 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v18 << 2) + 850) << 16 == 0xcf0000) goto L_b17;
                    v18 = v18 + 1;
                } while ((uint64_t)v17 != v18);
            }
        }
        if (!((v16 >> 60) & 1)) goto continue_b28;
        v19 = v15->f0x3b8_32;
        if (v19 < 1) goto continue_b28;
        v20 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v20 << 2) + 850) << 16 == 0xfc0000) break;
            v20 = v20 + 1;
            if ((uint64_t)v19 == v20) goto continue_b28;
        }
    L_b17:
        v21 = (struct s_142366bb0_35 *)v14->f0x40_64;
        if (v21 == NULL) goto continue_b28;
        if (*(uint32_u *)&local_2088[56] == 0x1ffff) {
            v22 = 0;
        } else {
            v23 = ((struct s_140309840_32 *)(*(ptr_u *)&local_2088[48]));
            v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v24 & v23->f0x30_32) != 0) {
                v22 = 0;
            } else if ((v24 & 0x7fe0000) != *(uint32_u *)&local_2088[40]) {
                v22 = 0;
            } else {
                v25 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_2088[48]));
                v22 = v25->f0x8_32 * v6 + v25->f0x0_64;
            }
        }
        v26 = (struct s_142366bb0_38 *)sub_1418b15e0(v21->f0x7d0_32, ((void *)(v21->f0x7d8_64)), ((void *)(v22)));
        if (v26 == NULL || v26->f0xc0_32 != *(uint32_u *)&local_2088[44]) goto continue_b28;
        if ((uint8_t)sub_14164f6c0(v26->f0x118_32, v9) == 0) goto continue_b28;
        v27 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        if ((((v26->f0xe0_8 & 0x40) >> 6) & v10) != 0 || ((~(v26->f0xb0_8 | v26->f0x6e_8) | v8) & 1) == 0) {
            return v27;
        }
    continue_b28:
        v11 = v11 + 8;
    } while (v11 != v2);
    return 0;
}

int32_t sub_142366e00(struct s_1453d4640_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142366e00_33 *v4;
    uint8_t local_2038[32];
    uint8_t local_2018[8196];

    __chkstk();
    *(uint32_u *)&local_2018[8192] = 0;
    sub_1453d4640(a1, ((struct s_140f9a040_0 *)(local_2018)), 0xffffffff, 0);
    v1 = *(uint32_u *)&local_2018[8192];
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = (struct s_142366e00_33 *)sub_144ef6380(*(uint32_u *)(*(uint64_u *)(local_2038 + v3 + 32) + 156));
        if (v4 == NULL) goto continue_142366e70;
        if ((v4->f0x19_8 & 1) == 0) goto continue_142366e70;
        if ((uint32_t)sub_144dc06c0(v4->f0x138_32) < 5000) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    continue_142366e70:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 0;
}

int32_t sub_142366e90(void *a1, void *a2, uint64_t a3, uint8_t a4)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v9, v10, v11;
    struct s_142366e90_36 *v6;
    struct s_140b0a390_0 *v7;
    struct s_142366e90_37 *v8;
    struct s_144ef62d0_0 *v12;
    struct s_142366e90_33 *v13;
    struct s_140b0a390_0 *v14;
    struct s_142366e90_34 *v15;
    uint8_t local_2058[32];
    uint8_t local_2038[8196];

    __chkstk();
    *(uint32_u *)&local_2038[8192] = 0;
    sub_141f6c710(a1, ((struct s_140f9a040_0 *)(local_2038)));
    v1 = *(uint32_u *)&local_2038[8192];
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (a4 == 0) {
            v3 = *(uint32_u *)a2;
            v4 = (int64_t)v1 << 3;
            v5 = 0;
            v2 = 0;
            for (;;) {
                v6 = (struct s_142366e90_36 *)sub_144ef6380(*(uint32_u *)(*(uint64_u *)(local_2058 + v5 + 32) + 156));
                if (v6 == NULL || (v6->f0x18_8 & 0x10) == 0) goto continue_b20;
                v7 = (struct s_140b0a390_0 *)v6->f0x40_64;
                if (v7 == NULL) goto continue_b20;
                v8 = (struct s_142366e90_37 *)sub_140b0a390(v7, 0);
                if (v8 != NULL && v8->f0xc0_32 == v3) {
                    v2 = v2 + (uint8_t)sub_14164f730(v8->f0x118_32, a3);
                }
            continue_b20:
                v5 = v5 + 8;
                if (v4 == v5) {
                    return v2;
                }
            }
        }
        v9 = (int64_t)v1 << 3;
        v10 = 0;
        v2 = 0;
        do {
            v11 = *(uint64_u *)(local_2058 + v10 + 32) + 156;
            v12 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)v11);
            if ((uint8_t)sub_144ef62d0(v12, 0) == 0) goto continue_b10;
            v13 = (struct s_142366e90_33 *)sub_144ef6380(*(uint32_u *)v11);
            if (v13 == NULL || (v13->f0x18_8 & 0x10) == 0) goto continue_b10;
            v14 = (struct s_140b0a390_0 *)v13->f0x40_64;
            if (v14 == NULL) goto continue_b10;
            v15 = (struct s_142366e90_34 *)sub_140b0a390(v14, 0);
            if (v15 != NULL && v15->f0xc0_32 == *(uint32_u *)a2) {
                v2 = v2 + (uint8_t)sub_14164f730(v15->f0x118_32, a3);
            }
        continue_b10:
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return v2;
}

void sub_142366fe0(struct s_142366fe0_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x41200000437a0000;
    v1 = *(float_u *)&g_14a020584;
    v2 = *(float_u *)&g_14a020588;
    v3 = *(float_u *)&g_14a02057c;
    a1->f0x0_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a2))))) - v1) * (*(float_u *)&g_14a020580 - v3) / (v2 - v1) + v3;
    v4 = *(float_u *)&g_14a020594;
    v5 = *(float_u *)&g_14a020598;
    v6 = *(float_u *)&g_14a02058c;
    a1->f0x4_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)a2))))) - v4) * (*(float_u *)&g_14a020590 - v6) / (v5 - v4) + v6;
    v7 = *(float_u *)&g_14a0205a4;
    v8 = *(float_u *)&g_14a0205a8;
    v9 = *(float_u *)&g_14a02059c;
    a1->f0x8_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v8, as_f32((uint32_t)a2))))) - v7) * (*(float_u *)&g_14a0205a0 - v9) / (v8 - v7) + v9;
    v11 = *(float_u *)&g_14a0205b4;
    v10 = *(float_u *)&g_14a0205b8;
    v12 = *(float_u *)&g_14a0205ac;
    a1->f0xc_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)a2))))) - v11) * (*(float_u *)&g_14a0205b0 - v12) / (v10 - v11) + v12;
    return;
}

void sub_142367120(void *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v5, *v6;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = ((char *)(a1)) + 16;
    v2 = *(uint32_u *)v1;
    if (v2 == 4) {
        return;
    }
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = ((char *)(a1)) + v4;
        v6 = a1;
        while (*(uint32_u *)v6 != a2) {
            if (v4 == 4) {
                v3 = 0xffffffff;
                goto L_b8;
            }
            v6 = ((char *)(v6)) + 4;
            v4 = v4 - 4;
        }
        if (v6 == v5) {
            v3 = 0xffffffff;
        } else {
            v3 = (uint32_t)(((uint64_t)v6 - (uint64_t)a1) >> 2);
        }
    }
L_b8:
    if (__builtin_expect(!!(((a3 ^ 1) | (v3 != -1)) != 0), 1)) {
        if (((v3 == -1) | a3) == 0) {
            *(uint32_u *)v1 = v2 - 1;
            *(uint32_u *)(((char *)(a1)) + ((int64_t)v3 << 2)) = *(uint32_u *)(((char *)(a1)) + ((int64_t)v2 << 2) - 4);
        }
    } else {
        *(uint32_u *)v1 = v2 + 1;
        *(uint32_u *)(((char *)(a1)) + ((int64_t)v2 << 2)) = a2;
    }
    return;
}

int8_t sub_1423671b0(struct s_1423671b0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    bool v5;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((int64_t)v1 << 2) - 4;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3);
        v5 = v4 != a2;
        if (v4 == a2) break;
        if (v2 != v3) {
            v3 = v3 + 4;
        } else {
            break;
        }
    }
    return v5;
}

int8_t sub_1423671e0(uint64_t a1, struct s_1423671e0_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
            return (*(uint32_u *)(a1 + 248) >> (a3 & 0x1f)) & 1;
        }
    }
    return (*(uint32_u *)(a1 + 328) >> (a3 & 0x1f)) & 1;
}

uint64_t sub_142367210(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_14a020560;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a020558;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 728;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 728 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 728 && *(uint32_u *)v4 == a1), 0)) {
        return (uint64_t)v4 + 8;
    }
    return 0;
}

void sub_142367280(uint32_t a1, struct s_142367280_1 *a2)
{
    void *v1, *v6, *v7;
    uint128_t v2, v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (void *)sub_140f4bce0(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a2->f0xfa_8;
        if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v4) - 9) > 2) {
            if ((uint8_t)(v4 - 5) > 1) {
                v5 = ((uint64_t)(sub_140b30850(v1, a2)));
                v6 = (void *)(v5 + 16);
                v7 = (void *)(v5 + 20);
            } else {
                v6 = ((char *)(v1)) + 104;
                v7 = ((char *)(v1)) + 108;
            }
        } else {
            v6 = ((char *)(v1)) + 368;
            v7 = ((char *)(v1)) + 372;
        }
        v2 = *(uint32_u *)v6;
        v3 = *(uint32_u *)v7;
    }
    sub_145255c10(a2->f0xf8_16, v2, v3); return;
}

void sub_142367300(struct s_142367300_0 *a1)
{
    struct s_142367300_32 *v1;
    int32_t v2, v4, v5;
    struct s_142367300_33 *v3;
    uint32_t v6, v10, v12, v13;
    struct s_144f02e30_0 *v7;
    uint64_t v8, v9;
    struct s_142367300_34 *v11;
    void *v14, *v15;
    uint8_t local_70[15];
    uint8_t local_60[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142367300_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x5f2c_32;
    v3 = (struct s_142367300_33 *)sub_1402eb370(a1, 0);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0xb224_32;
        v4 = v5 > v2 ? v5 : v2;
    }
    v6 = (v4 < (int32_t)sub_140e6b1b0()) + (uint32_t)v4;
    sub_142367480(a1, v6, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_144f02e30(v7, 0);
    if (v8 == 0) {
        return;
    }
    v9 = 64;
    do {
        v10 = *(uint32_u *)(v8 + v9);
        if (v10 == 0x1ffff) goto continue_b13;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b13;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b13;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b13;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v15)) + 156)) == 0) {
            *(ptr_u *)local_70 = v15;
            *(uint32_u *)&local_70[8] = v6;
            *(uint16_u *)&local_70[12] = 256;
            *(uint8_t *)&local_70[14] = 1;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142367750;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    continue_b13:
        v9 = v9 + 192;
    } while (v9 != 3904);
    return;
}

void sub_142367480(struct s_142367480_0 *a1, int32_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v9, v12, v15;
    uint8_t v2;
    struct s_142367480_33 *v3;
    int32_t v4, v7, v8, v11, v13, v14;
    struct s_142367480_34 *v5;
    bool v6;
    uint64_t v10;
    struct s_142367480_35 *v16;
    int64_t v17;
    uint8_t local_1f8[16];
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[96];
    uint8_t local_158[237];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_142367780(a1, (uint32_t)a2, a3, a4); return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = a5;
    v3 = (struct s_142367480_33 *)sub_140d01e10(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x5f2c_32;
    v5 = (struct s_142367480_34 *)sub_140e4f330(v1, 0, 0);
    v6 = v5 == NULL;
    if (v6) {
        v7 = v4;
    } else {
        v8 = v5->f0xb224_32;
        v7 = v8 > a2 ? v8 : v4;
    }
    if (__builtin_expect(!!((int32_t)sub_140e6b1b0() < a2), 0)) {
        sub_14582f070((uint32_t)a2);
    }
    if (__builtin_expect(!!(v7 < a2), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_1d8[4] = 0;
            *(uint32_u *)&local_1d8[12] = 0;
        }
        *(uint32_u *)local_1d8 = 30;
        if ((uint8_t)a3 == 0) {
            *(uint32_u *)&local_1d8[8] = 0x8000;
        }
        ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1c8))->ctor_2();
        sub_140886630(&local_1dc, ((struct s_14006aff0_33 *)(local_1d8)));
        v9 = local_1dc;
        *(uint128_u *)local_1f8 = 0;
        sub_145750f80(((struct class_1463b7340 *)(local_1c8)), v9, a1, 0, *(uint64_u *)local_1f8, __unset(stack_30));
        *(uint8_t *)&local_158[236] = 5;
        v10 = *(uint64_u *)&local_158[112];
        *(uint64_u *)&local_158[112] = v10 | 8;
        if (v7 <= 5) {
            v11 = v3->f0x5f28_32;
            if (v6) {
                v12 = v11;
            } else {
                v13 = v5->f0xb1f0_32;
                v12 = v13 > v11 ? v13 : v11;
            }
            v14 = (uint32_t)sub_1409b1520((uint32_t)a2);
            *(uint16_u *)&local_158[232] = (v14 > 100 ? v14 : 100) - v12;
        }
        if ((uint8_t)a4 == 0) {
            v15 = 1;
        } else {
            *(uint64_u *)&local_158[112] = v10 | 0x48;
            v15 = 0;
        }
        if (v2 != 0) {
            sub_144fd5630(((struct s_140128cb0_0 *)(local_1b8)), a1, 1, 1, 1);
            sub_145bb3250(((struct s_140086070_2 *)(local_158)), a1, v15, __noarg);
        }
        sub_145cb85f0(((struct class_1463b7340 *)(local_1c8)));
        sub_141dd72b0(((struct class_1463b7340 *)(local_1c8)), 0);
    } else {
        if (v7 <= a2) {
            return;
        }
        if (!v6) {
            if (((uint64_t)(sub_1451ad2b0(v5->f0x2a78_32))) == (uint64_t)a1) {
                sub_145324580(((struct s_140d885d0_0 *)(local_1c8)), a1);
                v16 = (struct s_142367480_35 *)sub_145324560(((struct s_140d885d0_0 *)(local_1c8)));
                if (v16 != NULL) {
                    v16->f0x20_32 = 0;
                }
                sub_145324a90(((struct s_140006c10_32 *)(local_1c8)));
            }
        }
        if (v7 < 1) {
            return;
        }
        v17 = sub_1409b1520((uint32_t)a2);
        if (__builtin_expect(!!((int32_t)v17 < (int32_t)v3->f0x5f28_32), 0)) {
            sub_145828eb0(v3, (uint32_t)v17, 4);
            v17 = (uint32_t)v17;
        }
        if (!v6) {
            if ((int32_t)v17 < (int32_t)v5->f0xb1f0_32) {
                sub_14595d3a0(v5, (uint32_t)v17);
            }
        }
    }
    return;
}

void sub_142367750(struct s_142367750_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_142367480(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_32, (a3 & 0xffffffffffffff00) | a1->f0xc_8, (a4 & 0xffffffffffffff00) | a1->f0xd_8, a1->f0xe_8);
    return;
}

void sub_142367780(struct s_142367780_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142367780_32 *v1;
    int32_t v2, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v22, v24, v25, v29;
    uint64_t v3, v9, v12, v20, v21, v30;
    void *v4, *v26, *v27, *v28;
    struct s_142367780_33 *v11;
    struct s_1423679f0_0 *v18;
    struct s_144f02e30_0 *v19;
    struct s_142367780_34 *v23;
    struct s_145ecb230_0 *v31;
    uint8_t local_70[9];
    uint8_t local_60[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab288));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            v6 = ~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5;
            if (v6 == 0) {
                a2 = v6;
                break;
            }
            v7 = (uint32_t)v3 + 1;
            if (__builtin_expect(!!(v2 == v7), 0)) {
                a2 = v6;
                goto L_b22;
            }
            v3 = v7;
        }
    }
    v8 = v2;
    while ((uint32_t)v3 != v2) {
        v9 = *(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8) & 0xfffffffffffffff0;
        if (v9 != 0) {
            if (*(uint8_t *)(v9 + 48) == 2) {
                v10 = *(uint32_u *)(v9 + 156);
                if ((uint8_t)sub_145044930(2, v10) != 0) {
                    a2 = v10;
                } else {
                    v11 = (struct s_142367780_33 *)sub_1400f7490(v10);
                    if (v11 == NULL || (v11->f0x14_8 & 0x20) == 0) {
                        a3 = __clobbered_r8;
                        a4 = __clobbered_r9;
                        a2 = __clobbered_rdx;
                    } else {
                        v12 = ((uint64_t)(sub_144eb3550(v10)));
                        if (v12 == 0) {
                            a3 = __clobbered_r8;
                            a4 = __clobbered_r9;
                            a2 = __clobbered_rdx;
                        } else {
                            sub_14505a960(((void *)(v12 + 128)), 13, 0);
                            v8 = v1->f0xc_32;
                            a3 = 0;
                            a4 = __clobbered_r9;
                            a2 = 13;
                        }
                    }
                }
            }
        }
        v13 = v3 + 1;
        v14 = v8 > v13 ? v8 : v13;
        v15 = v14 - 1;
        for (;;) {
            if (v15 == (uint32_t)v3) {
                v3 = v14;
                break;
            }
            a3 = v1->f0x28_64;
            v16 = (uint32_t)v3 + 1;
            v17 = ~*(uint32_u *)(a3 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v1->f0x30_32;
            if (v17 == 0) {
                v3 = v16;
                a2 = v17;
                break;
            }
            v3 = v16;
            a2 = v17;
        }
    }
L_b22:
    v18 = (struct s_1423679f0_0 *)sub_140d01e10(a1->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    sub_1423679f0(v18, (a2 & 0xffffffffffffff00) | 1, a3, a4);
    sub_142dd4990(0, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v19 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v19 != NULL) {
        v20 = sub_144f02e30(v19, 0);
        if (v20 != 0) {
            v21 = 64;
            do {
                v22 = *(uint32_u *)(v20 + v21);
                if (v22 == 0x1ffff) goto continue_b31;
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v24 = v22 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v23->f0x30_32) != 0) goto continue_b31;
                if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b31;
                v26 = (void *)v23->f0x0_64;
                if (v26 == NULL) goto continue_b31;
                v27 = ((char *)(v26)) + v24 * v23->f0x8_32;
                v28 = ((char *)(v27)) + 156;
                v29 = *(uint32_u *)v28;
                if ((uint8_t)sub_144e238f0(v29) != 0) goto continue_b31;
                v30 = ((uint64_t)(sub_140d01e10(v29)));
                if (v30 != 0) {
                    *(uint64_u *)local_70 = v30;
                    *(uint8_t *)&local_70[8] = 1;
                    *(ptr_u *)&local_60[8] = (void *)sub_142367bc0;
                    *(ptr_u *)local_60 = local_70;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                }
                sub_145c79e80(((struct s_1400016d0_33 *)(v27)), 1, 1);
                v31 = (struct s_145ecb230_0 *)sub_145311f50(*(uint32_u *)v28);
                if (__builtin_expect(!!(v31 != NULL), 0)) {
                    sub_145ecb230(v31);
                }
            continue_b31:
                v21 = v21 + 192;
            } while (v21 != 3904);
        }
    }
    sub_1424d3200(((struct s_140948260_0 *)(*(uint64_u *)&g_14a9e9058)));
    sub_142367bd0();
    return;
}

uint64_t sub_1423679f0(struct s_1423679f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5, *v8, *v10, *v11;
    uint64_t v2, v4, v7, v9, v12;
    struct s_1423679f0_32 *v3;
    uint32_t v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((int32_t)a1->f0x5f2c_32 > 0) {
        v2 = a2;
    } else {
        sub_142af50a0(v1, 1);
        v2 = __clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if ((uint8_t)a2 != 0) {
        v3 = (struct s_1423679f0_32 *)sub_144da6540(*(uint32_u *)(((char *)(v1)) + 156));
        if (v3 != NULL) {
            v3->f0xe30_32 = 0;
            v3->f0xe28_64 = 0;
        }
        sub_142d475e0(((struct s_1400016d0_33 *)(v1)), ((void *)(v2)), a3, a4);
        sub_14246cbc0();
        sub_142e01360(((struct s_1400016d0_33 *)(v1)));
    }
    sub_145828b60(a1, 4, (uint32_t)a2);
    a1->f0x5da0_32 = 0;
    sub_142dc2a50(((struct s_142dc19d0_0 *)(a1)), 0, 0, 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 0x5d80)), 0);
    a1->f0x5504_32 = 0;
    v4 = a1->f0x5508_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x5508_64 = 0;
    a1->f0x5500_32 = 0;
    sub_145835130(((struct s_1402ec3d0_0 *)(((char *)((void *)a1)) + 0x5510)));
    v5 = (void *)a1->f0x1188_64;
    v6 = a1->f0x1180_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 400 + (uint64_t)v5;
        v8 = ((char *)(v5)) + 32;
        do {
            v9 = 0;
            v10 = v8;
            do {
                v11 = ((char *)(v5)) + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b15;
                *(uint8_t *)v11 = 128;
                v12 = *(uint64_u *)v10;
                *(uint32_u *)(((char *)(v10)) - 4) = 0;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v10)) - 8) = 0;
                *(uint64_u *)v10 = 0;
            continue_b15:
                v9 = v9 + 1;
                v10 = ((char *)(v10)) + 24;
            } while (v9 != 16);
            v5 = ((char *)(v5)) + 400;
            v8 = ((char *)(v8)) + 400;
        } while ((uint64_t)v5 != v7);
        v5 = (void *)a1->f0x1188_64;
    }
    a1->f0x1184_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x1188_64 = 0;
    a1->f0x1180_32 = 0;
    sub_1406710d0(((struct s_1406710d0_0 *)(((char *)((void *)a1)) + 3952)));
    sub_145835360(((struct s_141af03c0_0 *)(((char *)((void *)a1)) + 6368)));
    a1->f0x5590_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x5580) = 0;
    return sub_14301b9b0(((struct s_14301b9b0_0 *)(((char *)((void *)a1)) + 0x55a0)));
}

uint64_t sub_142367bc0(struct s_142367bc0_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    return sub_1423679f0(((struct s_1400ea470_0 *)(a1->f0x0_64)), (a2 & 0xffffffffffffff00) | a1->f0x8_8, a3, a4);
}

void sub_142367bd0(void)
{
    uint32_t v1, v2, v4;
    struct s_142367bd0_33 *v3;
    void *v5, *v6;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x0_64;
        if (((v5 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b5;
        v6 = ((char *)(v5)) + v4 * v3->f0x8_32;
        if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v6))) != 0) {
            sub_142367c40(((struct s_140001440_32 *)(v6)));
        }
    continue_b5:
        v2 = v2 - 1;
    } while (v2 != -1);
    return;
}

void sub_142367c40(struct s_142367c40_0 *a1)
{
    uint32_t v1, v3;
    struct s_1408a0c50_0 *v2;
    struct s_14112c960_0 *v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1408a0c50_0 *)sub_140512920(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1408a0c50(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14112c960_0 *)sub_144f3aef0(v3);
    if (v4 != NULL) {
        v5 = (void *)sub_14112c960(v4, 0);
        if (v5 != NULL) {
            sub_142037260(v5, 2);
            sub_142037260(v5, 3); return;
        }
    }
    return;
}

void sub_142367cb0(struct s_142367cb0_0 *a1)
{
    struct s_142367cb0_32 *v1;
    int32_t v2, v4, v5;
    struct s_142367cb0_33 *v3;
    uint32_t v6, v10, v12, v13;
    struct s_144f02e30_0 *v7;
    uint64_t v8, v9;
    struct s_142367cb0_34 *v11;
    void *v14, *v15;
    uint8_t local_70[12];
    uint8_t local_60[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142367cb0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x5f2c_32;
    v3 = (struct s_142367cb0_33 *)sub_1402eb370(a1, 0);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0xb224_32;
        v4 = v5 > v2 ? v5 : v2;
    }
    v6 = v4 - (uint32_t)(v4 > 0);
    sub_142367480(a1, v6, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_144f02e30(v7, 0);
    if (v8 == 0) {
        return;
    }
    v9 = 64;
    do {
        v10 = *(uint32_u *)(v8 + v9);
        if (v10 == 0x1ffff) goto continue_b13;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b13;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b13;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b13;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v15)) + 156)) == 0) {
            *(ptr_u *)local_70 = v15;
            *(uint32_u *)&local_70[8] = v6;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142367e20;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    continue_b13:
        v9 = v9 + 192;
    } while (v9 != 3904);
    return;
}

void sub_142367e20(struct s_142367e20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_142367480(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_32, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, 1);
    return;
}

int8_t sub_142367e40(struct s_140074070_0 *a1, float a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142367e70(a1) & (100.0f >= a2);
    return v1;
}

int8_t sub_142367e70(struct s_140074070_0 *a1)
{
    if ((uint8_t)sub_14534c870(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14062d8c0(a1, 0.0f) == 0), 0)) {
            return sub_140081770(a1, 0.0f);
        }
    }
    return 1;
}

int32_t sub_142367eb0(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)&local_38 & 0xffffffffffffff00) | (uint8_t)(sub_142367fd0(((void *)(a1))) != 0);
                sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_14751ad40;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_14751ad40;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_14751ad40;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void *sub_142367fd0(void *a1)
{
    struct s_142367fd0_32 *v1;
    uint32_t v2, v3, v4, v6;
    uint64_t v5, v8;
    void *v7, *v9;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_14751ad54;
    if (v3 == 0) {
        return NULL;
    }
    v4 = v2 & 0x1ffff;
    v5 = (uint64_t)v3 << 3;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v7 = *(ptr_u *)&g_14751ad58;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)(v7)) + v8);
        if (*(uint32_u *)v9 == v6) {
            return v9;
        }
        v8 = v8 + 8;
    } while (v5 != v8);
    return NULL;
}

void sub_142368030(struct s_142368030_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v4, *v7, *v21;
    uint64_t v5, v6, v13, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = ((char *)(v4)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint32_u *)v14;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b5;
                }
            }
            v20 = v3;
            v21 = ((char *)(v4)) + (uint64_t)v2 * 144;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint64_u *)(((char *)(v21)) + (v20 << 3) + 16) = *(uint64_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v13 = v3;
        }
        v24 = v19 - 1;
        if (v24 == (uint32_t)v13) {
            v2 = v5;
            v3 = v13;
        } else {
            v25 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint64_u *)(((char *)(v7)) + (v25 << 3) + 16) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v24 << 3) + 16);
            v2 = v5;
            v3 = v24;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v4)) + (uint64_t)v2 * 144 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int32_t sub_1423681c0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_28[16];

    sub_142366890(((struct s_14001b020_1 *)(local_28)), a3);
    return sub_140cda4f0(a1, a2, ((struct s_14001b020_1 *)(local_28)));
}

int32_t sub_142368200(void *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v6;
    uint64_t v10, v12, v14, v15, v16;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a4;
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_142367fd0(a1)));
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = (uint32_t)sub_142366e90(((void *)(v4 + 1312)), a2, a3, local_49);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_14751ad40;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_14751ad40;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_14751ad40;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_48) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

int32_t sub_142368350(void *a1)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v7, v10, v15, v19;
    uint64_t v4, v8;
    uint8_t v5;
    void *v6;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_142367fd0(a1)));
            if (v4 == 0) {
                v5 = (uint8_t)(uint64_t)&local_38;
            } else {
                v6 = (void *)(v4 + 8);
                if (__builtin_expect(!!((uint8_t)sub_1407c7330(((struct s_1423668a0_0 *)(v6))) != 0), 0)) {
                    v5 = 1;
                } else {
                    v5 = (uint8_t)sub_142366e00(((struct s_1423668a0_0 *)(v6)));
                }
            }
            v7 = v4 != 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return (v4 & 0xffffffffffffff00) | (v7 & v5);
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_14751ad40;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_14751ad40;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_14751ad40;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_38) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

int32_t sub_1423684a0(void *a1, struct s_142366bb0_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    uint64_t v4, v5, v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_142367fd0(a1)));
            if (v4 == 0) {
                v5 = v4;
            } else {
                v5 = sub_142366bb0(((struct s_1423668a0_0 *)(v4 + 8)), a2, a3);
            }
            v6 = (v4 & 0xffffffffffffff00) | ((v4 != 0) & (uint8_t)v5);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14751ad40;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_14751ad40;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14751ad40;
        do {
            local_48 = v16;
            for (; v16 <= 4294967295; v16 = local_48) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_48) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_48 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

int32_t sub_1423685f0(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v6;
    uint64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_142367fd0(a1)));
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = (uint32_t)sub_1423669c0(((struct s_1423668a0_0 *)(v4 + 8)), a2, a3);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_14751ad40;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_14751ad40;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_14751ad40;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_48) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

void sub_142368740(uint64_t a1, struct s_1423668a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_142367fd0(((void *)(a1)))));
            if (v4 != 0) {
                sub_1423668a0(((struct s_1423668a0_0 *)(v4 + 8)), a2, a3);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14751ad40;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14751ad40;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14751ad40;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_48) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

int32_t sub_142368880(uint64_t a1, void *a2, uint32_t a3)
{
    return sub_1423681c0(a1, ((uint64_t)(a2)), a3);
}
