#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a0b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/physics/physics_1401d94a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1730.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f10.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f40.h"
#include "americas/src/sub_story/game/control/control_1409f4920.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8bac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8bfd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b48090.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f5f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf40.h"
#include "americas/src/sub_story/game/task/ai_140e5e640.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_1418181a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5870.h"
#include "americas/src/sub_story/game/task/ai_141d11a10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18680.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/physics/physics_142019040.h"
#include "americas/src/sub_story/game/renderer/renderer_142030ef0.h"
#include "americas/src/sub_story/game/physics/physics_14204edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053670.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb600.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b5730.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/audio/audio_1433a2990.h"
#include "americas/src/sub_story/game/audio/audio_1433a30c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143752190.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144f12be0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_145098280.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/audio/audio_145099f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/physics/physics_14525bb80.h"
#include "americas/src/sub_story/game/physics/physics_14525bc80.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/network_1452d5db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b3b70.h"
#include "americas/src/sub_story/game/task/ai_1453bbad0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455623a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e440.h"

uint64_t sub_1425cc460(int32_t a1, int32_t a2)
{
    uint32_t v1, v2, v48, v50, v52, v54, v57;
    uint64_t v3, v5, v7, v14, v15, v16, v19, v29, v38, v45, v47, v49, v51, v53, v55, v58, v60, v61;
    uint16_t v4, v12, v39, v44, v46, v56;
    struct s_140cc26b0_3 *v6;
    struct s_140cc26b0_3 *v8;
    struct s_1425cc460_33 *v9;
    struct s_141647630_2 *v10;
    uint8_t v11, v24, v28, v33, v37, v43;
    struct s_140cc26b0_3 *v13;
    int32_t v17, v18;
    struct class_1461e07f0 *v20;
    struct s_140cc26b0_3 *v21;
    struct s_1425cc460_34 *v22;
    struct s_141647630_2 *v23;
    struct s_140cc26b0_3 *v25;
    struct s_1425cc460_35 *v26;
    struct s_141647630_2 *v27;
    struct s_140cc26b0_3 *v30;
    struct s_1425cc460_36 *v31;
    struct s_141647630_2 *v32;
    struct s_140cc26b0_3 *v34;
    struct s_1425cc460_37 *v35;
    struct s_141647630_2 *v36;
    struct s_140cc26b0_3 *v40;
    struct s_1425cc460_38 *v41;
    struct s_141647630_2 *v42;
    struct s_1425cc460_39 *v59;
    uint8_t local_158[64];
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_fe[14];
    uint8_t local_f0[14];
    uint8_t local_e0[14];
    uint8_t local_d0[14];
    uint8_t local_bc[14];
    uint8_t local_ae[14];
    uint8_t local_a0[14];
    uint8_t local_92[14];
    uint8_t local_84[14];
    uint8_t local_76[14];
    uint64_t local_68;

    sub_14501f4a0(local_fe, 26, (uint16_t)a1, (uint16_t)a2, 6, 0, 255, 1, 1);
    *(uint8_t *)&local_fe[13] = *(uint8_t *)&local_fe[13] | 0x10;
    *(uint64_u *)&g_147650460 = sub_141d11a10(0x760073, 0, *(uint64_u *)&g_147650460, local_fe, 136);
    v1 = a2 >> 1;
    v2 = a1 >> 1;
    *(uint64_u *)&local_158[48] = v2;
    *(uint64_u *)&local_158[56] = v1;
    sub_14501f4a0(local_76, 26, (uint16_t)v2, (uint16_t)v1, 5, 0, 255, 1, 1);
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 0x10;
    v3 = sub_141d11a10(0x740073, 0, *(uint64_u *)&g_147650468, local_76, 136);
    *(uint64_u *)&local_158[40] = (uint32_t)a1;
    *(uint64_u *)&g_147650468 = v3;
    v4 = a1 >> 2;
    sub_14501f4a0(local_bc, 26, v4, (uint16_t)(a2 >> 2), 1, 0, 255, 1, 1);
    if (*(uint8_t *)&g_1468b6cc0 != 1) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_147650470;
        *(uint128_t *)local_158 = 0;
        v5 = sub_140cc24a0(0x7d007c, 0, v6, local_bc, local_158, 0, 0, 1, 0);
    }
    *(uint64_u *)&g_147650470 = v5;
    sub_14501f4a0(local_158, 26, *(uint64_u *)&local_158[48], *(uint64_u *)&local_158[56], 5, 0, 255, 1, 1);
    *(uint64_u *)&g_147650428 = sub_141d11a10(0, 0, *(uint64_u *)&g_147650428, local_158, 136);
    v7 = *(uint64_u *)&local_158[40];
    local_68 = 0x73f800000;
    sub_14501f4a0(local_84, 20, v7, (uint16_t)a2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_84[13] = *(uint8_t *)&local_84[13] | 2;
    *(uint64_u *)&g_1476503e0 = sub_141d962a0(0x7d0073, 0, *(uint64_u *)&g_1476503e0, local_84, &local_68, 0);
    sub_14501f4a0(local_92, 42, v4, (uint16_t)a2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_92[13] = *(uint8_t *)&local_92[13] | 0x10;
    v8 = *(ptr_u *)&g_147650418;
    local_118 = 0;
    *(uint64_u *)local_d0 = 0;
    v9 = (struct s_1425cc460_33 *)sub_140cc2520(0x78006c, local_d0, v8, local_92, &local_118, 1, 0, 168, 0, 0);
    if (v9 != NULL) {
        v10 = *(ptr_u *)&g_147650420;
        *(uint64_u *)local_158 = 2;
        *(uint64_u *)&local_158[8] = 15;
        *(uint32_u *)&local_158[16] = 4095;
        *(uint64_u *)&local_158[20] = 0;
        v11 = v9->f0x13_8;
        if ((v11 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v11 & 0x3f)) & 1) || v11 == 118) {
            *(uint8_t *)&local_158[24] = 1;
        }
        *(uint64_u *)&g_147650420 = sub_141647200(v9, local_158, v10);
    }
    v12 = *(uint64_u *)&local_158[40];
    *(ptr_u *)&g_147650418 = v9;
    sub_14501f4a0(local_d0, 41, v12, (uint16_t)a2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_d0[13] = *(uint8_t *)&local_d0[13] | 3;
    v13 = *(ptr_u *)&g_1476503d8;
    *(uint128_t *)local_158 = 0;
    v14 = sub_140cc24a0(0x78006c, 0, v13, local_d0, local_158, 0, 0, 1, 0);
    v15 = *(uint64_u *)&local_158[56];
    v16 = *(uint64_u *)&local_158[48];
    *(uint64_u *)&g_1476503d8 = v14;
    v17 = v15 + 7;
    v18 = v16 + 7;
    sub_14501f4a0(local_a0, 54, (uint16_t)((int32_t)(v18 > -1 ? (uint32_t)v18 : (uint32_t)(v16 + 14)) >> 3), (uint16_t)((int32_t)(v17 > -1 ? (uint32_t)v17 : (uint32_t)(v15 + 14)) >> 3), 5, 0, 255, 1, 1);
    *(uint8_t *)&local_a0[13] = *(uint8_t *)&local_a0[13] | 0x10;
    v19 = sub_141d11a10(0x740070, 0, *(uint64_u *)&g_1476503e8, local_a0, 136);
    v20 = *(ptr_u *)&g_1476503f0;
    *(uint64_u *)&g_1476503e8 = v19;
    *(uint64_u *)&g_1476503f0 = sub_141d11a10(0x740073, 0, v20, local_a0, 136);
    sub_14501f4a0(local_ae, 16, v12, (uint16_t)a2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_ae[13] = *(uint8_t *)&local_ae[13] | 3;
    v21 = *(ptr_u *)&g_1476503f8;
    local_118 = 0;
    *(uint64_u *)local_e0 = 0;
    v22 = (struct s_1425cc460_34 *)sub_140cc2520(0x7d006c, local_e0, v21, local_ae, &local_118, 1, 0, 168, 0, 0);
    if (v22 != NULL) {
        v23 = *(ptr_u *)&g_147650400;
        *(uint64_u *)local_158 = 2;
        *(uint64_u *)&local_158[8] = 15;
        *(uint32_u *)&local_158[16] = 4095;
        *(uint64_u *)&local_158[20] = 0;
        v24 = v22->f0x13_8;
        if ((v24 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v24 & 0x3f)) & 1) || v24 == 118) {
            *(uint8_t *)&local_158[24] = 1;
        }
        *(uint64_u *)&g_147650400 = sub_141647200(v22, local_158, v23);
    }
    *(ptr_u *)&g_1476503f8 = v22;
    sub_14501f4a0(local_e0, 61, *(uint64_u *)&local_158[40], (uint16_t)a2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_e0[13] = *(uint8_t *)&local_e0[13] | 0x13;
    v25 = *(ptr_u *)&g_147650408;
    local_118 = 0;
    *(uint64_u *)local_f0 = 0;
    v26 = (struct s_1425cc460_35 *)sub_140cc2520(0x92006c, local_f0, v25, local_e0, &local_118, 1, 0, 168, 0, 0);
    if (v26 != NULL) {
        v27 = *(ptr_u *)&g_147650410;
        *(uint64_u *)local_158 = 2;
        *(uint64_u *)&local_158[8] = 15;
        *(uint32_u *)&local_158[16] = 4095;
        *(uint64_u *)&local_158[20] = 0;
        v28 = v26->f0x13_8;
        if ((v28 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v28 & 0x3f)) & 1) || v28 == 118) {
            *(uint8_t *)&local_158[24] = 1;
        }
        *(uint64_u *)&g_147650410 = sub_141647200(v26, local_158, v27);
    }
    *(ptr_u *)&g_147650408 = v26;
    v29 = *(uint64_u *)&local_158[40];
    *(uint8_t *)&g_1476503d0 = 1;
    sub_14501f4a0(local_f0, 17, v29, (uint16_t)a2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_f0[13] = *(uint8_t *)&local_f0[13] | 3;
    v30 = *(ptr_u *)&g_147650430;
    local_118 = 0;
    local_108 = 0;
    v31 = (struct s_1425cc460_36 *)sub_140cc2520(0xa6006b, &local_108, v30, local_f0, &local_118, 1, 0, 168, 0, 0);
    if (v31 != NULL) {
        v32 = *(ptr_u *)&g_147650438;
        *(uint64_u *)local_158 = 2;
        *(uint64_u *)&local_158[8] = 15;
        *(uint32_u *)&local_158[16] = 4095;
        *(uint64_u *)&local_158[20] = 0;
        v33 = v31->f0x13_8;
        if ((v33 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v33 & 0x3f)) & 1) || v33 == 118) {
            *(uint8_t *)&local_158[24] = 1;
        }
        *(uint64_u *)&g_147650438 = sub_141647200(v31, local_158, v32);
    }
    *(ptr_u *)&g_147650430 = v31;
    sub_14501f4a0(local_f0, 42, *(uint64_u *)&local_158[48], *(uint64_u *)&local_158[56], 1, 0, 255, 1, 1);
    *(uint8_t *)&local_f0[13] = *(uint8_t *)&local_f0[13] | 3;
    v34 = *(ptr_u *)&g_147650440;
    local_108 = 0;
    local_118 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v35 = (struct s_1425cc460_37 *)sub_140cc2520(0xa8006c, &local_108, v34, local_f0, &local_118, 1, 0, 168, 0, 0);
    if (v35 != NULL) {
        v36 = *(ptr_u *)&g_147650448;
        *(uint64_u *)local_158 = 2;
        *(uint64_u *)&local_158[8] = 15;
        *(uint32_u *)&local_158[16] = 4095;
        *(uint64_u *)&local_158[20] = 0;
        v37 = v35->f0x13_8;
        if ((v37 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v37 & 0x3f)) & 1) || v37 == 118) {
            *(uint8_t *)&local_158[24] = 1;
        }
        *(uint64_u *)&g_147650448 = sub_141647200(v35, local_158, v36);
    }
    v38 = *(uint64_u *)&local_158[40];
    *(ptr_u *)&g_147650440 = v35;
    v39 = a2 / 4;
    sub_14501f4a0(local_f0, 62, (uint16_t)((int32_t)((int32_t)v38 > -1 ? (uint32_t)v38 : (uint32_t)(v38 + 3)) >> 2), v39, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_f0[13] = *(uint8_t *)&local_f0[13] | 3;
    v40 = *(ptr_u *)&g_147650450;
    local_108 = 0;
    local_118 = u128(0x3f80000000000000, 0x0);
    v41 = (struct s_1425cc460_38 *)sub_140cc2520(0, &local_108, v40, local_f0, &local_118, 1, 0, 168, 0, 0);
    if (v41 != NULL) {
        v42 = *(ptr_u *)&g_147650458;
        *(uint64_u *)local_158 = 2;
        *(uint64_u *)&local_158[8] = 15;
        *(uint32_u *)&local_158[16] = 4095;
        *(uint64_u *)&local_158[20] = 0;
        v43 = v41->f0x13_8;
        if ((v43 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v43 & 0x3f)) & 1) || v43 == 118) {
            *(uint8_t *)&local_158[24] = 1;
        }
        *(uint64_u *)&g_147650458 = sub_141647200(v41, local_158, v42);
    }
    *(ptr_u *)&g_147650450 = v41;
    v44 = *(uint16_u *)local_fe;
    v45 = sub_145151ee0(v44, 0);
    v46 = *(uint16_u *)&local_fe[2];
    v47 = sub_145151ee0(v46, 0);
    *(uint64_u *)&g_147650510 = (uint32_t)v45 | (v47 << 32);
    *(uint32_u *)&g_147650520 = ((uint32_t)v45 + 7) >> 3;
    *(uint32_u *)((void *)&g_147650520 + 4) = (uint32_t)(v47 + 7) >> 3;
    *(uint64_u *)&g_147650518 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v45, (uint32_t)v47, 32, 32)));
    v48 = (uint32_t)sub_145151ee0(v44, 1);
    v49 = sub_145151ee0(v46, 1);
    *(uint64_u *)&g_147650530 = v48 | (v49 << 32);
    *(uint32_u *)&g_147650540 = (v48 + 7) >> 3;
    *(uint32_u *)((void *)&g_147650540 + 4) = (uint32_t)(v49 + 7) >> 3;
    *(uint64_u *)&g_147650538 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)v48, (uint32_t)v49, 32, 32)));
    v50 = (uint32_t)sub_145151ee0(v44, 2);
    v51 = sub_145151ee0(v46, 2);
    *(uint64_u *)&g_147650550 = v50 | (v51 << 32);
    *(uint32_u *)&g_147650560 = (v50 + 7) >> 3;
    *(uint32_u *)((void *)&g_147650560 + 4) = (uint32_t)(v51 + 7) >> 3;
    *(uint64_u *)&g_147650558 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)v50, (uint32_t)v51, 32, 32)));
    v52 = (uint32_t)sub_145151ee0(v44, 3);
    v53 = sub_145151ee0(v46, 3);
    *(uint64_u *)&g_147650570 = v52 | (v53 << 32);
    *(uint32_u *)&g_147650580 = (v52 + 7) >> 3;
    *(uint32_u *)((void *)&g_147650580 + 4) = (uint32_t)(v53 + 7) >> 3;
    *(uint64_u *)&g_147650578 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)v52, (uint32_t)v53, 32, 32)));
    v54 = (uint32_t)sub_145151ee0(v44, 4);
    v55 = sub_145151ee0(v46, 4);
    *(uint64_u *)&g_147650590 = v54 | (v55 << 32);
    v56 = *(uint16_u *)local_fe;
    *(uint32_u *)&g_1476505a0 = (v54 + 7) >> 3;
    *(uint32_u *)((void *)&g_1476505a0 + 4) = (uint32_t)(v55 + 7) >> 3;
    *(uint64_u *)&g_147650598 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)v54, (uint32_t)v55, 32, 32)));
    v57 = (uint32_t)sub_145151ee0(v56, 5);
    v58 = sub_145151ee0(*(uint16_u *)&local_fe[2], 5);
    *(uint64_u *)&g_1476505b0 = v57 | (v58 << 32);
    *(uint32_u *)&g_1476505c0 = (v57 + 7) >> 3;
    *(uint32_u *)((void *)&g_1476505c0 + 4) = (uint32_t)(v58 + 7) >> 3;
    *(uint64_u *)&g_1476505b8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)v57, (uint32_t)v58, 32, 32)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v59 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v59->f0x1440_8 = 1;
        v60 = sub_1400063f0();
        v59->f0x1438_64 = v60;
    } else {
        v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v60 != -1), 1)) {
        *(ptr_u *)local_158 = (void *)&g_147650510;
        v61 = *(uint64_u *)&g_147650478;
        *(uint64_u *)&local_158[8] = 192;
        *(uint128_u *)&local_158[16] = 0;
        *(uint64_u *)&local_158[29] = 0;
        v60 = sub_140ad0ad0(6, 32, 0, local_158, 8, 0, 45, 0, v61);
        *(uint64_u *)&g_147650478 = v60;
    }
    return v60;
}

void sub_1425cd170(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct class_146197d60 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;
    struct s_142493d70_0 *v15;
    struct s_142493d70_0 *v16;
    struct class_146197d60 *v17;
    struct s_142493d70_0 *v18;
    struct s_144faf600_0 *v19;
    struct s_142493d70_0 *v20;
    struct s_142493d70_0 *v21;

    v1 = *(ptr_u *)&g_1476503d8;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1476503d8 = 0;
    }
    v2 = *(ptr_u *)&g_1476503e0;
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1476503e0 = 0;
    }
    v3 = *(ptr_u *)&g_147650400;
    v4 = *(ptr_u *)&g_1476503f8;
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    if (v4 != NULL) {
        sub_14529c130(v4);
    }
    v5 = *(ptr_u *)&g_147650410;
    *(uint64_u *)&g_147650400 = 0;
    *(uint64_u *)&g_1476503f8 = 0;
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_147650410 = 0;
    }
    v6 = *(ptr_u *)&g_147650408;
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_147650408 = 0;
    }
    v7 = *(ptr_u *)&g_147650420;
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_147650420 = 0;
    }
    v8 = *(ptr_u *)&g_147650418;
    if (v8 != NULL) {
        sub_14529c130(v8);
        *(uint64_u *)&g_147650418 = 0;
    }
    v9 = *(ptr_u *)&g_147650438;
    v10 = *(ptr_u *)&g_147650430;
    if (v9 != NULL) {
        sub_141b78860(v9);
    }
    if (v10 != NULL) {
        sub_14529c130(v10);
    }
    v11 = *(ptr_u *)&g_147650448;
    v12 = *(ptr_u *)&g_147650440;
    *(uint64_u *)&g_147650438 = 0;
    *(uint64_u *)&g_147650430 = 0;
    if (v11 != NULL) {
        sub_141b78860(v11);
    }
    if (v12 != NULL) {
        sub_14529c130(v12);
    }
    v13 = *(ptr_u *)&g_147650458;
    v14 = *(ptr_u *)&g_147650450;
    *(uint64_u *)&g_147650448 = 0;
    *(uint64_u *)&g_147650440 = 0;
    if (v13 != NULL) {
        sub_141b78860(v13);
    }
    if (v14 != NULL) {
        sub_14529c130(v14);
    }
    v15 = *(ptr_u *)&g_147650460;
    *(uint64_u *)&g_147650458 = 0;
    *(uint64_u *)&g_147650450 = 0;
    if (v15 != NULL) {
        sub_142493d70(v15);
        *(uint64_u *)&g_147650460 = 0;
    }
    v16 = *(ptr_u *)&g_147650468;
    if (v16 != NULL) {
        sub_142493d70(v16);
        *(uint64_u *)&g_147650468 = 0;
    }
    v17 = *(ptr_u *)&g_147650470;
    if (v17 != NULL) {
        sub_14529c130(v17);
        *(uint64_u *)&g_147650470 = 0;
    }
    v18 = *(ptr_u *)&g_147650428;
    if (v18 != NULL) {
        sub_142493d70(v18);
        *(uint64_u *)&g_147650428 = 0;
    }
    v19 = *(ptr_u *)&g_147650478;
    if (v19 != NULL) {
        sub_144faf600(v19);
        *(uint64_u *)&g_147650478 = 0;
    }
    v20 = *(ptr_u *)&g_1476503e8;
    if (v20 != NULL) {
        sub_142493d70(v20);
        *(uint64_u *)&g_1476503e8 = 0;
    }
    v21 = *(ptr_u *)&g_1476503f0;
    if (v21 != NULL) {
        sub_142493d70(v21);
        *(uint64_u *)&g_1476503f0 = 0;
    }
    return;
}

void *sub_1425cd3c0(void)
{
    return *(ptr_u *)&g_1476503f8;
}

void *sub_1425cd3d0(void)
{
    return *(ptr_u *)&g_147650448;
}

void *sub_1425cd3e0(void)
{
    return *(ptr_u *)&g_147650450;
}

int16_t sub_1425cd3f0(void)
{
    return *(uint16_u *)&g_1476504bc;
}

void sub_1425cd400(void)
{
    uint64_t v1, v8, v24, v25, v26, v28, v29, v30, v32, v33, v34, v36, v37, v38, v41, v42, v43, v49, v50,
        v51, v59, v60, v61, v62, v63, v67, v68, v69, v72, v73, v74, v77, v78, v79, v82, v83, v85, v88,
        v90, v97, v103, v106, v108, v115, v128, v129, v136, v137, v138, v143, v146, v148, v155, v167,
        v168, v176, v177, v178, v185, v189, v191, v198, v204, v210, v211, v212, v216, v217, v224, v225,
        v227;
    struct s_1425cd400_34 *v2, *v3, *v6, *v7;
    uint16_t v4, v15, v23, v27, v31, v35, v40, v48, v54, v55, v56, v58, v64, v65, v70, v71, v75, v76,
        v80, v81, v127, v133, v134, v135, v166, v172, v173, v174, v209, v214, v221, v222, v223;
    struct s_1425cd400_36 *v5;
    struct s_1425cd400_38 *v9, *v45, *v47;
    uint8_t v10, v11, v52, v117, v120, v121, v132, v159, v160, v171, v203, v207, v219, v220;
    bool v12, v53, v66, v123, v162, v205;
    struct s_1425cd400_39 *v13;
    struct s_1425cd400_37 *v14, *v44, *v46;
    struct s_1425cd400_40 *v16;
    struct s_1425cd400_41 *v17;
    struct s_1425cd400_43 *v18;
    struct s_1425cd400_44 *v19;
    struct s_1425cd400_45 *v20;
    struct s_1425cd400_47 *v21;
    struct s_1425cd400_48 *v22;
    struct s_1425cd400_56 *v39;
    void *v57, *v89, *v91, *v92, *v93, *v94, *v95, *v96, *v98, *v101, *v107, *v109, *v110, *v111, *v112,
        *v113, *v114, *v116, *v140, *v147, *v149, *v150, *v151, *v152, *v153, *v154, *v156, *v180, *v190,
        *v192, *v193, *v194, *v195, *v196, *v197, *v199, *v229, *v233;
    struct s_1425cd400_61 *v84;
    struct s_1425cd400_62 *v86, *v87, *v104, *v105, *v144, *v145, *v187, *v188;
    uint32_t v99, v100, v122, v125, v126, v131, v139, v141, v161, v164, v165, v170, v179, v181, v200,
        v208, v215, v228, v230;
    struct s_1425cd400_63 *v102;
    struct s_1425cd400_64 *v118, *v119, *v124, *v130;
    struct s_1425cd400_65 *v142;
    struct s_1425cd400_66 *v157, *v158, *v163, *v169;
    struct s_1425cd400_67 *v175;
    struct s_1425cd400_68 *v182;
    struct s_1425cd400_69 *v183;
    struct s_1425cd400_70 *v184;
    struct s_1425cd400_71 *v186;
    struct s_1425cd400_72 *v201, *v202, *v206, *v218;
    struct s_1425cd400_73 *v213;
    struct s_1425cd400_74 *v226;
    struct s_1425cd400_76 *v231;
    struct s_1425cd400_77 *v232;
    struct s_1425cd400_78 *v234;
    uint8_t local_8c[20];
    uint8_t local_78[56];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_147650428;
    v2 = *(ptr_u *)&g_147650468;
    v3 = *(ptr_u *)&g_147650460;
    v4 = *(uint16_u *)&g_14a943ab8;
    v5 = *(ptr_u *)&g_1476503d8;
    v6 = v1 != 0 ? v3 : v2;
    v7 = v1 == 0 ? v3 : v2;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v9 = *(ptr_u *)v8;
    v10 = *(uint8_t *)(v6->f0x8_64 + 66);
    *(uint8_t *)&local_78[8] = v10 != 6;
    *(ptr_u *)local_78 = v6;
    v11 = *(uint8_t *)(v7->f0x8_64 + 66);
    *(ptr_u *)&local_78[16] = v7;
    v12 = v11 != 6;
    *(uint8_t *)&local_78[24] = v12;
    *(uint8_t *)&local_78[32] = 254;
    v13 = (struct s_1425cd400_39 *)v5->f0x8_64;
    v14 = (struct s_1425cd400_37 *)v3->f0x8_64;
    if ((uint16_t)(v13->f0x12_16 - 1) >= v4) {
        v15 = v4;
    } else {
        *(uint16_u *)&local_8c[4] = v5->f0x1c_16;
        *(uint32_u *)local_8c = v5->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v13, local_8c, 259);
        v15 = *(uint16_u *)&g_14a943ab8;
    }
    v16 = *(ptr_u *)&g_1476503f0;
    v17 = (struct s_1425cd400_41 *)v16->f0x8_64;
    if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < v15) {
        *(uint16_u *)&local_8c[4] = v16->f0x1c_16;
        *(uint32_u *)local_8c = v16->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v17, local_8c, 259);
        v15 = *(uint16_u *)&g_14a943ab8;
    }
    v18 = *(ptr_u *)(sub_1452b8c10() + 8);
    if ((uint16_t)(v18->f0x12_16 - 1) < v15) {
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_8c = 0xffffffff;
        *(uint16_u *)&local_8c[4] = 0xffff;
        sub_144dbce00(v9, 0, v18, local_8c, 259);
        v15 = *(uint16_u *)&g_14a943ab8;
    }
    v19 = (struct s_1425cd400_44 *)sub_144e6b070();
    v20 = (struct s_1425cd400_45 *)v19->f0x8_64;
    if ((uint16_t)((uint32_t)v20->f0x12_16 - 1) < v15) {
        *(uint16_u *)&local_8c[4] = v19->f0x1c_16;
        *(uint32_u *)local_8c = v19->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v20, local_8c, 259);
        v15 = *(uint16_u *)&g_14a943ab8;
    }
    v21 = *(ptr_u *)(*(uint64_u *)&g_149188b60 + 8);
    if ((uint16_t)(v21->f0x12_16 - 1) < v15) {
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_8c = 0xffffffff;
        *(uint16_u *)&local_8c[4] = 0xffff;
        sub_144dbce00(v9, 0, v21, local_8c, 259);
    }
    v22 = (struct s_1425cd400_48 *)sub_1452b8c10();
    v23 = *(uint16_u *)&g_1476504c4;
    if (v23 != 0) {
        v24 = (uint32_t)v23 >> 2;
        v25 = *(uint64_u *)(v22->f0x8_64 + 40);
        v26 = (uint64_t)v9 + (v24 << 3) + 64;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v9, v23, 0);
            *(uint16_u *)((void *)v9 + (v24 << 1) + 0x6200) = 0;
        }
    }
    v27 = *(uint16_u *)&g_1476504ca;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v30 = (uint64_t)v9 + (v28 << 3) + 64;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v9, v27, 0);
            *(uint16_u *)((void *)v9 + (v28 << 1) + 0x6200) = 0;
        }
    }
    v31 = *(uint16_u *)&g_1476504c0;
    if (v31 != 0) {
        v32 = (uint32_t)v31 >> 2;
        v33 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1476503d8 + 8) + 40);
        v34 = (uint64_t)v9 + (v32 << 3) + 64;
        if (*(uint64_u *)v34 != v33) {
            *(uint64_u *)v34 = v33;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v9, v31, 0);
            *(uint16_u *)((void *)v9 + (v32 << 1) + 0x6200) = 0;
        }
    }
    v35 = *(uint16_u *)&g_1476504d0;
    if (v35 != 0) {
        v36 = (uint32_t)v35 >> 2;
        v37 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1476503f0 + 8) + 40);
        v38 = (uint64_t)v9 + (v36 << 3) + 64;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
            sub_144d9dcb0(v9, v35, 0);
            *(uint16_u *)((void *)v9 + (v36 << 1) + 0x6200) = 0;
        }
    }
    v39 = (struct s_1425cd400_56 *)sub_144e6b070();
    v40 = *(uint16_u *)&g_1476504be;
    if (v40 != 0) {
        v41 = (uint32_t)v40 >> 2;
        v42 = *(uint64_u *)(v39->f0x8_64 + 40);
        v43 = (uint64_t)v9 + (v41 << 3) + 64;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v9, v40, 0);
            *(uint16_u *)((void *)v9 + (v41 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v44 = (struct s_1425cd400_37 *)v6->f0x8_64;
    if (v44 != NULL && (uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v45 = *(ptr_u *)v8;
        v45->f0x121a4_8 = 1;
        *(uint32_u *)local_8c = 0xffffffff;
        *(uint16_u *)&local_8c[4] = 0xffff;
        sub_144dbce00(v45, 0, v44, local_8c, 261);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v46 = (struct s_1425cd400_37 *)v7->f0x8_64;
    if (v46 != NULL && (uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v47 = *(ptr_u *)v8;
        v47->f0x121a4_8 = 1;
        *(uint32_u *)local_8c = 0xffffffff;
        *(uint16_u *)&local_8c[4] = 0xffff;
        sub_144dbce00(v47, 0, v46, local_8c, 261);
    }
    v48 = *(uint16_u *)&g_1476504e0;
    if (v48 == 0) {
        v49 = v48;
    } else {
        v50 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_147650460 + 72);
        v51 = (uint64_t)v9 + ((uint64_t)((uint32_t)v48 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 == v50) {
            v49 = v48;
        } else {
            *(uint64_u *)v51 = v50;
            v49 = (uint64_t)16 << ((uint8_t)v48 & 3);
            v9->f0x20_64 = v9->f0x20_64 | v49;
        }
    }
    v52 = v7->f0x76_8;
    v53 = v52 == 3;
    if (v53) {
        v54 = 1;
    } else {
        v54 = v7->f0x74_16;
    }
    v55 = (uint64_t)(v52 == 2) * 5 + 1;
    v57 = (void *)v7->f0x48_64;
    v56 = v54 / v55;
    v58 = *(uint16_u *)&g_1476504e2;
    v59 = v12 ? 0 : (uint32_t)v56;
    if (v58 == 0) {
        v60 = v56;
    } else {
        v61 = *(uint64_u *)(v57 + (v59 << 3));
        v62 = (uint64_t)v9 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v62 == v61) {
            v60 = v56;
        } else {
            *(uint64_u *)v62 = v61;
            v63 = (uint64_t)16 << ((uint8_t)v58 & 3);
            v9->f0x20_64 = v9->f0x20_64 | v63;
            if (v53) {
                v64 = 1;
            } else {
                v64 = v7->f0x74_16;
            }
            v60 = v64 / v55;
            v57 = (void *)v7->f0x48_64;
        }
    }
    v65 = *(uint16_u *)&g_1476504e4;
    v66 = v11 == 6;
    if (v65 != 0) {
        v67 = *(uint64_u *)(v57 + (shl64(v60, (uint8_t)v66) << 3));
        v68 = (uint64_t)v9 + ((uint64_t)((uint32_t)v65 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v68 != v67) {
            *(uint64_u *)v68 = v67;
            v69 = (uint64_t)16 << ((uint8_t)v65 & 3);
            v9->f0x20_64 = v9->f0x20_64 | v69;
            if (v53) {
                v70 = 1;
            } else {
                v70 = v7->f0x74_16;
            }
            v60 = v70 / v55;
            v57 = (void *)v7->f0x48_64;
        }
    }
    v71 = *(uint16_u *)&g_1476504e6;
    if (v71 != 0) {
        v72 = *(uint64_u *)(v57 + ((uint64_t)(((uint32_t)v12 ^ 3) * (uint32_t)v60) << 3));
        v73 = (uint64_t)v9 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v73 != v72) {
            *(uint64_u *)v73 = v72;
            v74 = (uint64_t)16 << ((uint8_t)v71 & 3);
            v9->f0x20_64 = v9->f0x20_64 | v74;
            if (v53) {
                v75 = 1;
            } else {
                v75 = v7->f0x74_16;
            }
            v60 = v75 / v55;
            v57 = (void *)v7->f0x48_64;
        }
    }
    v76 = *(uint16_u *)&g_1476504e8;
    if (v76 != 0) {
        v77 = *(uint64_u *)(v57 + ((uint64_t)(((uint32_t)v66 + 3) * (uint32_t)v60) << 3));
        v78 = (uint64_t)v9 + ((uint64_t)((uint32_t)v76 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v78 != v77) {
            *(uint64_u *)v78 = v77;
            v79 = (uint64_t)16 << ((uint8_t)v76 & 3);
            v9->f0x20_64 = v9->f0x20_64 | v79;
            if (v53) {
                v80 = 1;
            } else {
                v80 = v7->f0x74_16;
            }
            v60 = v80 / v55;
            v57 = (void *)v7->f0x48_64;
        }
    }
    v81 = *(uint16_u *)&g_1476504ea;
    if (v81 != 0) {
        v82 = *(uint64_u *)(v57 + ((uint64_t)(((uint32_t)v12 ^ 5) * (uint32_t)v60) << 3));
        v83 = (uint64_t)v9 + ((uint64_t)((uint32_t)v81 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v83 != v82) {
            *(uint64_u *)v83 = v82;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v81 & 3));
        }
    }
    v84 = *(ptr_u *)&g_147650480;
    v85 = v84->f0xc70_64 + (uint64_t)((*(uint32_u *)(v84->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14765048d << 2)) >> 15) & 0x1ff) * 24;
    v9->f0x12298_64 = v85;
    v86 = *(ptr_u *)(v84->f0xc60_64 + ((uint64_t)*(uint8_t *)(v85 + 5) << 3));
    v87 = (struct s_1425cd400_62 *)v9->f0x10_64;
    if (v87 != v86) {
        if (v86 == NULL || v87 == NULL) {
            v88 = 0x700002f0ff;
        } else {
            v89 = (void *)v87->f0xe8_64;
            if (v89 == NULL) {
                v90 = 4113;
            } else {
                v91 = (void *)v86->f0xe8_64;
                if (v91 == NULL) {
                    v90 = 4113;
                } else if (*(uint64_u *)v89 != *(uint64_u *)v91) {
                    v90 = 4113;
                } else if (v86->f0x108_8 != v87->f0x108_8) {
                    v90 = 4113;
                } else {
                    v90 = 0;
                }
            }
            v92 = (void *)v87->f0xf0_64;
            if (v92 == NULL) {
                v90 = v90 | 0x2022;
            } else {
                v93 = (void *)v86->f0xf0_64;
                if (v93 == NULL) {
                    v90 = v90 | 0x2022;
                } else if (*(uint64_u *)v92 != *(uint64_u *)v93) {
                    v90 = v90 | 0x2022;
                } else if (v86->f0x109_8 != v87->f0x109_8) {
                    v90 = v90 | 0x2022;
                }
            }
            v94 = (void *)v87->f0xf8_64;
            if (v94 == NULL) {
                v90 = v90 | 0x4044;
            } else {
                v95 = (void *)v86->f0xf8_64;
                if (v95 == NULL) {
                    v90 = v90 | 0x4044;
                } else if (*(uint64_u *)v94 != *(uint64_u *)v95) {
                    v90 = v90 | 0x4044;
                } else if (v86->f0x10a_8 != v87->f0x10a_8) {
                    v90 = v90 | 0x4044;
                }
            }
            v96 = (void *)v87->f0x100_64;
            if (v96 == NULL) {
                v97 = v90 | 0x8088;
                v88 = v97 | 0x20000;
            } else {
                v98 = (void *)v86->f0x100_64;
                if (v98 == NULL) {
                    v90 = v90 | 0x8088;
                } else if (*(uint64_u *)v96 != *(uint64_u *)v98) {
                    v90 = v90 | 0x8088;
                } else if (v86->f0x10b_8 != v87->f0x10b_8) {
                    v90 = v90 | 0x8088;
                }
                v88 = v90 | 0x20000;
            }
        }
        v9->f0x10_64 = (uint64_t)v86;
        v9->f0x20_64 = v9->f0x20_64 | v88;
    }
    v99 = (uint32_t)(sub_145151ee0(v14->f0x3a_16, 1) + 15) >> 4;
    v100 = (uint32_t)(sub_145151ee0(v14->f0x38_16, 1) + 15);
    v9->f0x121a4_8 = 1;
    sub_140056a20(v9, v100 >> 4, v99, 1);
    if (__builtin_expect(!!((*(uint32_u *)v9->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v9) != 0) {
            v101 = (void *)v9->f0x12198_64;
            while ((*(uint32_u *)v101 & 0xe000000) != 0x2000000) {
                sub_140037a50(v101, 0, 1);
            }
            sub_140056cb0(v9, __noarg, __noarg);
        }
    }
    sub_1455623a0(local_78);
    v102 = *(ptr_u *)&g_147650480;
    v103 = v102->f0xc70_64 + (uint64_t)((*(uint32_u *)(v102->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14765048f << 2)) >> 15) & 0x1ff) * 24;
    v9->f0x12298_64 = v103;
    v104 = *(ptr_u *)(v102->f0xc60_64 + ((uint64_t)*(uint8_t *)(v103 + 5) << 3));
    v105 = (struct s_1425cd400_62 *)v9->f0x10_64;
    if (v105 != v104) {
        if (v104 == NULL || v105 == NULL) {
            v106 = 0x700002f0ff;
        } else {
            v107 = (void *)v105->f0xe8_64;
            if (v107 == NULL) {
                v108 = 4113;
            } else {
                v109 = (void *)v104->f0xe8_64;
                if (v109 == NULL) {
                    v108 = 4113;
                } else if (*(uint64_u *)v107 != *(uint64_u *)v109) {
                    v108 = 4113;
                } else if (v104->f0x108_8 != v105->f0x108_8) {
                    v108 = 4113;
                } else {
                    v108 = 0;
                }
            }
            v110 = (void *)v105->f0xf0_64;
            if (v110 == NULL) {
                v108 = v108 | 0x2022;
            } else {
                v111 = (void *)v104->f0xf0_64;
                if (v111 == NULL) {
                    v108 = v108 | 0x2022;
                } else if (*(uint64_u *)v110 != *(uint64_u *)v111) {
                    v108 = v108 | 0x2022;
                } else if (v104->f0x109_8 != v105->f0x109_8) {
                    v108 = v108 | 0x2022;
                }
            }
            v112 = (void *)v105->f0xf8_64;
            if (v112 == NULL) {
                v108 = v108 | 0x4044;
            } else {
                v113 = (void *)v104->f0xf8_64;
                if (v113 == NULL) {
                    v108 = v108 | 0x4044;
                } else if (*(uint64_u *)v112 != *(uint64_u *)v113) {
                    v108 = v108 | 0x4044;
                } else if (v104->f0x10a_8 != v105->f0x10a_8) {
                    v108 = v108 | 0x4044;
                }
            }
            v114 = (void *)v105->f0x100_64;
            if (v114 == NULL) {
                v115 = v108 | 0x8088;
                v106 = v115 | 0x20000;
            } else {
                v116 = (void *)v104->f0x100_64;
                if (v116 == NULL) {
                    v108 = v108 | 0x8088;
                } else if (*(uint64_u *)v114 != *(uint64_u *)v116) {
                    v108 = v108 | 0x8088;
                } else if (v104->f0x10b_8 != v105->f0x10b_8) {
                    v108 = v108 | 0x8088;
                }
                v106 = v108 | 0x20000;
            }
        }
        v9->f0x10_64 = (uint64_t)v104;
        v9->f0x20_64 = v9->f0x20_64 | v106;
    }
    v117 = v14->f0x42_8;
    *(uint64_u *)&local_78[48] = v8;
    *(ptr_u *)&local_8c[12] = v14;
    if (v117 >= 2) {
        v118 = *(ptr_u *)&local_78[16];
        v119 = *(ptr_u *)local_78;
        v120 = *(uint8_t *)&local_78[24];
        v121 = *(uint8_t *)&local_78[8];
        *(uint32_u *)&local_8c[8] = *(uint8_t *)&local_78[32];
        v122 = 1;
        do {
            v123 = (((uint32_t)1 << ((uint8_t)v122 & 0x1f)) & *(uint32_u *)&local_8c[8]) == 0;
            v124 = v123 ? v118 : v119;
            v125 = v123 ? (uint32_t)v120 : (uint32_t)v121;
            v127 = *(uint16_u *)&g_1476504c2;
            v126 = v124->f0x76_8 == 3 ? 1 : (uint32_t)v124->f0x74_16;
            if (v127 != 0) {
                v128 = (uint32_t)v127 >> 2;
                v124 = *(ptr_u *)(v124->f0x28_64 + ((uint64_t)(v126 * (v122 - v125)) << 3));
                v129 = (uint64_t)v9 + (v128 << 3) + 64;
                if (*(uint64_u *)v129 != (uint64_t)v124) {
                    *(ptr_u *)v129 = v124;
                    v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v127 & 3));
                    ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v9, v127, 0,   &v124);
                    *(uint16_u *)((void *)v9 + (v128 << 1) + 0x6200) = 0;
                }
            }
            v130 = v123 ? v119 : v118;
            v131 = v123 ? (uint32_t)v121 : (uint32_t)v120;
            v132 = v130->f0x76_8;
            if (v132 == 3) {
                v133 = 1;
            } else {
                v133 = v130->f0x74_16;
            }
            v134 = v133 / (uint16_t)((uint64_t)(v132 == 2) * 5 + 1);
            v135 = *(uint16_u *)&g_1476504de;
            v14 = *(ptr_u *)&local_8c[12];
            if (v135 != 0) {
                v136 = *(uint64_u *)(v130->f0x48_64 + ((uint64_t)(v134 * (v122 - v131)) << 3));
                v137 = (uint64_t)v9 + ((uint64_t)((uint32_t)v135 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v137 != v136) {
                    *(uint64_u *)v137 = v136;
                    v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v135 & 3));
                }
            }
            *(uint32_u *)local_8c = v122;
            sub_144e89080(v9, local_8c, 1, 0);
            v138 = sub_145151ee0(v14->f0x38_16, (uint8_t)v122);
            v139 = (uint32_t)(sub_145151ee0(v14->f0x3a_16, (uint8_t)v122) + 7);
            v9->f0x121a4_8 = 1;
            sub_140056a20(v9, ((uint32_t)v138 + 7) >> 3, v139 >> 3, 1);
            if ((*(uint32_u *)v9->f0x12198_64 & 0xc000000) != 0) goto continue_b129;
            if ((uint8_t)sub_144e88f60(v9) == 0) goto continue_b129;
            v140 = (void *)v9->f0x12198_64;
            while ((*(uint32_u *)v140 & 0xe000000) != 0x2000000) {
                sub_140037a50(v140, 0, 1);
            }
            sub_140056cb0(v9, __noarg, __noarg);
        continue_b129:
            v141 = v122 + 1;
            v122 = v141;
        } while (v122 < v14->f0x42_8);
    }
    sub_1455623a0(local_78);
    v142 = *(ptr_u *)&g_147650480;
    v143 = v142->f0xc70_64 + (uint64_t)((*(uint32_u *)(v142->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14765048f << 2)) >> 15) & 0x1ff) * 24;
    v9->f0x12298_64 = v143 + 24;
    v144 = *(ptr_u *)(v142->f0xc60_64 + ((uint64_t)*(uint8_t *)(v143 + 29) << 3));
    v145 = (struct s_1425cd400_62 *)v9->f0x10_64;
    if (v145 != v144) {
        if (v144 == NULL || v145 == NULL) {
            v146 = 0x700002f0ff;
        } else {
            v147 = (void *)v145->f0xe8_64;
            if (v147 == NULL) {
                v148 = 4113;
            } else {
                v149 = (void *)v144->f0xe8_64;
                if (v149 == NULL) {
                    v148 = 4113;
                } else if (*(uint64_u *)v147 != *(uint64_u *)v149) {
                    v148 = 4113;
                } else if (v144->f0x108_8 != v145->f0x108_8) {
                    v148 = 4113;
                } else {
                    v148 = 0;
                }
            }
            v150 = (void *)v145->f0xf0_64;
            if (v150 == NULL) {
                v148 = v148 | 0x2022;
            } else {
                v151 = (void *)v144->f0xf0_64;
                if (v151 == NULL) {
                    v148 = v148 | 0x2022;
                } else if (*(uint64_u *)v150 != *(uint64_u *)v151) {
                    v148 = v148 | 0x2022;
                } else if (v144->f0x109_8 != v145->f0x109_8) {
                    v148 = v148 | 0x2022;
                }
            }
            v152 = (void *)v145->f0xf8_64;
            if (v152 == NULL) {
                v148 = v148 | 0x4044;
            } else {
                v153 = (void *)v144->f0xf8_64;
                if (v153 == NULL) {
                    v148 = v148 | 0x4044;
                } else if (*(uint64_u *)v152 != *(uint64_u *)v153) {
                    v148 = v148 | 0x4044;
                } else if (v144->f0x10a_8 != v145->f0x10a_8) {
                    v148 = v148 | 0x4044;
                }
            }
            v154 = (void *)v145->f0x100_64;
            if (v154 == NULL) {
                v155 = v148 | 0x8088;
                v146 = v155 | 0x20000;
            } else {
                v156 = (void *)v144->f0x100_64;
                if (v156 == NULL) {
                    v148 = v148 | 0x8088;
                } else if (*(uint64_u *)v154 != *(uint64_u *)v156) {
                    v148 = v148 | 0x8088;
                } else if (v144->f0x10b_8 != v145->f0x10b_8) {
                    v148 = v148 | 0x8088;
                }
                v146 = v148 | 0x20000;
            }
        }
        v9->f0x10_64 = (uint64_t)v144;
        v9->f0x20_64 = v9->f0x20_64 | v146;
    }
    if (v14->f0x42_8 >= 2) {
        v157 = *(ptr_u *)&local_78[16];
        v158 = *(ptr_u *)local_78;
        v159 = *(uint8_t *)&local_78[24];
        v160 = *(uint8_t *)&local_78[8];
        *(uint32_u *)&local_8c[8] = *(uint8_t *)&local_78[32];
        v161 = 1;
        do {
            v162 = (((uint32_t)1 << ((uint8_t)v161 & 0x1f)) & *(uint32_u *)&local_8c[8]) == 0;
            v163 = v162 ? v157 : v158;
            v164 = v162 ? (uint32_t)v159 : (uint32_t)v160;
            v165 = v163->f0x76_8 == 3 ? 1 : (uint32_t)v163->f0x74_16;
            v166 = *(uint16_u *)&g_1476504c2;
            if (v166 != 0) {
                v167 = (uint32_t)v166 >> 2;
                v163 = *(ptr_u *)(v163->f0x28_64 + ((uint64_t)(v165 * (v161 - v164)) << 3));
                v168 = (uint64_t)v9 + (v167 << 3) + 64;
                if (*(uint64_u *)v168 != (uint64_t)v163) {
                    *(ptr_u *)v168 = v163;
                    v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v166 & 3));
                    ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v9, v166, 0,   &v163);
                    *(uint16_u *)((void *)v9 + (v167 << 1) + 0x6200) = 0;
                }
            }
            v169 = v162 ? v158 : v157;
            v170 = v162 ? (uint32_t)v160 : (uint32_t)v159;
            v171 = v169->f0x76_8;
            if (v171 == 3) {
                v172 = 1;
            } else {
                v172 = v169->f0x74_16;
            }
            v173 = v172 / (uint16_t)((uint64_t)(v171 == 2) * 5 + 1);
            v174 = *(uint16_u *)&g_1476504de;
            v175 = *(ptr_u *)&local_8c[12];
            if (v174 != 0) {
                v176 = *(uint64_u *)(v169->f0x48_64 + ((uint64_t)(v173 * (v161 - v170)) << 3));
                v177 = (uint64_t)v9 + ((uint64_t)((uint32_t)v174 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v177 != v176) {
                    *(uint64_u *)v177 = v176;
                    v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v174 & 3));
                }
            }
            *(uint32_u *)local_8c = v161;
            sub_144e89080(v9, local_8c, 1, 0);
            v178 = sub_145151ee0(v175->f0x38_16, (uint8_t)v161);
            v179 = (uint32_t)(sub_145151ee0(v175->f0x3a_16, (uint8_t)v161) + 7);
            v9->f0x121a4_8 = 1;
            sub_140056a20(v9, ((uint32_t)v178 + 7) >> 3, v179 >> 3, 1);
            if ((*(uint32_u *)v9->f0x12198_64 & 0xc000000) != 0) goto continue_b173;
            if ((uint8_t)sub_144e88f60(v9) == 0) goto continue_b173;
            v180 = (void *)v9->f0x12198_64;
            while ((*(uint32_u *)v180 & 0xe000000) != 0x2000000) {
                sub_140037a50(v180, 0, 1);
            }
            sub_140056cb0(v9, __noarg, __noarg);
        continue_b173:
            v181 = v161 + 1;
            v161 = v181;
        } while (v161 < v175->f0x42_8);
    }
    if (*(uint64_u *)&g_147650428 != 0) {
        sub_1455623a0(local_78);
        v182 = *(ptr_u *)&g_147650428;
        v183 = (struct s_1425cd400_69 *)v182->f0x8_64;
        if ((uint16_t)(v183->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_8c[4] = v182->f0x1c_16;
            *(uint32_u *)local_8c = v182->f0x18_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 0, v183, local_8c, 259);
        }
        v184 = *(ptr_u *)&g_147650480;
        v185 = v184->f0xc70_64 + (uint64_t)((*(uint32_u *)(v184->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14765048e << 2)) >> 15) & 0x1ff) * 24;
        v186 = *(ptr_u *)&local_8c[12];
        v9->f0x12298_64 = v185;
        v187 = *(ptr_u *)(v184->f0xc60_64 + ((uint64_t)*(uint8_t *)(v185 + 5) << 3));
        v188 = (struct s_1425cd400_62 *)v9->f0x10_64;
        if (v188 != v187) {
            if (v187 == NULL || v188 == NULL) {
                v189 = 0x700002f0ff;
            } else {
                v190 = (void *)v188->f0xe8_64;
                if (__builtin_expect(!!(v190 == NULL), 1)) {
                    v191 = 4113;
                } else {
                    v192 = (void *)v187->f0xe8_64;
                    if (v192 == NULL) {
                        v191 = 4113;
                    } else if (*(uint64_u *)v190 != *(uint64_u *)v192) {
                        v191 = 4113;
                    } else if (v187->f0x108_8 != v188->f0x108_8) {
                        v191 = 4113;
                    } else {
                        v191 = 0;
                    }
                }
                v193 = (void *)v188->f0xf0_64;
                if (v193 == NULL) {
                    v191 = v191 | 0x2022;
                } else {
                    v194 = (void *)v187->f0xf0_64;
                    if (v194 == NULL) {
                        v191 = v191 | 0x2022;
                    } else if (*(uint64_u *)v193 != *(uint64_u *)v194) {
                        v191 = v191 | 0x2022;
                    } else if (v187->f0x109_8 != v188->f0x109_8) {
                        v191 = v191 | 0x2022;
                    }
                }
                v195 = (void *)v188->f0xf8_64;
                if (v195 == NULL) {
                    v191 = v191 | 0x4044;
                } else {
                    v196 = (void *)v187->f0xf8_64;
                    if (v196 == NULL) {
                        v191 = v191 | 0x4044;
                    } else if (*(uint64_u *)v195 != *(uint64_u *)v196) {
                        v191 = v191 | 0x4044;
                    } else if (v187->f0x10a_8 != v188->f0x10a_8) {
                        v191 = v191 | 0x4044;
                    }
                }
                v197 = (void *)v188->f0x100_64;
                if (v197 == NULL) {
                    v198 = v191 | 0x8088;
                    v189 = v198 | 0x20000;
                } else {
                    v199 = (void *)v187->f0x100_64;
                    if (v199 == NULL) {
                        v191 = v191 | 0x8088;
                    } else if (*(uint64_u *)v197 != *(uint64_u *)v199) {
                        v191 = v191 | 0x8088;
                    } else if (v187->f0x10b_8 != v188->f0x10b_8) {
                        v191 = v191 | 0x8088;
                    }
                    v189 = v191 | 0x20000;
                }
            }
            v9->f0x10_64 = (uint64_t)v187;
            v9->f0x20_64 = v9->f0x20_64 | v189;
        }
        if (v186->f0x42_8 >= 2) {
            v200 = *(uint8_t *)&local_78[24];
            v201 = *(ptr_u *)&local_78[16];
            v202 = *(ptr_u *)local_78;
            v203 = *(uint8_t *)&local_78[8];
            *(uint32_u *)&local_78[44] = *(uint8_t *)&local_78[32];
            *(uint32_u *)&local_8c[8] = v200;
            v204 = 1;
            do {
                *(uint32_u *)local_8c = v204;
                sub_144e89080(v9, local_8c, 1, 0);
                v205 = (((uint32_t)1 << ((uint8_t)v204 & 0x1f)) & *(uint32_u *)&local_78[44]) == 0;
                v206 = v205 ? v201 : v202;
                v207 = v205 ? *(uint32_u *)&local_8c[8] : (uint32_t)v203;
                v208 = v206->f0x76_8 == 3 ? 1 : (uint32_t)v206->f0x74_16;
                v209 = *(uint16_u *)&g_1476504c2;
                if (v209 != 0) {
                    v210 = (uint32_t)v209 >> 2;
                    v211 = *(uint64_u *)(v206->f0x28_64 + ((uint64_t)(v208 * ((uint32_t)v204 - v207)) << 3));
                    v212 = (uint64_t)v9 + (v210 << 3) + 64;
                    if (*(uint64_u *)v212 != v211) {
                        *(uint64_u *)v212 = v211;
                        v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v209 & 3));
                        sub_144d9dcb0(v9, v209, 0);
                        *(uint16_u *)((void *)v9 + (v210 << 1) + 0x6200) = 0;
                    }
                }
                v213 = *(ptr_u *)&g_147650428;
                v214 = *(uint16_u *)&g_1476504ce;
                v215 = v213->f0x76_8 == 3 ? 1 : (uint32_t)v213->f0x74_16;
                if (v214 != 0) {
                    v216 = (uint32_t)v214 >> 2;
                    v213 = *(ptr_u *)(v213->f0x28_64 + ((uint64_t)(v215 * (uint32_t)(v204 - 1)) << 3));
                    v217 = (uint64_t)v9 + (v216 << 3) + 64;
                    if (*(uint64_u *)v217 != (uint64_t)v213) {
                        *(ptr_u *)v217 = v213;
                        v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v214 & 3));
                        ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v9, v214, 0,   &v213);
                        *(uint16_u *)((void *)v9 + (v216 << 1) + 0x6200) = 0;
                    }
                }
                v218 = v205 ? v202 : v201;
                v219 = v218->f0x76_8;
                v220 = v205 ? (uint32_t)v203 : *(uint32_u *)&local_8c[8];
                if (v219 == 3) {
                    v221 = 1;
                } else {
                    v221 = v218->f0x74_16;
                }
                v222 = v221 / (uint16_t)((uint64_t)(v219 == 2) * 5 + 1);
                v223 = *(uint16_u *)&g_1476504de;
                if (v223 != 0) {
                    v224 = *(uint64_u *)(v218->f0x48_64 + ((uint64_t)(v222 * ((uint32_t)v204 - v220)) << 3));
                    v225 = (uint64_t)v9 + ((uint64_t)((uint32_t)v223 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v225 != v224) {
                        *(uint64_u *)v225 = v224;
                        v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v223 & 3));
                    }
                }
                v226 = *(ptr_u *)&local_8c[12];
                v227 = sub_145151ee0(v226->f0x38_16, (uint8_t)v204);
                v228 = (uint32_t)(sub_145151ee0(v226->f0x3a_16, (uint8_t)v204) + 7);
                v9->f0x121a4_8 = 1;
                sub_140056a20(v9, ((uint32_t)v227 + 7) >> 3, v228 >> 3, 1);
                if ((*(uint32_u *)v9->f0x12198_64 & 0xc000000) != 0) goto continue_b223;
                if ((uint8_t)sub_144e88f60(v9) == 0) goto continue_b223;
                v229 = (void *)v9->f0x12198_64;
                while ((*(uint32_u *)v229 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v229, 0, 1);
                }
                sub_140056cb0(v9, __noarg, __noarg);
                v226 = *(ptr_u *)&local_8c[12];
            continue_b223:
                v230 = (uint32_t)v204 + 1;
                v204 = v230;
            } while (v230 < v226->f0x42_8);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v231 = *(ptr_u *)&g_147650460;
    v232 = (struct s_1425cd400_77 *)v231->f0x8_64;
    v233 = *(ptr_u *)&local_78[48];
    if ((uint16_t)(v232->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v234 = *(ptr_u *)v233;
        *(uint16_u *)&local_8c[4] = v231->f0x1c_16;
        *(uint32_u *)local_8c = v231->f0x18_32;
        v234->f0x121a4_8 = 1;
        sub_144dbce00(v234, 0, v232, local_8c, 259);
    }
    return;
}

void sub_1425ce840(void)
{
    uint64_t v1, v3, v9, v10, v11, v17, v18, v20, v21, v23, v24, v26;
    void *v2, *v13;
    struct s_1425ce840_35 *v4, *v5;
    struct s_1425ce840_38 *v6;
    struct s_1425ce840_39 *v7;
    uint16_t v8, v19, v25;
    struct s_1425ce840_41 *v12;
    struct s_1425ce840_42 *v14;
    uint8_t v15, v16;
    uint32_t v22;
    uint8_t local_26[6];
    uint64_t local_20;

    v1 = *(uint64_u *)&g_147650470;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v1 = *(uint64_u *)&g_147650470;
        v3 = *(uint64_u *)v2 + 4776;
        v4 = *(ptr_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = v4;
            v4 = *(ptr_u *)v3;
        } else {
            v5 = v4;
        }
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v5 = v4;
    }
    local_20 = v1;
    sub_1452b8c20(v4, v1 != 0, &local_20, 0, 0, 0, 0, 0);
    v6 = *(ptr_u *)(sub_1452b8c10() + 8);
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        sub_144dbce00(v5, 0, v6, local_26, 259);
    }
    v7 = (struct s_1425ce840_39 *)sub_1452b8c10();
    v8 = *(uint16_u *)&g_1476504c4;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = *(uint64_u *)(v7->f0x8_64 + 40);
        v11 = (uint64_t)v5 + (v9 << 3) + 64;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v5, v8, 0);
            *(uint16_u *)((void *)v5 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(ptr_u *)&g_147650480;
    sub_14517acd0(v12->f0xc68_64, v12->f0xc70_64, v5, *(uint64_u *)&g_1476504a8, *(uint8_t *)&g_147650490, 0);
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)((void *)v5 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    sub_14517acc0(v5, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v5->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v5) != 0) {
            v13 = (void *)v5->f0x12198_64;
            while ((*(uint32_u *)v13 & 0xe000000) != 0x2000000) {
                sub_140037a50(v13, 0, 1);
            }
            sub_140056cb0(v5, __noarg, __noarg);
        }
    }
    v5->f0x1237c_8 = 0;
    v14 = (struct s_1425ce840_42 *)v5->f0x12748_64;
    if (v14 != NULL) {
        v15 = v14->f0xa_8;
        if ((v15 & 0xf) != 0) {
            if ((v15 & 1) != 0) {
                v16 = v5->f0x12750_8;
                if (v5->f0x1236c_8 != v16) {
                    v5->f0x1236c_8 = v16;
                    v17 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ec_8 == v16), 0)) {
                        v18 = v17 & 0xfffffffffff7ffff;
                    } else {
                        v18 = v17 | 0x80000;
                    }
                    v5->f0x12520_64 = v18;
                }
            }
            if (__builtin_expect(!!((v15 & 2) != 0), 1)) {
                v19 = v5->f0x12752_16;
                if (v5->f0x1236e_16 != v19) {
                    v5->f0x1236e_16 = v19;
                    v20 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ee_16 == v19), 0)) {
                        v21 = v20 & 0xffffffffffefffff;
                    } else {
                        v21 = v20 | 0x100000;
                    }
                    v5->f0x12520_64 = v21;
                }
            }
            if (__builtin_expect(!!((v15 & 8) != 0), 0)) {
                v22 = v5->f0x12758_32;
                if (v5->f0x12368_32 != v22) {
                    v5->f0x12368_32 = v22;
                    v23 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123e8_32 == v22), 0)) {
                        v24 = v23 & 0xfffffffffdffffff;
                    } else {
                        v24 = v23 | 0x2000000;
                    }
                    v5->f0x12520_64 = v24;
                }
            }
            if ((v15 & 4) != 0) {
                v25 = v5->f0x12754_16;
                if (v5->f0x12378_16 != v25) {
                    v5->f0x12378_16 = v25;
                    v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v5->f0x12748_64 = 0;
    if (v5->f0x12330_64 != 0) {
        v5->f0x12330_64 = 0;
        v26 = v5->f0x12520_64;
        v5->f0x12520_64 = v5->f0x123b0_64 != 0 ? v26 | 0x480b90000 : v26 & 0xfffffff37f46ffff;
    }
    return;
}

int8_t sub_1425cec80(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1968);
}

void sub_1425ceca0(struct class_14646e7e0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    struct s_1425ceca0_32 *v1;
    uint8_t v2;
    uint128_t local_48;

    if ((uint8_t)sub_144e555a0() == 0) {
        if ((uint8_t)sub_144f5de40() == 0) {
            return;
        }
    }
    v1 = (struct s_1425ceca0_32 *)a1->vt->vf38(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (a3 > 2) | (((uint8_t)(((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & *(uint8_t *)(v1->f0x48_64 + (uint64_t)a2 * 96 + 74)) & 0xf) == 0);
    if (v2 != 0) {
        return;
    }
    local_48 = *(uint128_t *)a4;
    sub_1452d5db0(a1, a2, (uint8_t)a3, &local_48);
    return;
}

int8_t sub_1425ced50(struct s_145099f80_0 *a1, uint8_t a2, uint8_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v4;
    bool v3;
    uint64_t v5;

    v1 = a5;
    if ((uint8_t)sub_144e555a0() == 0) {
        v2 = 0;
    } else {
        v3 = a4 < 2;
        v4 = ((((uint32_t)1 << (a3 & 0x1f)) & a2) != 0) | v1;
        v5 = sub_145099f80(a1);
        v2 = ((uint8_t)v5 & v3 & v4) ^ 1;
    }
    return v2;
}

void sub_1425cedb0(void)
{
    uint64_t v1, v6, v7, v13, v24, v25, v27, v30;
    struct s_1425cedb0_36 *v2;
    struct s_1425cedb0_37 *v3;
    struct s_1425cedb0_38 *v4;
    struct s_1425cedb0_39 *v5, *v8, *v9, *v12, *v14, *v17, *v22, *v31, *v32, *v34;
    struct s_1425cedb0_45 *v10;
    struct s_1425cedb0_46 *v11;
    struct s_1425cedb0_50 *v15;
    struct s_1425cedb0_51 *v16;
    uint8_t v18, v19, v20, v23, v33;
    uint16_t v21, v26;
    void *v28, *v29;
    uint8_t local_a8[24];
    uint8_t local_90[77];

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12) * 24 + 528;
    if (*(int32_u *)(*(uint64_u *)v1 + 1476) < 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)&g_147650400;
    if (v3 != NULL) {
        v4 = (struct s_1425cedb0_38 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
            *(uint16_u *)&local_90[4] = v3->f0x16_16;
            *(uint32_u *)local_90 = v3->f0x12_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 1, v4, local_90, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1452d22e0(v2->f0x12a8_64, 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v6 == 1) {
        *(uint8_t *)v6 = 0;
    }
    sub_144f12be0();
    v7 = sub_140a9d480();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    *(uint64_u *)local_90 = v7;
    sub_1452b8c20(v8, v7 != 0, local_90, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    v10 = (struct s_1425cedb0_45 *)sub_140a9d480();
    if (v10 != NULL) {
        v11 = (struct s_1425cedb0_46 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_90[4] = v10->f0x1c_16;
            *(uint32_u *)local_90 = v10->f0x18_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 0, v11, local_90, 270);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    if (v12->f0x1237c_8 == 1) {
        v12->f0x1237c_8 = 0;
    }
    v13 = sub_14359e9c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    }
    *(uint64_u *)local_90 = v13;
    sub_1452b8c20(v12, v13 != 0, local_90, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    v15 = (struct s_1425cedb0_50 *)sub_14359e9c0();
    if (v15 != NULL) {
        v16 = (struct s_1425cedb0_51 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_90[4] = v15->f0x1c_16;
            *(uint32_u *)local_90 = v15->f0x18_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v16, local_90, 270);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    if (v17->f0x1237c_8 == 1) {
        v17->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
        v18 = *(uint32_u *)&g_1468b6ccc;
        v19 = v17->f0x12742_8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v17 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
            v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
        } else {
            v20 = 0;
        }
    } else {
        v19 = v17->f0x12742_8;
        v18 = *(uint32_u *)&g_1468b6ccc;
        v20 = 0;
    }
    v17->f0x12741_8 = 0;
    v17->f0x12742_8 = v18;
    *(uint64_u *)local_a8 = *(uint64_u *)&g_1476503d8;
    *(uint64_u *)&local_a8[8] = sub_140a9d480();
    *(uint64_u *)&local_a8[16] = sub_14359e9c0();
    if (v20 != 0) {
        sub_1455db994();
        v17 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    }
    sub_1452b8c20(v17, 3, local_a8, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint16_u *)&g_14855f4a4;
    v22 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    if (__builtin_expect(!!(v22->f0x1236e_16 != v21), 0)) {
        v22->f0x1236e_16 = v21;
        v22->f0x12520_64 = ((uint32_t)(v22->f0x123ee_16 != v21) << 20) | (v22->f0x12520_64 & 0xffffffffffefffff);
    }
    v23 = *(uint8_t *)&g_14855f4a6;
    if (v22->f0x1236c_8 != v23) {
        v22->f0x1236c_8 = v23;
        v24 = v22->f0x12520_64;
        if (__builtin_expect(!!(v22->f0x123ec_8 == v23), 0)) {
            v25 = v24 & 0xfffffffffff7ffff;
        } else {
            v25 = v24 | 0x80000;
        }
        v22->f0x12520_64 = v25;
    }
    v26 = *(uint16_u *)&g_14855f4a2;
    if (__builtin_expect(!!(v22->f0x12378_16 != v26), 0)) {
        v22->f0x12378_16 = v26;
        v22->f0x12522_8 = v22->f0x12522_8 | 0x20;
    }
    sub_144ff4a70(local_90);
    *(ptr_u *)&local_90[8] = (void *)sub_145383100;
    v27 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    sub_142030ef0();
    v28 = (void *)(*(uint64_u *)v1 + 1440);
    *(uint32_u *)&local_90[68] = 0;
    *(uint8_t *)&local_90[76] = 0;
    v29 = (void *)*(uint64_t __seg_gs *)0x58;
    v30 = *(uint64_u *)v29 + 1970;
    *(uint8_t *)v30 = 1;
    sub_144ff4760(v28, 1, 1, (uint32_t)v27, 1, 0xffffffff, local_90, 0);
    *(uint8_t *)v30 = 0;
    if (*(uint8_t *)(*(uint64_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
    if (v31->f0x12360_64 != -1) {
        v31->f0x12360_64 = 0xffffffffffffffff;
        v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
    }
    sub_144e55d80(1.0f);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v32 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
        v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v32->f0x12741_8 = 0;
        v32->f0x12742_8 = v19;
        if (v33 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v34 = (struct s_1425cedb0_39 *)v2->f0x12a8_64;
        v34->f0x12741_8 = 0;
        v34->f0x12742_8 = v19;
    }
    *(uint8_t *)(v2->f0x12a8_64 + 0x1237c) = 0;
    sub_144f12be0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(v2->f0x12a8_64);
    return;
}

int8_t sub_1425cf490(void)
{
    sub_1401d94c0(*(uint64_u *)&g_14876a0d0);
    sub_1450983d0(7, sub_145098370(), 0);
    return 1;
}

int8_t sub_1425cf4c0(void)
{
    sub_1401d94c0(*(uint64_u *)&g_14876a0d0);
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)&g_148d422b8 + 40), *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40));
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d422d8 + 40));
    sub_1450cc3c0(1);
    return 1;
}

int8_t sub_1425cf510(void)
{
    sub_1425cf9d0(0);
    return 1;
}

int8_t sub_1425cf530(void)
{
    sub_1425cf9d0(1);
    return 1;
}

int8_t sub_1425cf550(void)
{
    sub_1425cf830(0);
    return 1;
}

int8_t sub_1425cf570(void)
{
    sub_1425cf830(1);
    return 1;
}

int8_t sub_1425cf590(void)
{
    sub_1404e1730(1);
    return 1;
}

int8_t sub_1425cf5b0(void)
{
    sub_140204cb0(sub_1450cc4d0(), 43, 0, 0, 0);
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)&g_148d422b8 + 40), *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40));
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d422d8 + 40));
    sub_1450cc7d0(*(uint64_u *)(*(uint64_u *)&g_14876a850 + 40));
    return 1;
}

int8_t sub_1425cf620(void)
{
    sub_1409b2b90(83, sub_1450cc4d0());
    sub_140206ea0(1);
    return 1;
}

int8_t sub_1425cf650(void)
{
    sub_1401d94c0(sub_1450cc4d0());
    sub_1450983d0(0, sub_141d18680(0), 0);
    sub_1450983d0(1, sub_141d18680(1), 0);
    sub_1450983d0(2, sub_141d18680(2), 0);
    sub_1450983d0(3, sub_141d18680(3), 0);
    sub_1450983d0(5, sub_141d18680(5), 0);
    sub_1401d99c0(4, sub_141d18680(6));
    sub_1401d99c0(5, sub_141d18680(7));
    sub_1450983b0(sub_141d18690(), 0);
    sub_145098380(sub_1425cf7f0());
    sub_1450cc3c0(1);
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)&g_148d422b8 + 40), *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40));
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d422d8 + 40));
    sub_14525cb20(sub_140b6aec0());
    sub_1450cc7d0(*(uint64_u *)(*(uint64_u *)&g_14876a850 + 40));
    sub_1450982b0();
    sub_145098280();
    sub_145098230();
    sub_145098200();
    sub_145b5e480();
    sub_1450cfe60(1);
    return 1;
}

int8_t sub_1425cf7a0(void)
{
    sub_140a8bac0(*(uint64_u *)&g_1485f9be8);
    return 1;
}

int32_t sub_1425cf7c0(void)
{
    uint64_t v1;

    v1 = sub_1450cde00();
    if ((uint8_t)v1 != 0) {
        sub_140c6f600();
        sub_1450983b0(sub_145267130(), 0);
        v1 = (uint32_t)v1;
    }
    return v1;
}

uint64_t sub_1425cf7f0(void)
{
    return *(uint64_u *)&g_147658638;
}

uint64_t sub_1425cf800(void)
{
    return sub_142914ee0();
}

void *sub_1425cf810(uint8_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476af390;
    return *(ptr_u *)(g_1476af3a0 + ((uint64_t)(a1 == 0 ? v1 : 1 - v1) << 3));
}

void sub_1425cf830(uint8_t a1)
{
    void *v1;
    uint64_t v2;

    sub_1453c8f20();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450cc310(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v2);
    sub_14204edc0();
    sub_1450d7cd0();
    sub_1450cc3c0(0);
    sub_1450d05f0(3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cd6d0(*(uint64_u *)v2);
    sub_1450cc450(*(uint64_u *)&g_148fc7130);
    sub_1450cccf0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc360(*(uint64_u *)v2);
    sub_14041d920(0);
    sub_1450cd9c0();
    sub_1450cc370();
    sub_1451a5ad0();
    sub_1450ccb70();
    sub_1450cc470();
    sub_1450983b0(sub_144e6b070(), 0);
    sub_1450983d0(1, *(uint64_u *)&g_149188b48, 0);
    sub_1450983d0(3, *(uint64_u *)&g_149188b58, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    sub_1428eb600(*(uint64_u *)(a1 != 0 ? *(uint64_u *)&g_148527eb0 + 8 : (uint64_t)&g_14a958670));
    sub_1450d03b0(91);
    sub_1450cd150(); return;
}

void sub_1425cf9d0(uint8_t a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_1425cf9d0_37 *v4;
    uint32_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450ce8f0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc310(*(uint64_u *)v2);
    sub_1453c8f20();
    sub_1450cc340(1.0f);
    sub_1450cc330();
    sub_1450d6c20();
    sub_1450cc320();
    sub_1450cf790();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328;
    v4 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        v5 = v4->f0x1c_32;
    }
    sub_1450cd8d0(v5);
    sub_145338ca0(1);
    sub_1450cc430();
    sub_1450ccb70();
    sub_1450cc560();
    sub_1453c8610();
    sub_1450d7cd0();
    sub_1450cc520();
    sub_1452155c0(*(uint64_u *)&g_14a02cf00, 0, 0);
    sub_140205be0(__noarg, __noarg, __noarg);
    sub_1450cc370();
    sub_1450cd9c0();
    sub_1450ce3f0();
    sub_14525bc80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cd6d0(*(uint64_u *)v2);
    sub_1450ccc50();
    sub_1451a5ad0();
    v6 = *(uint32_u *)(*(uint64_u *)&g_14855a258 + 12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc410(*(uint64_u *)v2, v6);
    if (a1 == 0) {
        sub_1450cc430();
    } else {
        sub_143752190();
    }
    sub_1409e2f10();
    sub_1409e2f40();
    sub_1450cc930();
    sub_1450ccb10();
    sub_1450cc400();
    sub_1450d05f0(3);
    sub_1450cc3c0(1);
    sub_1432b5730();
    sub_140205870();
    sub_1450cc660();
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)&g_148d422b8 + 40), *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40));
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d422d8 + 40));
    sub_1450cfe60(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cdf00(*(uint64_u *)v2);
    sub_14525bb80(*(uint64_u *)&g_14a02cf00);
    sub_145098230();
    sub_145098200();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc360(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    sub_1450d03b0(86);
    sub_1450cf470(0); return;
}

struct s_1425cfcd0_16 *sub_1425cfcd0(void)
{
    struct s_1452b8c20_3 *v1;
    void *v2, *v10;
    struct s_1425cfcd0_34 *v3, *v11;
    struct s_1425cfcd0_37 *v4;
    struct s_1425cfcd0_38 *v5;
    struct s_1425cfcd0_16 *v6, *v7, *v12, *v16;
    uint8_t v8, v9, v13;
    struct s_1425cfcd0_42 *v14;
    struct s_1425cfcd0_43 *v15;
    uint8_t local_30[8];

    v1 = (struct s_1452b8c20_3 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    *(uint64_u *)local_30 = 0;
    sub_1452b8c20(v3->f0x12a8_64, 0, local_30, v1, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v4 = *(ptr_u *)&g_147650420;
    if (v4 != NULL) {
        v5 = (struct s_1425cfcd0_38 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
            *(uint16_u *)&local_30[4] = v4->f0x16_16;
            *(uint32_u *)local_30 = v4->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 0, v5, local_30, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
        v8 = *(uint32_u *)&g_1468b6cd0;
        v9 = v7->f0x12742_8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
        }
    } else {
        v7 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
        v8 = *(uint32_u *)&g_1468b6cd0;
        v9 = v7->f0x12742_8;
    }
    v7->f0x12741_8 = 0;
    v7->f0x12742_8 = v8;
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = *(ptr_u *)v10;
    v11->f0x7bd_8 = 1;
    v11->f0x7af_8 = 1;
    sub_14008e9f0();
    sub_14060ecf0(sub_14523b600(), 0, 1);
    sub_14008e9f0();
    v11->f0x7af_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
        v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v12->f0x12741_8 = 0;
        v12->f0x12742_8 = v9;
        if (v13 == 0) {
            sub_1455db994();
            v12 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
        }
    } else {
        v12 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
        v12->f0x12741_8 = 0;
        v12->f0x12742_8 = v9;
    }
    v14 = *(ptr_u *)&g_147650418;
    if (v14 != NULL) {
        v15 = (struct s_1425cfcd0_43 *)v14->f0x8_64;
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v14->f0x1c_16;
            *(uint32_u *)local_30 = v14->f0x18_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v15, local_30, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v16 = (struct s_1425cfcd0_16 *)v3->f0x12a8_64;
    v16->f0x1237c_8 = 0;
    return v16;
}

void sub_1425cffa0(void)
{
    uint64_t v1;
    struct s_1425cffa0_35 *v2;
    struct s_1425cffa0_36 *v3;
    struct s_1425cffa0_37 *v4, *v7;
    struct s_1425cffa0_39 *v5;
    struct s_1425cffa0_40 *v6;
    struct s_1452b8c20_3 *v8;
    uint8_t local_20[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = (struct s_1425cffa0_35 *)sub_144e6b070();
    v3 = (struct s_1425cffa0_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = *(ptr_u *)v1;
        *(uint16_u *)&local_20[4] = v2->f0x1c_16;
        *(uint32_u *)local_20 = v2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, local_20, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)&g_1476503f8;
    v6 = (struct s_1425cffa0_40 *)v5->f0x8_64;
    if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7 = *(ptr_u *)v1;
        *(uint16_u *)&local_20[4] = v5->f0x1c_16;
        *(uint32_u *)local_20 = v5->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v6, local_20, 259);
    }
    *(uint64_u *)local_20 = sub_1452b8c10();
    v8 = *(ptr_u *)&g_149188b78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(*(uint64_u *)v1, 1, local_20, v8, 0, 0, 0, 1);
    sub_1425d01b0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v1, 28);
    sub_14008e9f0();
    sub_14060ecf0(sub_14523b600(), 1, 0);
    sub_1433704d0();
    sub_1433a2990(1);
    sub_1433a30c0(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v1);
    sub_1439dc220(0);
    sub_1425d0250();
    sub_14008e9f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v1 + 0x1237c) = 0;
    return;
}

void sub_1425d01b0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)&g_148770388 != 1) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    if (*(uint8_t *)(g_14877034c + v1) == 1) {
        v2 = *(uint32_u *)&g_14877038c;
        v3 = v2 != -1 ? v2 : (*(uint8_t *)(g_14877034e + v1) != 0 ? (uint32_t)((uint64_t)((*(uint8_t *)&g_14a9437ac & 1) == 0) * 3 + 1) : (uint32_t)*(uint8_t *)(g_14877034d + v1));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14248c0d0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v3); return;
    }
    return;
}

void sub_1425d0250(void)
{
    if (*(uint8_t *)&g_148770388 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14248c0d0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 0); return;
}

void sub_1425d02b0(void)
{
    void *v1, *v17, *v19, *v21;
    struct s_1452b8c20_3 *v2;
    uint64_t v3, v6, v20;
    uint8_t v4, v8, v16;
    struct s_1425d02b0_35 *v5, *v7;
    uint16_t v9, v12, v13, v18;
    struct s_1425d02b0_38 *v10;
    struct s_1425d02b0_39 *v11;
    struct s_1425d02b0_40 *v14;
    struct s_1425d02b0_41 *v15;
    uint8_t local_38[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)&g_1476503e0;
        v3 = *(uint64_u *)v1 + 4776;
        v4 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(ptr_u *)v3;
        v6 = sub_1452b8c10();
        if (v4 == 0) {
            sub_1455db994();
            v7 = v5;
            v5 = *(ptr_u *)v3;
        } else {
            v7 = v5;
        }
    } else {
        v2 = *(ptr_u *)&g_1476503e0;
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v3;
        v6 = sub_1452b8c10();
        v7 = v5;
    }
    *(uint64_u *)local_38 = v6;
    sub_1452b8c20(v5, v6 != 0, local_38, v2, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint8_t *)(*(uint64_u *)v3 + 0x12742);
    sub_1453b3b70(1.0f);
    v9 = *(uint16_u *)&g_1476504fe;
    if (v7->f0x1236e_16 != v9) {
        v7->f0x1236e_16 = v9;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v9) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    v10 = (struct s_1425d02b0_38 *)sub_144e6b070();
    v11 = (struct s_1425d02b0_39 *)v10->f0x8_64;
    v12 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(v11->f0x12_16 - 1) >= v12) {
        v13 = v12;
    } else {
        *(uint16_u *)&local_38[4] = v10->f0x1c_16;
        *(uint32_u *)local_38 = v10->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v11, local_38, 259);
        v13 = *(uint16_u *)&g_14a943ab8;
    }
    v14 = *(ptr_u *)&g_147650460;
    v15 = (struct s_1425d02b0_41 *)v14->f0x8_64;
    if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < v13) {
        *(uint16_u *)&local_38[4] = v14->f0x1c_16;
        *(uint32_u *)local_38 = v14->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v15, local_38, 259);
    }
    sub_1425d01b0(1);
    v16 = *(uint32_u *)&g_1468b6cc8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v3;
    *(uint8_t *)(v17 + 0x12741) = 0;
    *(uint8_t *)(v17 + 0x12742) = v16;
    v18 = (uint16_t)sub_14010a0b0();
    if (v7->f0x12378_16 != v18) {
        v7->f0x12378_16 = v18;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    v19 = (void *)*(uint64_t __seg_gs *)0x58;
    v20 = *(uint64_u *)v19 + 1969;
    *(uint8_t *)v20 = 1;
    sub_14008e9f0();
    sub_14060ecf0(sub_14523b600(), 0, 1);
    sub_1453b3b70(1.0f);
    sub_1433a2990(2);
    sub_1433a30c0(2);
    *(uint8_t *)v20 = 0;
    sub_1425d0250();
    sub_14008e9f0();
    if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)v3;
    *(uint8_t *)(v21 + 0x12741) = 0;
    *(uint8_t *)(v21 + 0x12742) = v8;
    v7->f0x1237c_8 = 0;
    return;
}

void sub_1425d0590(void)
{
    void *v1, *v17, *v19, *v21;
    struct s_1452b8c20_3 *v2;
    uint64_t v3, v6, v20;
    uint8_t v4, v8, v16;
    struct s_1425d0590_35 *v5, *v7;
    uint16_t v9, v12, v13, v18;
    struct s_1425d0590_38 *v10;
    struct s_1425d0590_39 *v11;
    struct s_1425d0590_40 *v14;
    struct s_1425d0590_41 *v15;
    uint8_t local_38[8];

    if (*(uint64_u *)&g_147650470 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)&g_1476503e0;
        v3 = *(uint64_u *)v1 + 4776;
        v4 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(ptr_u *)v3;
        v6 = sub_1452b8c10();
        if (v4 == 0) {
            sub_1455db994();
            v7 = v5;
            v5 = *(ptr_u *)v3;
        } else {
            v7 = v5;
        }
    } else {
        v2 = *(ptr_u *)&g_1476503e0;
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v3;
        v6 = sub_1452b8c10();
        v7 = v5;
    }
    *(uint64_u *)local_38 = v6;
    sub_1452b8c20(v5, v6 != 0, local_38, v2, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint8_t *)(*(uint64_u *)v3 + 0x12742);
    sub_1453b3b70(1.0f);
    v9 = *(uint16_u *)&g_1476504fe;
    if (v7->f0x1236e_16 != v9) {
        v7->f0x1236e_16 = v9;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v9) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    v10 = (struct s_1425d0590_38 *)sub_144e6b070();
    v11 = (struct s_1425d0590_39 *)v10->f0x8_64;
    v12 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(v11->f0x12_16 - 1) >= v12) {
        v13 = v12;
    } else {
        *(uint16_u *)&local_38[4] = v10->f0x1c_16;
        *(uint32_u *)local_38 = v10->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v11, local_38, 259);
        v13 = *(uint16_u *)&g_14a943ab8;
    }
    v14 = *(ptr_u *)&g_147650470;
    v15 = (struct s_1425d0590_41 *)v14->f0x8_64;
    if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < v13) {
        *(uint16_u *)&local_38[4] = v14->f0x1c_16;
        *(uint32_u *)local_38 = v14->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v15, local_38, 259);
    }
    sub_1425d01b0(1);
    v16 = *(uint32_u *)&g_1468b6cc8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v3;
    *(uint8_t *)(v17 + 0x12741) = 0;
    *(uint8_t *)(v17 + 0x12742) = v16;
    v18 = (uint16_t)sub_14010a0b0();
    if (v7->f0x12378_16 != v18) {
        v7->f0x12378_16 = v18;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    v19 = (void *)*(uint64_t __seg_gs *)0x58;
    v20 = *(uint64_u *)v19 + 1969;
    *(uint8_t *)v20 = 1;
    sub_14008e9f0();
    sub_14060ecf0(sub_14523b600(), 0, 1);
    *(uint8_t *)v20 = 0;
    sub_1425d0250();
    sub_14008e9f0();
    sub_1453b3b70(1.0f);
    if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)v3;
    *(uint8_t *)(v21 + 0x12741) = 0;
    *(uint8_t *)(v21 + 0x12742) = v8;
    v7->f0x1237c_8 = 0;
    return;
}

void sub_1425d0870(void)
{
    uint8_t v1, v2, v17, v18;
    uint64_t v3, v6, v11, v12, v13, v19, v20, v22, v23, v25, v26, v28;
    struct s_1425d0870_36 *v4, *v7;
    struct s_1452b8c20_3 *v5;
    struct s_1425d0870_37 *v8;
    struct s_1425d0870_38 *v9;
    uint16_t v10, v21, v27;
    struct s_1425d0870_40 *v14;
    void *v15;
    struct s_1425d0870_41 *v16;
    uint32_t v24;
    struct s_1425d0870_42 *v29;
    struct s_1425d0870_43 *v30;
    uint8_t local_30[8];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = *(ptr_u *)v3;
    v5 = (struct s_1452b8c20_3 *)sub_144e6b070();
    v6 = *(uint64_u *)&g_149188b60;
    if (v2 != 0) {
        v7 = v4;
    } else {
        sub_1455db994();
        v7 = *(ptr_u *)v3;
    }
    *(uint64_u *)local_30 = v6;
    sub_1452b8c20(v7, v6 != 0, local_30, v5, 0, 0, 0, 0);
    sub_1452d22e0(v4, 28);
    v8 = *(ptr_u *)&g_1476503f8;
    v9 = (struct s_1425d0870_38 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_30[4] = v8->f0x1c_16;
        *(uint32_u *)local_30 = v8->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v9, local_30, 259);
        v9 = *(ptr_u *)(*(uint64_u *)&g_1476503f8 + 8);
    }
    v10 = *(uint16_u *)&g_1476504cc;
    if (v10 != 0) {
        v11 = v9->f0x28_64;
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v4 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v4, v10, 0);
            *(uint16_u *)((void *)v4 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(ptr_u *)&g_147650480;
    sub_14517acd0(v14->f0xc68_64, v14->f0xc70_64, v4, *(uint64_u *)&g_1476504a0, *(uint8_t *)&g_14765048b, 0);
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v15 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v16 = (struct s_1425d0870_41 *)v4->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if ((v17 & 1) != 0) {
                v18 = v4->f0x12750_8;
                if (__builtin_expect(!!(v4->f0x1236c_8 != v18), 0)) {
                    v4->f0x1236c_8 = v18;
                    v19 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ec_8 == v18), 0)) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v4->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v21) {
                    v4->f0x1236e_16 = v21;
                    v22 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ee_16 == v21), 0)) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v4->f0x12520_64 = v23;
                }
            }
            if (__builtin_expect(!!((v17 & 8) != 0), 1)) {
                v24 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v24) {
                    v4->f0x12368_32 = v24;
                    v25 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123e8_32 == v24), 0)) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v4->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v27) {
                    v4->f0x12378_16 = v27;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    if (v4->f0x12330_64 != 0) {
        v4->f0x12330_64 = 0;
        v28 = v4->f0x12520_64;
        v4->f0x12520_64 = v4->f0x123b0_64 == 0 ? v28 & 0xfffffff37f46ffff : v28 | 0x480b90000;
    }
    sub_144fa7ab0(v4);
    v4->f0x1237c_8 = 0;
    v29 = (struct s_1425d0870_42 *)sub_144e6b070();
    if (v29 != NULL) {
        v30 = (struct s_1425d0870_43 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v29->f0x1c_16;
            *(uint32_u *)local_30 = v29->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v30, local_30, 275);
        }
    }
    return;
}

void sub_1425d0d00(void)
{
    void *v1;
    struct s_1452b8c20_3 *v2;
    uint8_t v3;
    uint64_t v4, v6;
    struct s_1425d0d00_35 *v5, *v7;
    uint64_t local_30;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)&g_1476503e0;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = *(uint64_u *)v1 + 4776;
        v5 = *(ptr_u *)v4;
        v6 = sub_1452b8c10();
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v7 = v5;
            v5 = *(ptr_u *)v4;
        } else {
            v7 = v5;
        }
    } else {
        v2 = *(ptr_u *)&g_1476503e0;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = sub_1452b8c10();
        v7 = v5;
    }
    local_30 = v6;
    sub_1452b8c20(v5, v6 != 0, &local_30, v2, 0, 0, 0, 0);
    sub_1425d01b0(2);
    sub_14008e9f0();
    sub_1433a2990(3);
    sub_1433a30c0(3);
    sub_14060ecf0(sub_14523b600(), 1, 0);
    sub_144fa7ab0(v7);
    sub_140e5e640();
    sub_1452d22e0(v7, 28);
    sub_14008e9f0();
    v7->f0x1237c_8 = 0;
    sub_1425d0250(); return;
}

void sub_1425d0e30(void)
{
    struct s_1425d0e30_34 *v1;
    struct s_1425d0e30_35 *v2;
    uint16_t v3, v5, v26, v32, v33, v34;
    struct s_1425d0e30_37 *v4;
    struct s_1425d0e30_39 *v6;
    struct s_1425d0e30_40 *v7;
    uint64_t v8, v11, v13, v20, v28, v29, v35, v36;
    struct s_1425d0e30_41 *v9, *v10;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v39;
    struct s_1425d0e30_43 *v22;
    uint32_t v23, v24, v27, v37, v38;
    struct s_1425d0e30_44 *v25;
    struct s_1425d0e30_45 *v30;
    uint8_t v31;
    uint8_t local_48[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_147650428;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1425d0e30_35 *)v1->f0x8_64;
    v3 = *(uint16_u *)&g_14a943ab8;
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2 == NULL) {
        v5 = v3;
    } else if ((uint16_t)(v2->f0x12_16 - 1) >= v3) {
        v5 = v3;
    } else {
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        sub_144dbce00(v4, 1, v2, local_48, 261);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v6 = *(ptr_u *)(*(uint64_u *)&g_147650460 + 8);
    if ((uint16_t)(v6->f0x12_16 - 1) < v5) {
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        sub_144dbce00(v4, 0, v6, local_48, 259);
    }
    v7 = *(ptr_u *)&g_147650480;
    v8 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14765048c << 2)) >> 15) & 0x1ff) * 24;
    v4->f0x12298_64 = v8;
    v9 = *(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3));
    v10 = (struct s_1425d0e30_41 *)v4->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v4->f0x10_64 = (uint64_t)v9;
        v4->f0x20_64 = v4->f0x20_64 | v11;
    }
    v22 = *(ptr_u *)(*(uint64_u *)&g_147650428 + 8);
    if (v22->f0x42_8 == 0) {
        return;
    }
    v23 = 0;
    do {
        v24 = v23 + 1;
        *(uint32_u *)local_48 = v24;
        sub_144e89080(v4, local_48, 1, 0);
        v26 = *(uint16_u *)&g_1476504c4;
        v25 = *(ptr_u *)&g_147650460;
        v27 = v25->f0x76_8 == 3 ? 1 : (uint32_t)v25->f0x74_16;
        if (v26 != 0) {
            v28 = (uint32_t)v26 >> 2;
            v25 = *(ptr_u *)(v25->f0x28_64 + ((uint64_t)(v27 * v24) << 3));
            v29 = (uint64_t)v4 + (v28 << 3) + 64;
            if (*(uint64_u *)v29 != (uint64_t)v25) {
                *(ptr_u *)v29 = v25;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
                ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v4, v26, 0,   &v25);
                *(uint16_u *)((void *)v4 + (v28 << 1) + 0x6200) = 0;
            }
        }
        v30 = *(ptr_u *)&g_147650428;
        v31 = v30->f0x76_8;
        if (v31 == 3) {
            v32 = 1;
        } else {
            v32 = v30->f0x74_16;
        }
        v33 = v32 / (uint16_t)((uint64_t)(v31 == 2) * 5 + 1);
        v34 = *(uint16_u *)&g_1476504ec;
        if (v34 != 0) {
            v35 = *(uint64_u *)(v30->f0x48_64 + ((uint64_t)(v33 * v23) << 3));
            v36 = (uint64_t)v4 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v36 != v35) {
                *(uint64_u *)v36 = v35;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
            }
        }
        v37 = (uint32_t)(sub_145151ee0(v22->f0x3a_16, (uint8_t)v23) + 7) >> 3;
        v38 = (uint32_t)(sub_145151ee0(v22->f0x38_16, (uint8_t)v23) + 7);
        v4->f0x121a4_8 = 1;
        sub_140056a20(v4, v38 >> 3, v37, 1);
        if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) != 0) goto continue_b46;
        if ((uint8_t)sub_144e88f60(v4) == 0) goto continue_b46;
        v39 = (void *)v4->f0x12198_64;
        while ((*(uint32_u *)v39 & 0xe000000) != 0x2000000) {
            sub_140037a50(v39, 0, 1);
        }
        sub_140056cb0(v4, __noarg, __noarg);
    continue_b46:
        v23 = v24;
    } while (v23 < v22->f0x42_8);
    return;
}

void sub_1425d1230(void)
{
    uint64_t v1, v2, v3, v5, v35, v38;
    void *v4;
    struct s_1425d1230_35 *v6, *v8, *v13, *v16, *v19, *v22, *v25, *v27, *v28, *v30, *v39, *v45, *v48;
    uint8_t v7, v9, v10, v31, v32, v33, v40;
    struct s_1425d1230_43 *v11;
    struct s_1425d1230_44 *v12;
    struct s_1425d1230_47 *v14;
    struct s_1425d1230_48 *v15;
    struct s_1425d1230_51 *v17;
    struct s_1425d1230_52 *v18;
    struct s_1425d1230_55 *v20;
    struct s_1425d1230_56 *v21;
    struct s_1425d1230_58 *v23;
    struct s_1425d1230_59 *v24;
    struct s_1425d1230_61 *v26;
    struct s_1425d1230_63 *v29;
    struct s_1425d1230_83 *v34;
    struct s_1452b8c20_3 *v36;
    struct s_1425d1230_34 *v37;
    struct s_1425d1230_69 *v41;
    struct s_1425d1230_70 *v42;
    struct s_1425d1230_72 *v43;
    struct s_1425d1230_73 *v44;
    struct s_1425d1230_75 *v46;
    struct s_1425d1230_76 *v47;
    uint8_t local_58[32];
    uint8_t local_30[6];

    sub_142019040();
    v2 = *(uint64_u *)&g_147650408;
    v1 = *(uint64_u *)&g_1476503d8;
    *(uint64_u *)local_58 = *(uint64_u *)&g_147650430;
    *(uint64_u *)&local_58[8] = v1;
    *(uint64_u *)&local_58[16] = v2;
    v3 = *(uint64_u *)&g_1476503f8;
    *(uint64_u *)&local_58[24] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_1452b8c20(*(uint64_u *)v5, 4, local_58, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v6->f0x1237c_8 = 0;
        if (v7 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
    } else {
        v6 = *(ptr_u *)v5;
        v6->f0x1237c_8 = 0;
    }
    sub_1452b8c20(v6, 1, &g_147650440, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)v5;
        v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v8->f0x1237c_8 = 0;
        if (v9 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)v5;
        }
    } else {
        v8 = *(ptr_u *)v5;
        v8->f0x1237c_8 = 0;
    }
    sub_1452b8c20(v8, 1, &g_147650450, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v5 + 0x1237c) = 0;
        if (v10 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint8_t *)(*(uint64_u *)v5 + 0x1237c) = 0;
    }
    v11 = *(ptr_u *)&g_147650448;
    if (v11 != NULL) {
        v12 = (struct s_1425d1230_44 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = *(ptr_u *)v5;
            *(uint16_u *)&local_58[4] = v11->f0x16_16;
            *(uint32_u *)local_58 = v11->f0x12_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 0, v12, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v14 = *(ptr_u *)&g_147650438;
    if (v14 != NULL) {
        v15 = (struct s_1425d1230_48 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v16 = *(ptr_u *)v5;
            *(uint16_u *)&local_58[4] = v14->f0x16_16;
            *(uint32_u *)local_58 = v14->f0x12_32;
            v16->f0x121a4_8 = 1;
            sub_144dbce00(v16, 0, v15, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v17 = *(ptr_u *)&g_147650400;
    if (v17 != NULL) {
        v18 = (struct s_1425d1230_52 *)v17->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v19 = *(ptr_u *)v5;
            *(uint16_u *)&local_58[4] = v17->f0x16_16;
            *(uint32_u *)local_58 = v17->f0x12_32;
            v19->f0x121a4_8 = 1;
            sub_144dbce00(v19, 0, v18, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v20 = *(ptr_u *)&g_147650458;
    if (v20 != NULL) {
        v21 = (struct s_1425d1230_56 *)v20->f0x8_64;
        if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v22 = *(ptr_u *)v5;
            *(uint16_u *)&local_58[4] = v20->f0x16_16;
            *(uint32_u *)local_58 = v20->f0x12_32;
            v22->f0x121a4_8 = 1;
            sub_144dbce00(v22, 0, v21, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (struct s_1425d1230_58 *)sub_144e6b070();
    v24 = (struct s_1425d1230_59 *)v23->f0x8_64;
    if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v25 = *(ptr_u *)v5;
        *(uint16_u *)&local_58[4] = v23->f0x1c_16;
        *(uint32_u *)local_58 = v23->f0x18_32;
        v25->f0x121a4_8 = 1;
        sub_144dbce00(v25, 0, v24, local_58, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (struct s_1425d1230_61 *)sub_14327be10();
    if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v27 = *(ptr_u *)v5;
        v27->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v27, 0, v26, local_58, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)v5;
    v29 = (struct s_1425d1230_63 *)sub_1453bbad0();
    if (v29 != NULL && (uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v28->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v28, 1, v29, local_58, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v30 = *(ptr_u *)v5;
        v31 = *(uint32_u *)&g_1468b6cc4;
        v32 = v30->f0x12742_8;
        v33 = 0;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)&g_1468b6cc4;
            v30 = *(ptr_u *)v5;
            v32 = v30->f0x12742_8;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                v33 = 0;
            } else {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v30 = *(ptr_u *)v5;
                v33 = v34->f0x8_8 == 0;
            }
        } else {
            v30 = *(ptr_u *)v5;
            v31 = *(uint32_u *)&g_1468b6cc4;
            v32 = v30->f0x12742_8;
            v33 = 0;
        }
    }
    v30->f0x12741_8 = 0;
    v30->f0x12742_8 = v31;
    v35 = *(uint64_u *)&g_147650408;
    v36 = *(ptr_u *)&g_149188b78;
    *(uint64_u *)local_58 = *(uint64_u *)&g_1476503d8;
    v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v38 = *(uint64_u *)&g_149188c40;
    *(uint64_u *)&local_58[8] = v35;
    v37->f0x7b3_8 = 1;
    *(uint64_u *)&local_58[16] = v38;
    if (v33 != 0) {
        sub_1455db994();
        v30 = *(ptr_u *)v5;
    }
    sub_1452b8c20(v30, 3, local_58, v36, 0, 0, 0, 1);
    sub_14008e9f0();
    sub_14060ecf0(sub_14523b600(), 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v5);
    sub_1439dc220(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v5, 27);
    sub_1433a2990(0);
    sub_14008e9f0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v39 = *(ptr_u *)v5;
        v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v39->f0x12741_8 = 0;
        v39->f0x12742_8 = v32;
        v37->f0x7b3_8 = 0;
        if (v40 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)v5;
        }
    } else {
        v39 = *(ptr_u *)v5;
        v39->f0x12741_8 = 0;
        v39->f0x12742_8 = v32;
        v37->f0x7b3_8 = 0;
    }
    v41 = *(ptr_u *)&g_147650408;
    v42 = (struct s_1425d1230_70 *)v41->f0x8_64;
    if ((uint16_t)((uint32_t)v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_30[4] = v41->f0x1c_16;
        *(uint32_u *)local_30 = v41->f0x18_32;
        v39->f0x121a4_8 = 1;
        sub_144dbce00(v39, 0, v42, local_30, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(ptr_u *)&g_1476503f8;
    v44 = (struct s_1425d1230_73 *)v43->f0x8_64;
    if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v45 = *(ptr_u *)v5;
        *(uint16_u *)&local_30[4] = v43->f0x1c_16;
        *(uint32_u *)local_30 = v43->f0x18_32;
        v45->f0x121a4_8 = 1;
        sub_144dbce00(v45, 0, v44, local_30, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = *(ptr_u *)&g_1476503d8;
    v47 = (struct s_1425d1230_76 *)v46->f0x8_64;
    if ((uint16_t)(v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v48 = *(ptr_u *)v5;
        *(uint16_u *)&local_30[4] = v46->f0x1c_16;
        *(uint32_u *)local_30 = v46->f0x18_32;
        v48->f0x121a4_8 = 1;
        sub_144dbce00(v48, 0, v47, local_30, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        return;
    }
    sub_1455db994();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        return;
    }
    sub_1455db994();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994(); return;
            }
        }
    }
    return;
}

void sub_1425d1b70(void)
{
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1972) = 1;
    sub_144f12be0(); return;
}

void sub_1425d1b90(void)
{
    sub_144f12be0();
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1972) = 0;
    return;
}

uint64_t sub_1425d1bc0(uint8_t a1)
{
    bool v1;
    void *v2, *v4, *v5;
    uint8_t v3, v6;

    v1 = (uint8_t)sub_144f5de40() != 0;
    if (!v1) {
        v2 = (void *)sub_144e555a0();
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    }
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 == 0) {
        v4 = (void *)&g_1468b6cc8;
        v5 = (void *)&g_1468b6cc4;
    } else {
        v4 = (void *)&g_1468b6cd8;
        v5 = (void *)&g_1468b6cd4;
    }
    v6 = *(uint32_u *)(v1 ? (uint64_t)v5 : (uint64_t)v4);
    if (v3 == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v2 + 0x12741) = 0;
    *(uint8_t *)(v2 + 0x12742) = v6;
    return (uint64_t)v2;
}

void sub_1425d1c60(uint8_t a1)
{
    void *v1, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v31, *v34;
    uint64_t v2, v9, v10, v11, v14, v15, v18, v21, v23, v30, v32, v33, v35, v40;
    struct s_1425d1c60_35 *v3, *v36, *v45;
    struct s_1425d1c60_37 *v4;
    struct s_1425d1c60_38 *v5;
    struct s_1425d1c60_40 *v6;
    struct s_1425d1c60_41 *v7;
    uint16_t v8, v13, v43, v44;
    struct s_1425d1c60_44 *v12;
    struct s_1425d1c60_45 *v16;
    struct s_1425d1c60_46 *v17;
    struct s_1425d1c60_47 *v19, *v20;
    struct s_1425d1c60_50 *v37;
    struct s_1425d1c60_51 *v38;
    uint8_t v39;
    struct s_1425d1c60_53 *v41;
    struct s_1425d1c60_54 *v42;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 112);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v2;
    if (a1 != 0) {
        sub_1452d22e0(v3, 28);
        v4 = *(ptr_u *)&g_1476503d8;
        v5 = (struct s_1425d1c60_38 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v4->f0x1c_16;
            *(uint32_u *)local_38 = v4->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, local_38, 259);
        }
        v6 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_1476503e8 + 72);
        if (v6 != NULL) {
            v7 = (struct s_1425d1c60_41 *)v6->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v6->f0x16_16;
                *(uint32_u *)local_38 = v6->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v7, local_38, 261);
            }
        }
        v8 = *(uint16_u *)&g_1476504c0;
        if (v8 != 0) {
            v9 = (uint32_t)v8 >> 2;
            v10 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1476503d8 + 8) + 40);
            v11 = (uint64_t)v3 + (v9 << 3) + 64;
            if (*(uint64_u *)v11 != v10) {
                *(uint64_u *)v11 = v10;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
                sub_144d9dcb0(v3, v8, 0);
                *(uint16_u *)((void *)v3 + (v9 << 1) + 0x6200) = 0;
            }
        }
        v12 = *(ptr_u *)&g_1476503e8;
        v13 = *(uint16_u *)&g_1476504ee;
        if (v13 != 0) {
            v14 = *(uint64_u *)v12->f0x48_64;
            v15 = (uint64_t)v3 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v15 != v14) {
                *(uint64_u *)v15 = v14;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
            }
        }
        v17 = (struct s_1425d1c60_46 *)v12->f0x8_64;
        v16 = *(ptr_u *)&g_147650480;
        v18 = v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v16->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147650489 << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v18;
        v19 = *(ptr_u *)(v16->f0xc60_64 + ((uint64_t)*(uint8_t *)(v18 + 5) << 3));
        v20 = (struct s_1425d1c60_47 *)v3->f0x10_64;
        if (v20 != v19) {
            if (v19 == NULL || v20 == NULL) {
                v21 = 0x700002f0ff;
            } else {
                v22 = (void *)v20->f0xe8_64;
                if (v22 == NULL) {
                    v23 = 4113;
                } else {
                    v24 = (void *)v19->f0xe8_64;
                    if (v24 == NULL) {
                        v23 = 4113;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                        v23 = 4113;
                    } else if (v19->f0x108_8 != v20->f0x108_8) {
                        v23 = 4113;
                    } else {
                        v23 = 0;
                    }
                }
                v25 = (void *)v20->f0xf0_64;
                if (v25 == NULL) {
                    v23 = v23 | 0x2022;
                } else {
                    v26 = (void *)v19->f0xf0_64;
                    if (v26 == NULL) {
                        v23 = v23 | 0x2022;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                        v23 = v23 | 0x2022;
                    } else if (v19->f0x109_8 != v20->f0x109_8) {
                        v23 = v23 | 0x2022;
                    }
                }
                v27 = (void *)v20->f0xf8_64;
                if (v27 == NULL) {
                    v23 = v23 | 0x4044;
                } else {
                    v28 = (void *)v19->f0xf8_64;
                    if (v28 == NULL) {
                        v23 = v23 | 0x4044;
                    } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                        v23 = v23 | 0x4044;
                    } else if (v19->f0x10a_8 != v20->f0x10a_8) {
                        v23 = v23 | 0x4044;
                    }
                }
                v29 = (void *)v20->f0x100_64;
                if (v29 == NULL) {
                    v30 = v23 | 0x8088;
                    v21 = v30 | 0x20000;
                } else {
                    v31 = (void *)v19->f0x100_64;
                    if (v31 == NULL) {
                        v23 = v23 | 0x8088;
                    } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                        v23 = v23 | 0x8088;
                    } else if (v19->f0x10b_8 != v20->f0x10b_8) {
                        v23 = v23 | 0x8088;
                    }
                    v21 = v23 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v19;
            v3->f0x20_64 = v3->f0x20_64 | v21;
        }
        v32 = sub_145151ee0(v17->f0x3a_16, 0);
        v33 = sub_145151ee0(v17->f0x38_16, 0);
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, (uint32_t)v33, (uint32_t)v32, 1);
        if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v34 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v34, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_144fa7ab0(v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v35 == 1) {
        *(uint8_t *)v35 = 0;
    }
    sub_1409f4920();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(ptr_u *)v2;
    v37 = (struct s_1425d1c60_50 *)sub_1452b8c10();
    if (v37 != NULL) {
        v38 = (struct s_1425d1c60_51 *)v37->f0x8_64;
        if ((uint16_t)(v38->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v37->f0x1c_16;
            *(uint32_u *)local_38 = v37->f0x18_32;
            v36->f0x121a4_8 = 1;
            sub_144dbce00(v36, 0, v38, local_38, 270);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(uint8_t *)(*(uint64_u *)v2 + 0x12742);
    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1968;
    *(uint8_t *)v40 = 1;
    sub_142053670(a1);
    v41 = *(ptr_u *)&g_1476503d8;
    v42 = (struct s_1425d1c60_54 *)v41->f0x8_64;
    if ((uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_38[4] = v41->f0x1c_16;
        *(uint32_u *)local_38 = v41->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v42, local_38, 259);
    }
    v43 = *(uint16_u *)&g_149dd6f42;
    if (v3->f0x12378_16 != v43) {
        v3->f0x12378_16 = v43;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v44 = *(uint16_u *)&g_1490a2e78;
    if (v3->f0x1236e_16 != v44) {
        v3->f0x1236e_16 = v44;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v44) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(ptr_u *)v2;
    v45->f0x12741_8 = 0;
    v45->f0x12742_8 = v39;
    sub_1425cffa0();
    *(uint8_t *)v40 = 0;
    sub_142053670(0); return;
}

void sub_1425d21f0(uint32_t a1)
{
    void *v1, *v15, *v60, *v90, *v92, *v93, *v94, *v95, *v96, *v97, *v99, *v102, *v110, *v112, *v113,
        *v114, *v115, *v116, *v117, *v119, *v137;
    uint64_t v2, v9, v10, v11, v19, v20, v22, v23, v25, v26, v28, v37, v38, v41, v43, v44, v45, v48, v62,
        v63, v64, v65, v68, v69, v70, v73, v74, v75, v78, v79, v81, v82, v83, v86, v89, v91, v98, v106,
        v109, v111, v118, v124, v125, v131, v132, v135, v144;
    struct s_1425d21f0_35 *v3, *v13;
    uint8_t v4, v5, v17, v18, v55, v56, v127, v139, v141;
    struct s_1425d21f0_38 *v6;
    struct s_1425d21f0_39 *v7;
    uint16_t v8, v21, v27, v40, v42, v58, v59, v61, v66, v67, v71, v72, v76, v77, v80, v122, v128, v129,
        v130;
    struct s_1452b8c20_3 *v12;
    struct s_1425d21f0_42 *v14;
    struct s_1425d21f0_43 *v16;
    uint32_t v24, v34, v35, v36, v39, v51, v54, v100, v101, v121, v123, v133, v136;
    struct s_1425d21f0_44 *v29;
    struct s_1425d21f0_45 *v30;
    struct s_1425d21f0_46 *v31;
    bool v32, v57;
    struct s_1425d21f0_48 *v33;
    struct s_1425d21f0_53 *v46;
    struct s_1425d21f0_54 *v47;
    struct s_1425d21f0_55 *v49;
    struct s_1425d21f0_56 *v50, *v85;
    struct s_1425d21f0_57 *v52;
    struct s_1425d21f0_58 *v53;
    struct s_1425d21f0_59 *v84;
    struct s_1425d21f0_60 *v87, *v88, *v107, *v108;
    struct s_1425d21f0_62 *v103;
    struct s_1425d21f0_64 *v104;
    struct s_1425d21f0_65 *v105;
    struct s_1425d21f0_66 *v120;
    struct s_1425d21f0_68 *v126;
    struct s_1425d21f0_70 *v134;
    struct s_1425d21f0_72 *v138;
    struct s_1425d21f0_74 *v140, *v142, *v145;
    struct s_1452b8c20_3 *v143;
    uint8_t local_99;
    uint8_t local_98[16];
    uint8_t local_88[68];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 115);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v2;
    sub_1452d22e0(v3, 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)(*(uint64_u *)v2 + 0x12742);
    v5 = v4;
    v6 = *(ptr_u *)&g_1476503d8;
    v7 = (struct s_1425d21f0_39 *)v6->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_88[4] = v6->f0x1c_16;
        *(uint32_u *)local_88 = v6->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v7, local_88, 259);
        v7 = *(ptr_u *)(*(uint64_u *)&g_1476503d8 + 8);
    }
    v8 = *(uint16_u *)&g_1476504c0;
    if (v8 != 0) {
        v9 = v7->f0x28_64;
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)v3 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v3, v8, 0);
            *(uint16_u *)((void *)v3 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(ptr_u *)&g_1476503e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v2;
    *(uint64_u *)local_88 = 0;
    sub_1452b8c20(v13, 0, local_88, v12, 0, 1, 1, 0);
    v14 = *(ptr_u *)&g_147650480;
    sub_14517acd0(v14->f0xc68_64, v14->f0xc70_64, v3, *(uint64_u *)&g_147650498, *(uint8_t *)&g_147650488, 0);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) != 0), 1)) {
            v15 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v3->f0x1237c_8 = 0;
    v16 = (struct s_1425d21f0_43 *)v3->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if (__builtin_expect(!!((v17 & 1) != 0), 0)) {
                v18 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v18) {
                    v3->f0x1236c_8 = v18;
                    v19 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v18), 0)) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v3->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v21) {
                    v3->f0x1236e_16 = v21;
                    v22 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v21), 0)) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v3->f0x12520_64 = v23;
                }
            }
            if (__builtin_expect(!!((v17 & 8) != 0), 1)) {
                v24 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v24) {
                    v3->f0x12368_32 = v24;
                    v25 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v24), 0)) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v3->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v27) {
                    v3->f0x12378_16 = v27;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v28 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v28 & 0xfffffff37f46ffff : v28 | 0x480b90000;
    }
    if ((uint8_t)a1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140369a50(*(uint64_u *)v2, 119);
    } else {
        v29 = *(ptr_u *)&g_147650460;
        *(uint64_u *)&local_98[8] = v2;
        local_99 = v4;
        v30 = *(ptr_u *)&g_147650428;
        v31 = (struct s_1425d21f0_46 *)v29->f0x8_64;
        v32 = v30 == NULL;
        v33 = *(ptr_u *)(*(uint64_u *)&g_1476503e8 + 8);
        *(v256_u *)&local_88[24] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        v34 = (uint32_t)sub_145151ee0(v31->f0x3a_16, 1);
        *(uint32_u *)local_88 = (uint32_t)sub_145151ee0(v31->f0x38_16, 1);
        *(uint32_u *)&local_88[4] = v34;
        v35 = (uint32_t)sub_145151ee0(v33->f0x3a_16, 1);
        *(uint32_u *)&local_88[8] = (uint32_t)sub_145151ee0(v33->f0x38_16, 1);
        *(uint32_u *)&local_88[12] = v35;
        *(uint32_u *)&local_88[56] = *(uint8_t *)&g_14765050d;
        *(uint32_u *)&local_88[60] = ((uint8_t)sub_1425d3310() ^ 1) | v32;
        *(uint32_u *)&local_88[64] = 0x3f7ae148;
        v36 = v31->f0x38_32;
        *(uint64_u *)&local_88[16] = (uint16_t)v36 | ((uint64_t)(v36 >> 16) << 32);
        *(uint64_u *)&local_88[24] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v36)));
        if (v32) {
            v37 = 0;
            v38 = 0;
        } else {
            v39 = *(uint32_u *)(v30->f0x8_64 + 56);
            v37 = (uint16_t)v39 | ((uint64_t)(v39 >> 16) << 32);
            v38 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v39)));
        }
        v40 = *(uint16_u *)&g_1476504b6;
        *(uint64_u *)&local_88[32] = v37;
        *(uint64_u *)&local_88[40] = v38;
        if (v40 != 0) {
            v41 = (uint32_t)v40 >> 2;
            sub_144da8e20(v3, v40, sub_144e3d460(v3, v40, local_88, 72));
            *(uint16_u *)((void *)v3 + (v41 << 1) + 0x70c0) = 0;
        }
        v42 = *(uint16_u *)&g_1476504c8;
        if (v42 != 0) {
            v43 = (uint32_t)v42 >> 2;
            v44 = *(uint64_u *)(*(uint64_u *)&g_147650478 + 40);
            v45 = (uint64_t)v3 + (v43 << 3) + 64;
            if (*(uint64_u *)v45 != v44) {
                *(uint64_u *)v45 = v44;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
                sub_144d9dcb0(v3, v42, 0);
                *(uint16_u *)((void *)v3 + (v43 << 1) + 0x6200) = 0;
            }
        }
        v46 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_1476503e8 + 40);
        v47 = (struct s_1425d21f0_54 *)v46->f0x8_64;
        if ((v47->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v47->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b47;
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            v48 = (uint64_t)local_98;
        } else {
            if ((uint16_t)(v47->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b47;
            *(uint16_u *)&local_98[4] = v46->f0x16_16;
            *(uint32_u *)local_98 = v46->f0x12_32;
            v3->f0x121a4_8 = 1;
            v48 = (uint64_t)local_98;
        }
        sub_144dbce00(v3, 0, v47, v48, 259);
    L_b47:
        v49 = *(ptr_u *)&g_1476503e8;
        v50 = (struct s_1425d21f0_56 *)v49->f0x8_64;
        if (v50->f0x42_8 >= 2) {
            v51 = 1;
            do {
                v52 = *(ptr_u *)(v49->f0x28_64 + ((uint64_t)((v49->f0x76_8 == 3 ? 1 : (uint32_t)v49->f0x74_16) * v51) << 3));
                if (v52 == NULL) goto continue_b52;
                v53 = (struct s_1425d21f0_58 *)v52->f0x8_64;
                if ((uint16_t)((uint32_t)v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_98[4] = v52->f0x16_16;
                    *(uint32_u *)local_98 = v52->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v53, local_98, 261);
                    v49 = *(ptr_u *)&g_1476503e8;
                }
            continue_b52:
                v54 = v51 + 1;
                v55 = *(uint8_t *)(v49->f0x8_64 + 66);
                v51 = v54;
            } while (v51 < v55);
            v50 = (struct s_1425d21f0_56 *)(uint64_t)v55;
        }
        v56 = v49->f0x76_8;
        v57 = v56 == 3;
        if (v57) {
            v58 = 1;
        } else {
            v58 = v49->f0x74_16;
        }
        v59 = (uint64_t)(v56 == 2) * 5 + 1;
        v60 = (void *)v49->f0x48_64;
        v62 = v58 / v59;
        v61 = *(uint16_u *)&g_1476504f0;
        if (v61 != 0) {
            v63 = *(uint64_u *)(v60 + (v62 << 3));
            v64 = (uint64_t)v3 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v64 != v63) {
                *(uint64_u *)v64 = v63;
                v65 = (uint64_t)16 << ((uint8_t)v61 & 3);
                v3->f0x20_64 = v3->f0x20_64 | v65;
                if (v57) {
                    v66 = 1;
                } else {
                    v66 = v49->f0x74_16;
                }
                v60 = (void *)v49->f0x48_64;
                v62 = v66 / v59;
            }
        }
        v67 = *(uint16_u *)&g_1476504f2;
        if (v67 != 0) {
            v68 = *(uint64_u *)(v60 + ((uint32_t)v62 << 4));
            v69 = (uint64_t)v3 + ((uint64_t)((uint32_t)v67 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v69 != v68) {
                *(uint64_u *)v69 = v68;
                v70 = (uint64_t)16 << ((uint8_t)v67 & 3);
                v3->f0x20_64 = v3->f0x20_64 | v70;
                if (v57) {
                    v71 = 1;
                } else {
                    v71 = v49->f0x74_16;
                }
                v60 = (void *)v49->f0x48_64;
                v62 = v71 / v59;
            }
        }
        v72 = *(uint16_u *)&g_1476504f4;
        if (v72 != 0) {
            v73 = *(uint64_u *)(v60 + v62 * 24);
            v74 = (uint64_t)v3 + ((uint64_t)((uint32_t)v72 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v74 != v73) {
                *(uint64_u *)v74 = v73;
                v75 = (uint64_t)16 << ((uint8_t)v72 & 3);
                v3->f0x20_64 = v3->f0x20_64 | v75;
                if (v57) {
                    v76 = 1;
                } else {
                    v76 = v49->f0x74_16;
                }
                v60 = (void *)v49->f0x48_64;
                v62 = v76 / v59;
            }
        }
        v77 = *(uint16_u *)&g_1476504f6;
        if (v77 != 0) {
            v78 = *(uint64_u *)(v60 + ((uint32_t)v62 << 5));
            v79 = (uint64_t)v3 + ((uint64_t)((uint32_t)v77 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v79 != v78) {
                *(uint64_u *)v79 = v78;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v77 & 3));
            }
        }
        v80 = *(uint16_u *)&g_1476504d0;
        if (v80 != 0) {
            v81 = (uint32_t)v80 >> 2;
            v82 = *(uint64_u *)v49->f0x28_64;
            v83 = (uint64_t)v3 + (v81 << 3) + 64;
            if (*(uint64_u *)v83 != v82) {
                *(uint64_u *)v83 = v82;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v80 & 3));
                sub_144d9dcb0(v3, v80, 0);
                *(uint16_u *)((void *)v3 + (v81 << 1) + 0x6200) = 0;
                v49 = *(ptr_u *)&g_1476503e8;
            }
        }
        v84 = *(ptr_u *)&g_147650480;
        v85 = (struct s_1425d21f0_56 *)v49->f0x8_64;
        v86 = v84->f0xc70_64 + (uint64_t)((*(uint32_u *)(v84->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147650489 << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v86 + 24;
        v87 = *(ptr_u *)(v84->f0xc60_64 + ((uint64_t)*(uint8_t *)(v86 + 29) << 3));
        v88 = (struct s_1425d21f0_60 *)v3->f0x10_64;
        if (v88 != v87) {
            if (v87 == NULL || v88 == NULL) {
                v89 = 0x700002f0ff;
            } else {
                v90 = (void *)v88->f0xe8_64;
                if (v90 == NULL) {
                    v91 = 4113;
                } else {
                    v92 = (void *)v87->f0xe8_64;
                    if (v92 == NULL) {
                        v91 = 4113;
                    } else if (*(uint64_u *)v90 != *(uint64_u *)v92) {
                        v91 = 4113;
                    } else if (v87->f0x108_8 != v88->f0x108_8) {
                        v91 = 4113;
                    } else {
                        v91 = 0;
                    }
                }
                v93 = (void *)v88->f0xf0_64;
                if (v93 == NULL) {
                    v91 = v91 | 0x2022;
                } else {
                    v94 = (void *)v87->f0xf0_64;
                    if (v94 == NULL) {
                        v91 = v91 | 0x2022;
                    } else if (*(uint64_u *)v93 != *(uint64_u *)v94) {
                        v91 = v91 | 0x2022;
                    } else if (v87->f0x109_8 != v88->f0x109_8) {
                        v91 = v91 | 0x2022;
                    }
                }
                v95 = (void *)v88->f0xf8_64;
                if (v95 == NULL) {
                    v91 = v91 | 0x4044;
                } else {
                    v96 = (void *)v87->f0xf8_64;
                    if (v96 == NULL) {
                        v91 = v91 | 0x4044;
                    } else if (*(uint64_u *)v95 != *(uint64_u *)v96) {
                        v91 = v91 | 0x4044;
                    } else if (v87->f0x10a_8 != v88->f0x10a_8) {
                        v91 = v91 | 0x4044;
                    }
                }
                v97 = (void *)v88->f0x100_64;
                if (v97 == NULL) {
                    v98 = v91 | 0x8088;
                    v89 = v98 | 0x20000;
                } else {
                    v99 = (void *)v87->f0x100_64;
                    if (v99 == NULL) {
                        v91 = v91 | 0x8088;
                    } else if (*(uint64_u *)v97 != *(uint64_u *)v99) {
                        v91 = v91 | 0x8088;
                    } else if (v87->f0x10b_8 != v88->f0x10b_8) {
                        v91 = v91 | 0x8088;
                    }
                    v89 = v91 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v87;
            v3->f0x20_64 = v3->f0x20_64 | v89;
        }
        v100 = (uint32_t)(sub_145151ee0(v85->f0x3a_16, 1) + 7) >> 3;
        v101 = (uint32_t)(sub_145151ee0(v85->f0x38_16, 1) + 7);
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, v101 >> 3, v100, 1);
        if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v102 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v102 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v102, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        v103 = *(ptr_u *)(*(uint64_u *)&g_1476503e8 + 8);
        if ((uint16_t)(v103->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v3, 0, v103, local_98, 259);
        }
        v104 = *(ptr_u *)(*(uint64_u *)&g_1476503f0 + 8);
        if (v104 != NULL && (uint16_t)(v104->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v3, 0, v104, local_98, 261);
        }
        v105 = *(ptr_u *)&g_147650480;
        v106 = v105->f0xc70_64 + (uint64_t)((*(uint32_u *)(v105->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14765048a << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v106;
        v107 = *(ptr_u *)(v105->f0xc60_64 + ((uint64_t)*(uint8_t *)(v106 + 5) << 3));
        v108 = (struct s_1425d21f0_60 *)v3->f0x10_64;
        if (v108 != v107) {
            if (v107 == NULL || v108 == NULL) {
                v109 = 0x700002f0ff;
            } else {
                v110 = (void *)v108->f0xe8_64;
                if (v110 == NULL) {
                    v111 = 4113;
                } else {
                    v112 = (void *)v107->f0xe8_64;
                    if (v112 == NULL) {
                        v111 = 4113;
                    } else if (*(uint64_u *)v110 != *(uint64_u *)v112) {
                        v111 = 4113;
                    } else if (v107->f0x108_8 != v108->f0x108_8) {
                        v111 = 4113;
                    } else {
                        v111 = 0;
                    }
                }
                v113 = (void *)v108->f0xf0_64;
                if (v113 == NULL) {
                    v111 = v111 | 0x2022;
                } else {
                    v114 = (void *)v107->f0xf0_64;
                    if (v114 == NULL) {
                        v111 = v111 | 0x2022;
                    } else if (*(uint64_u *)v113 != *(uint64_u *)v114) {
                        v111 = v111 | 0x2022;
                    } else if (v107->f0x109_8 != v108->f0x109_8) {
                        v111 = v111 | 0x2022;
                    }
                }
                v115 = (void *)v108->f0xf8_64;
                if (v115 == NULL) {
                    v111 = v111 | 0x4044;
                } else {
                    v116 = (void *)v107->f0xf8_64;
                    if (v116 == NULL) {
                        v111 = v111 | 0x4044;
                    } else if (*(uint64_u *)v115 != *(uint64_u *)v116) {
                        v111 = v111 | 0x4044;
                    } else if (v107->f0x10a_8 != v108->f0x10a_8) {
                        v111 = v111 | 0x4044;
                    }
                }
                v117 = (void *)v108->f0x100_64;
                if (v117 == NULL) {
                    v118 = v111 | 0x8088;
                    v109 = v118 | 0x20000;
                } else {
                    v119 = (void *)v107->f0x100_64;
                    if (v119 == NULL) {
                        v111 = v111 | 0x8088;
                    } else if (*(uint64_u *)v117 != *(uint64_u *)v119) {
                        v111 = v111 | 0x8088;
                    } else if (v107->f0x10b_8 != v108->f0x10b_8) {
                        v111 = v111 | 0x8088;
                    }
                    v109 = v111 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v107;
            v3->f0x20_64 = v3->f0x20_64 | v109;
        }
        v120 = *(ptr_u *)&g_1476503e8;
        if (*(uint8_t *)(v120->f0x8_64 + 66) != 0) {
            v121 = 0;
            do {
                v122 = *(uint16_u *)&g_1476504d0;
                v123 = v120->f0x76_8 == 3 ? 1 : (uint32_t)v120->f0x74_16;
                if (v122 != 0) {
                    v124 = (uint32_t)v122 >> 2;
                    v120 = *(ptr_u *)(v120->f0x28_64 + ((uint64_t)(v123 * v121) << 3));
                    v125 = (uint64_t)v3 + (v124 << 3) + 64;
                    if (*(uint64_u *)v125 != (uint64_t)v120) {
                        *(ptr_u *)v125 = v120;
                        v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v122 & 3));
                        ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v122, 0,   &v120);
                        *(uint16_u *)((void *)v3 + (v124 << 1) + 0x6200) = 0;
                    }
                }
                v126 = *(ptr_u *)&g_1476503f0;
                v127 = v126->f0x76_8;
                if (v127 == 3) {
                    v128 = 1;
                } else {
                    v128 = v126->f0x74_16;
                }
                v129 = v128 / (uint16_t)((uint64_t)(v127 == 2) * 5 + 1);
                v130 = *(uint16_u *)&g_1476504f8;
                if (__builtin_expect(!!(v130 != 0), 0)) {
                    v131 = *(uint64_u *)(v126->f0x48_64 + ((uint64_t)(v129 * v121) << 3));
                    v132 = (uint64_t)v3 + ((uint64_t)((uint32_t)v130 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v132 != v131) {
                        *(uint64_u *)v132 = v131;
                        v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v130 & 3));
                    }
                }
                v133 = v121 + 1;
                *(uint32_u *)local_98 = v133;
                sub_144e89080(v3, local_98, 1, 0);
                v134 = *(ptr_u *)(*(uint64_u *)&g_1476503e8 + 8);
                v135 = sub_145151ee0(v134->f0x38_16, (uint8_t)v121);
                v136 = (uint32_t)(sub_145151ee0(v134->f0x3a_16, (uint8_t)v121) + 7);
                v3->f0x121a4_8 = 1;
                sub_140056a20(v3, ((uint32_t)v135 + 7) >> 3, v136 >> 3, 1);
                if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b147;
                if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b147;
                v137 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v137 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v137, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            continue_b147:
                v120 = *(ptr_u *)&g_1476503e8;
                v121 = v133;
            } while (v121 < *(uint8_t *)(v120->f0x8_64 + 66));
            v85 = (struct s_1425d21f0_56 *)1;
        }
        v138 = *(ptr_u *)(*(uint64_u *)&g_1476503f0 + 8);
        if ((uint16_t)(v138->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v3, 0, v138, local_98, 259);
        }
        sub_1425cd400();
        v2 = *(uint64_u *)&local_98[8];
        v139 = local_99;
        v5 = v139;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v140 = *(ptr_u *)v2;
            v141 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v140->f0x12741_8 = 0;
            v140->f0x12742_8 = v139;
            if (v141 == 0) {
                sub_1455db994();
                v140 = *(ptr_u *)v2;
            }
        } else {
            v140 = *(ptr_u *)v2;
            v140->f0x12741_8 = 0;
            v140->f0x12742_8 = v139;
        }
        sub_140369a50(v140, 117);
        sub_1425d02b0();
        sub_1425d0e30();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140369a50(*(uint64_u *)v2, 119);
        sub_1425d0d00();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v142 = *(ptr_u *)v2;
    if (v142->f0x1237c_8 == 1) {
        v142->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v142 = *(ptr_u *)v2;
    }
    v142->f0x12741_8 = 0;
    v142->f0x12742_8 = v5;
    sub_144fa7ab0(v3);
    v143 = *(ptr_u *)&g_149188b78;
    v144 = sub_1452b8c10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v145 = *(ptr_u *)v2;
    *(uint64_u *)local_88 = v144;
    sub_1452b8c20(v145, v144 != 0, local_88, v143, 0, 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 121);
    return;
}

int8_t sub_1425d3310(void)
{
    return *(uint8_t *)(g_14765a642 + *(int32_u *)&g_14a210d14);
}

void sub_1425d3330(uint8_t a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0 || *(uint8_t *)&g_1468b6cc0 != 1 || *(uint64_u *)&g_147650470 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1453fa0a0(*(uint64_u *)v2);
    sub_1425ce840();
    sub_1425d0590();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v2); return;
}
