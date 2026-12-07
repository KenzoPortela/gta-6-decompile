#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c21cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/audio/audio_140677ee0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/audio/audio_14156e140.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/audio/audio_141cbc350.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/network/network_141e01270.h"
#include "americas/src/sub_story/game/physics/physics_141e116b0.h"
#include "americas/src/sub_story/game/physics/physics_141e116c0.h"
#include "americas/src/sub_story/game/physics/physics_141e11750.h"
#include "americas/src/sub_story/game/physics/physics_141e117e0.h"
#include "americas/src/sub_story/game/physics/physics_141e11890.h"
#include "americas/src/sub_story/game/camera/camera_141faea50.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f99b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa200.h"
#include "americas/src/sub_story/game/audio/audio_1427fa270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa290.h"
#include "americas/src/sub_story/game/streaming/streaming_1427fa2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faa60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fab10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fab90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faba0.h"
#include "americas/src/sub_story/game/peds/peds_1427fabc0.h"
#include "americas/src/sub_story/game/peds/peds_1427fabe0.h"
#include "americas/src/sub_story/game/peds/peds_1427fac00.h"
#include "americas/src/sub_story/game/peds/peds_1427fac80.h"
#include "americas/src/sub_story/game/peds/peds_1427fac90.h"
#include "americas/src/sub_story/game/peds/peds_1427fadf0.h"
#include "americas/src/sub_story/game/peds/peds_1427fae60.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_142811370.h"
#include "americas/src/sub_story/game/vfx/vfx_14282f350.h"
#include "americas/src/sub_story/game/task/ai_14282f360.h"
#include "americas/src/sub_story/game/task/ai_14282f3c0.h"
#include "americas/src/sub_story/game/task/ai_14282f810.h"
#include "americas/src/sub_story/game/task/ai_142838050.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/peds/peds_142840cc0.h"
#include "americas/src/sub_story/game/audio/audio_14286fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/audio/audio_1451acd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_145893af0.h"
#include "americas/src/sub_story/game/audio/audio_1459439f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/camera/camera_14595fff0.h"
#include "americas/src/sub_story/game/network/network_14597a580.h"
#include "americas/src/sub_story/game/script/script_1459b0ed0.h"
#include "americas/src/sub_story/game/network/network_1459bc030.h"
#include "americas/src/sub_story/game/peds/peds_1459c5390.h"
#include "americas/src/sub_story/game/network/network_1459cb030.h"
#include "americas/src/sub_story/game/physics/physics_1459fdfd0.h"
#include "americas/src/sub_story/game/peds/peds_145a1a920.h"
#include "americas/src/sub_story/game/scene/scene_145a34270.h"
#include "americas/src/sub_story/game/animation/animation_145a5ad20.h"
#include "americas/src/sub_story/game/task/ai_145a6bfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a89600.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4be0.h"
#include "americas/src/sub_story/game/vehicles/VehicleGlassComponentEntity.h"
#include "americas/src/sub_story/game/network/network_145b2c710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c24070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccfed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccfee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccfef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccff10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccff60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccff80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccffd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccffe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd0040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd00a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd00b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd00c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd00d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd00e0.h"
#include "americas/src/sub_story/game/physics/physics_145cd0100.h"
#include "americas/src/sub_story/game/physics/physics_145cd0110.h"
#include "americas/src/sub_story/game/physics/physics_145cd0140.h"
#include "americas/src/sub_story/game/physics/physics_145cd0150.h"
#include "americas/src/sub_story/game/physics/physics_145cd0170.h"
#include "americas/src/sub_story/game/physics/physics_145cd0180.h"
#include "americas/src/sub_story/game/physics/physics_145cd0190.h"
#include "americas/src/sub_story/game/physics/physics_145cd01e0.h"
#include "americas/src/sub_story/game/physics/physics_145cd0230.h"
#include "americas/src/sub_story/game/physics/physics_145cd0300.h"
#include "americas/src/sub_story/game/physics/physics_145cd0350.h"
#include "americas/src/sub_story/game/physics/physics_145cd0360.h"
#include "americas/src/sub_story/game/physics/physics_145cd03b0.h"
#include "americas/src/sub_story/game/physics/physics_145cd0440.h"

int32_t sub_145c21cf0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    struct s_145c21cf0_37 *v12;
    uint8_t local_c0[15];
    uint8_t local_b1[89];

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478afab8 = (void *)sub_145ccfed0;
    *(uint128_u *)&g_1478afb18 = 0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478afab8;
    *(uint64_u *)&g_1478afac0 = v1;
    atexit(sub_1427f9870);
    *(uint64_u *)&g_1478afb30 = 127;
    *(uint64_u *)&g_1478afb28 = 0xffffffff00000000;
    *(uint32_u *)&g_1478afb38 = 0;
    *(uint32_u *)&g_1478afb44 = 1000;
    sub_145c24100();
    atexit(sub_1427f99b0);
    *(uint64_u *)&g_1478afb50 = 127;
    *(uint64_u *)&g_1478afb48 = 0xffffffff00000000;
    *(uint32_u *)&g_1478afb58 = 0;
    *(uint32_u *)&g_1478afb64 = 1000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint64_u *)&g_1478afb68 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_1478afb70 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_1478afb78 = 0;
    }
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478afb80 = (void *)sub_145ccfee0;
    *(ptr_u *)&g_1478afb90 = (void *)sub_145ccfef0;
    *(uint64_u *)&g_1478afbb0 = 0;
    *(uint64_u *)&g_1478afbc0 = 0;
    *(uint64_u *)&g_1478afbe8 = 0;
    *(uint32_u *)&g_1478afbf0 = 0;
    *(ptr_u *)&g_1478afbb8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478afbc8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478afbd0 = (void *)sub_145ccff10;
    *(uint8_t *)&g_1478afbe0 = 1;
    *(ptr_u *)&g_1478afb98 = (void *)&g_1478afb80;
    *(ptr_u *)&g_1478afba0 = (void *)sub_145ccff00;
    *(ptr_u *)&g_1478afbd8 = (void *)&g_1478afba0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478afbd0;
    *(uint64_u *)&g_1478afb88 = v4;
    *(ptr_u *)&g_1478afba8 = (void *)&g_1478afb90;
    atexit(sub_1427f9a30);
    sub_141a02e30(&g_1478afbf8);
    sub_141a02e30(&g_1478afbf9);
    sub_141a02e30(&g_1478afbfa);
    sub_141a02e30(&g_1478afbfb);
    sub_141a02e30(&g_1499aabb0);
    sub_141a02e30(&g_1478afbfc);
    sub_141a02e30(&g_149165318);
    sub_141a02e30(&g_1478afbfd);
    sub_141a02e30(&g_1478afbfe);
    sub_141a02e30(&g_1478afbff);
    sub_141a02e30(&g_1478afc00);
    sub_141a02e30(&g_1478afc01);
    sub_141a02e30(&g_1478afc02);
    sub_141a02e30(&g_14a9ae1b0);
    sub_141a02e30(&g_1478afc03);
    sub_141a02e30(&g_1478afc04);
    sub_141a02e30(&g_1478afc05);
    sub_141a02e30(&g_1478afc06);
    sub_141a02e30(&g_1478afc07);
    sub_141a02e30(&g_1478afc08);
    sub_141a02e30(&g_1478afc09);
    sub_141a02e30(&g_1478afc0a);
    sub_141a02e30(&g_1478afc0b);
    sub_141a02e30(&g_1478afc0c);
    sub_141a02e30(&g_1478afc0d);
    sub_141a02e30(&g_1478afc0e);
    sub_141a02e30(&g_1478afc0f);
    sub_141a02e30(&g_1478afc10);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478afc18 = 0;
    *(ptr_u *)&g_1478afc20 = (void *)sub_140004380;
    *(uint64_u *)&local_b1[81] = 0;
    *(uint128_u *)&local_b1[65] = 0;
    *(ptr_u *)&g_1478afc28 = (void *)sub_145a1a920;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478afc28;
    *(uint64_u *)&g_1478afc30 = v5;
    sub_145c245f0(((struct s_14006be10_32 *)(local_c0)));
    v6 = *(uint64_u *)&local_b1[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    atexit(sub_1427f9a50);
    *(ptr_u *)&local_b1[65] = (void *)sub_1427f9b60;
    *(ptr_u *)&local_b1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    sub_145c24070(6, ((struct s_14006be10_32 *)(local_c0)), ((uint64_t)(sub_140004380)));
    *(ptr_u *)&local_b1[65] = (void *)sub_1427f9c10;
    *(ptr_u *)&local_b1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    sub_145c24070(7, ((struct s_14006be10_32 *)(local_c0)), ((uint64_t)(sub_140004380)));
    *(ptr_u *)&local_b1[65] = (void *)sub_1427f9cc0;
    *(ptr_u *)&local_b1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    sub_145c24070(8, ((struct s_14006be10_32 *)(local_c0)), ((uint64_t)(sub_140004380)));
    *(ptr_u *)&local_b1[65] = (void *)sub_1427f9d70;
    *(ptr_u *)&local_b1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    sub_145c24070(9, ((struct s_14006be10_32 *)(local_c0)), ((uint64_t)(sub_140004380)));
    *(ptr_u *)&local_b1[65] = (void *)sub_1427f9e20;
    *(ptr_u *)&local_b1[73] = (void *)sub_145955790;
    *(ptr_u *)&local_b1[81] = (void *)sub_145955790;
    sub_145c24070(2, ((struct s_14006be10_32 *)(local_c0)), ((uint64_t)(sub_145955790)));
    *(uint64_u *)&g_1478b0048 = 0;
    *(uint32_u *)&g_1478b0050 = 0;
    atexit(sub_1427f9ed0);
    *(uint128_u *)&g_1478b0060 = 0;
    atexit(sub_1427f9f30);
    *(uint32_u *)&g_1478b0070 = 1728;
    *(v256_u *)&g_1478b0080 = v256(0, 0, 0, 0);
    atexit(sub_1427f9f70);
    *(v256_u *)&g_1478b00a0 = v256(0, 0, 0, 0);
    atexit(sub_1427fa010);
    *(v256_u *)&g_147c36288 = v256(0, 0, 0, 0);
    atexit(sub_1427fa0b0);
    *(v256_u *)&g_147c362a8 = v256(0, 0, 0, 0);
    atexit(sub_1427fa0c0);
    sub_145893af0(((struct s_14281eff0_0 *)(&g_1478b00c0)));
    atexit(sub_1427fa0d0);
    *(uint64_u *)&g_1478b0210 = 0;
    *(uint64_u *)&g_1478b0200 = 0;
    *(uint64_u *)&g_1478b01f0 = 0;
    *(uint64_u *)&g_1478b0240 = 0;
    *(uint64_u *)&g_1478b0220 = 0;
    *(uint64_u *)&g_1478b0230 = 0;
    *(ptr_u *)&g_1478b0228 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b0238 = (void *)sub_144083f30;
    *(uint64_u *)&g_14ab56e38 = 0;
    *(ptr_u *)&g_1478b0218 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0208 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b01f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0260 = (void *)sub_145ccff70;
    *(ptr_u *)&g_1478b0250 = (void *)sub_145ccff60;
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478b0248 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0268 = (void *)&g_1478b0250;
    *(ptr_u *)&g_1478b0270 = (void *)sub_145a1adc0;
    *(ptr_u *)&g_1478b0280 = (void *)sub_145ccff80;
    *(ptr_u *)&g_1478b0288 = (void *)&g_1478b0270;
    *(ptr_u *)&g_1478b02a0 = (void *)sub_145a1aa90;
    *(ptr_u *)&g_1478b0290 = (void *)sub_145a1ab00;
    *(ptr_u *)&g_1478b02a8 = (void *)&g_1478b0290;
    *(ptr_u *)&g_1478b02b0 = (void *)sub_145a1ad40;
    *(ptr_u *)&g_1478b02c0 = (void *)sub_145a1ace0;
    *(ptr_u *)&g_1478b02c8 = (void *)&g_1478b02b0;
    *(ptr_u *)&g_1478b02e0 = (void *)sub_145ccff90;
    *(uint64_u *)&g_1478b0258 = v7;
    *(ptr_u *)&g_1478b02d0 = (void *)sub_145a1ac50;
    *(ptr_u *)&g_1478b02e8 = (void *)&g_1478b02d0;
    *(ptr_u *)&g_1478b02f0 = (void *)sub_145ccffa0;
    *(ptr_u *)&g_1478b0278 = (void *)&g_1478b0260;
    *(ptr_u *)&g_1478b0300 = (void *)sub_145a1abf0;
    *(ptr_u *)&g_1478b0308 = (void *)&g_1478b02f0;
    *(ptr_u *)&g_1478b0320 = (void *)sub_145ccffb0;
    *(ptr_u *)&g_1478b0298 = (void *)&g_1478b0280;
    *(ptr_u *)&g_1478b0310 = (void *)sub_145a1ab60;
    *(ptr_u *)&g_1478b0328 = (void *)&g_1478b0310;
    *(ptr_u *)&g_1478b0330 = (void *)sub_145ccffc0;
    *(ptr_u *)&g_1478b02b8 = (void *)&g_1478b02a0;
    *(ptr_u *)&g_1478b0340 = (void *)sub_145a1a9e0;
    *(ptr_u *)&g_1478b0348 = (void *)&g_1478b0330;
    *(ptr_u *)&g_1478b02d8 = (void *)&g_1478b02c0;
    *(ptr_u *)&g_1478b0350 = (void *)sub_145ccffd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b0350;
    *(ptr_u *)&g_1478b02f8 = (void *)&g_1478b02e0;
    *(ptr_u *)&g_1478b0318 = (void *)&g_1478b0300;
    *(ptr_u *)&g_1478b0338 = (void *)&g_1478b0320;
    *(ptr_u *)&g_1478b0358 = (void *)&g_1478b0340;
    atexit(sub_1427fa0e0);
    *(uint64_u *)&g_14ab760c8 = 0;
    atexit(sub_1427fa110);
    *(uint64_u *)&g_149251b24 = 0;
    *(uint32_u *)&g_149251b2c = 0;
    *(uint32_u *)&g_149251b20 = 5;
    atexit(sub_1427fa140);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478b0368 = 0;
    *(uint64_u *)&g_1478b0378 = 0;
    *(uint64_u *)&g_1478b0388 = 0;
    *(uint64_u *)&g_1478b0398 = 0;
    *(ptr_u *)&g_1478b0390 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b03a0 = (void *)sub_144083f30;
    *(uint32_u *)&g_1478b0568 = 0xffffffff;
    *(uint128_u *)&g_1478b0570 = 0;
    *(ptr_u *)&g_1478b0370 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b03b8 = (void *)sub_1459c56d0;
    *(ptr_u *)&g_1478b03d8 = (void *)sub_1459c5770;
    *(ptr_u *)&g_1478b0380 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b03c8 = (void *)sub_1459c5720;
    *(ptr_u *)&g_1478b03e8 = (void *)sub_1459c5be0;
    *(ptr_u *)&g_1478b03a8 = (void *)sub_1459c5d50;
    *(ptr_u *)&g_1478b03f8 = (void *)sub_1459c57c0;
    *(ptr_u *)&g_1478b0418 = (void *)sub_1459c5860;
    *(uint64_u *)&g_1478b03b0 = v8;
    *(ptr_u *)&g_1478b03c0 = (void *)&g_1478b03a8;
    *(ptr_u *)&g_1478b0408 = (void *)sub_1459c5810;
    *(ptr_u *)&g_1478b0428 = (void *)sub_1459c58b0;
    *(ptr_u *)&g_1478b03d0 = (void *)&g_1478b03b8;
    *(ptr_u *)&g_1478b03e0 = (void *)&g_1478b03c8;
    *(ptr_u *)&g_1478b0438 = (void *)sub_1459c5da0;
    *(ptr_u *)&g_1478b0458 = (void *)sub_1459cb360;
    *(ptr_u *)&g_1478b03f0 = (void *)&g_1478b03d8;
    *(ptr_u *)&g_1478b0400 = (void *)&g_1478b03e8;
    *(ptr_u *)&g_1478b0448 = (void *)sub_1459cb3d0;
    *(ptr_u *)&g_1478b0468 = (void *)sub_1459c5c50;
    *(ptr_u *)&g_1478b0410 = (void *)&g_1478b03f8;
    *(ptr_u *)&g_1478b0420 = (void *)&g_1478b0408;
    *(ptr_u *)&g_1478b0478 = (void *)sub_1459c5b80;
    *(ptr_u *)&g_1478b0498 = (void *)sub_1459c5900;
    *(ptr_u *)&g_1478b0430 = (void *)&g_1478b0418;
    *(ptr_u *)&g_1478b0440 = (void *)&g_1478b0428;
    *(ptr_u *)&g_1478b0488 = (void *)sub_1459c5e30;
    *(ptr_u *)&g_1478b04a8 = (void *)sub_1459c5680;
    *(ptr_u *)&g_1478b0450 = (void *)&g_1478b0438;
    *(ptr_u *)&g_1478b0460 = (void *)&g_1478b0448;
    *(ptr_u *)&g_1478b04b8 = (void *)sub_1459c5cc0;
    *(ptr_u *)&g_1478b04d8 = (void *)sub_1459c59a0;
    *(ptr_u *)&g_1478b0470 = (void *)&g_1478b0458;
    *(ptr_u *)&g_1478b0480 = (void *)&g_1478b0468;
    *(ptr_u *)&g_1478b04c8 = (void *)sub_1459c5950;
    *(ptr_u *)&g_1478b04e8 = (void *)sub_1459c59f0;
    *(ptr_u *)&g_1478b0490 = (void *)&g_1478b0478;
    *(ptr_u *)&g_1478b04a0 = (void *)&g_1478b0488;
    *(ptr_u *)&g_1478b04f8 = (void *)sub_1459c5a40;
    *(ptr_u *)&g_1478b0518 = (void *)sub_1459c5ae0;
    *(ptr_u *)&g_1478b04b0 = (void *)&g_1478b0498;
    *(ptr_u *)&g_1478b04c0 = (void *)&g_1478b04a8;
    *(ptr_u *)&g_1478b0508 = (void *)sub_1459c5a90;
    *(ptr_u *)&g_1478b0528 = (void *)sub_1459c5b30;
    *(ptr_u *)&g_1478b04d0 = (void *)&g_1478b04b8;
    *(ptr_u *)&g_1478b04e0 = (void *)&g_1478b04c8;
    *(ptr_u *)&g_1478b0538 = (void *)sub_1459c5390;
    *(ptr_u *)&g_1478b0558 = (void *)sub_145cd0040;
    *(ptr_u *)&g_1478b04f0 = (void *)&g_1478b04d8;
    *(ptr_u *)&g_1478b0500 = (void *)&g_1478b04e8;
    *(ptr_u *)&g_1478b0548 = (void *)sub_145ccffe0;
    *(ptr_u *)&g_1478b0510 = (void *)&g_1478b04f8;
    *(ptr_u *)&g_1478b0520 = (void *)&g_1478b0508;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b0558;
    *(ptr_u *)&g_1478b0530 = (void *)&g_1478b0518;
    *(ptr_u *)&g_1478b0540 = (void *)&g_1478b0528;
    *(ptr_u *)&g_1478b0550 = (void *)&g_1478b0538;
    *(ptr_u *)&g_1478b0560 = (void *)&g_1478b0548;
    atexit(sub_1427fa170);
    *(uint128_u *)&g_1478b0580 = 0;
    atexit(sub_1427fa1b0);
    *(uint32_u *)&g_1478b0590 = 0x1ffff;
    *(uint32_u *)&g_1478b0598 = 0xff00001e;
    *(uint32_u *)&g_1478b059c = 0xff1080ff;
    *(uint32_u *)&g_1478b05a0 = 0xffdba159;
    *(uint64_u *)&g_149e24f30 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e24f30)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_149e24f40 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e24f40)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_1478b05b0 = 127;
    *(uint64_u *)&g_1478b05a8 = 0xffffffff00000000;
    *(uint32_u *)&g_1478b05b8 = 0;
    *(uint32_u *)&g_1478b05c4 = 1000;
    ((struct class_1462f7c60 *)((struct class_1462f7c60 *)&g_1491ad430))->ctor();
    atexit(sub_1427fa1f0);
    ((struct class_1465a8200 *)((struct class_1465a8200 *)&g_14a9ad760))->ctor();
    atexit(sub_1427fa200);
    *(uint64_u *)&g_1478b0610 = 0;
    *(uint64_u *)&g_1478b05d0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1478b05d0)) + 8) = 0x3fc000003fa00000;
    *(uint64_u *)&g_1478b05e0 = 0x4040000040000000;
    *(v256_u *)&g_1478b05f0 = v256(0, 0, 0, 0);
    atexit(sub_1427fa270);
    ((struct class_1462f7ca0 *)((struct class_1462f7ca0 *)&g_1499aaac0))->ctor();
    atexit(sub_1427fa290);
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478b0618 = (void *)sub_14597a580;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b0618;
    *(uint64_u *)&g_1478b0620 = v9;
    ((struct class_1462f7cc0 *)((struct class_1462f7cc0 *)&g_1478b0628))->ctor();
    atexit(sub_1427fa2a0);
    *(uint64_u *)&g_1478b0688 = 0;
    *(uint64_u *)&g_1478b0698 = 0;
    *(uint64_u *)&g_1478b06b8 = 0;
    *(uint64_u *)&g_1478b0668 = 0;
    *(uint64_u *)&g_1478b0678 = 0;
    *(uint64_u *)&g_1478b06a8 = 0;
    *(uint64_u *)&g_1478b0658 = 0;
    *(uint64_u *)&g_1478b06c8 = 0;
    *(uint64_u *)&g_1478b0790 = 0;
    *(ptr_u *)&g_1478b0690 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b06a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0670 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0680 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0660 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b06e8 = (void *)sub_14597a780;
    *(v256_u *)&g_1478b0770 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1478b06c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b06b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b06f0 = (void *)&g_1478b06d8;
    *(ptr_u *)&g_1478b06f8 = (void *)sub_14597a710;
    *(ptr_u *)&g_1478b06d8 = (void *)sub_145cd00a0;
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478b06d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0728 = (void *)sub_14597a8e0;
    *(ptr_u *)&g_1478b0708 = (void *)sub_14597a690;
    *(ptr_u *)&g_1478b0710 = (void *)&g_1478b06f8;
    *(ptr_u *)&g_1478b0738 = (void *)sub_14597a870;
    *(ptr_u *)&g_1478b0718 = (void *)sub_14597a970;
    *(ptr_u *)&g_1478b0730 = (void *)&g_1478b0718;
    *(ptr_u *)&g_1478b0748 = (void *)sub_14597a7e0;
    *(ptr_u *)&g_1478b0750 = (void *)&g_1478b0738;
    *(uint64_u *)&g_1478b06e0 = v10;
    *(ptr_u *)&g_1478b0758 = (void *)sub_14597a600;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b0758;
    *(ptr_u *)&g_1478b0700 = (void *)&g_1478b06e8;
    *(ptr_u *)&g_1478b0720 = (void *)&g_1478b0708;
    *(ptr_u *)&g_1478b0740 = (void *)&g_1478b0728;
    *(ptr_u *)&g_1478b0760 = (void *)&g_1478b0748;
    atexit(sub_1427fa2e0);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478b0878 = 0;
    *(uint64_u *)&g_1478b0a08 = 0;
    *(uint64_u *)&g_1478b0a18 = 0;
    *(uint64_u *)&g_1478b0798 = 0;
    *(uint64_u *)&g_1478b07a8 = 0;
    *(uint64_u *)&g_1478b07b8 = 0;
    *(uint64_u *)&g_1478b07e8 = 0;
    *(uint64_u *)&g_1478b07f8 = 0;
    *(uint64_u *)&g_1478b0918 = 0;
    *(uint64_u *)&g_1478b0928 = 0;
    *(uint64_u *)&g_1478b0938 = 0;
    *(uint64_u *)&g_1478b0948 = 0;
    *(uint64_u *)&g_1478b0958 = 0;
    *(uint64_u *)&g_1478b0968 = 0;
    *(uint64_u *)&g_1478b0978 = 0;
    *(uint64_u *)&g_1478b0988 = 0;
    *(uint64_u *)&g_1478b0998 = 0;
    *(uint64_u *)&g_1478b09a8 = 0;
    *(uint64_u *)&g_1478b09b8 = 0;
    *(uint64_u *)&g_1478b09c8 = 0;
    *(uint64_u *)&g_1478b09d8 = 0;
    *(uint64_u *)&g_1478b09e8 = 0;
    *(uint64_u *)&g_1478b09f8 = 0;
    *(uint64_u *)&g_1478b0a28 = 0;
    *(uint64_u *)&g_1478b0a38 = 0;
    *(uint64_u *)&g_1478b0a48 = 0;
    *(uint64_u *)&g_1478b0a58 = 0;
    *(uint64_u *)&g_1478b0b70 = 0;
    *(uint32_u *)&g_1478b0b78 = 0;
    *(ptr_u *)&g_1478b07b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b07c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478b07f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b0800 = (void *)sub_144083f30;
    *(uint128_u *)&g_1478b0b80 = 0;
    *(ptr_u *)&g_1478b07c8 = (void *)sub_145aa4b90;
    *(ptr_u *)&g_1478b07d8 = (void *)sub_145aa4b20;
    *(ptr_u *)&g_1478b0818 = (void *)sub_145a5ad90;
    *(ptr_u *)&g_1478b07a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0920 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0930 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0940 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0950 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0960 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0970 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0980 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0990 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b09a0 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b09b0 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b09c0 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b09d0 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b09e0 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b09f0 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0a00 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0a30 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0a40 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0a50 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0a60 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b07e0 = (void *)&g_1478b07c8;
    *(ptr_u *)&g_1478b0808 = (void *)sub_145a5ae00;
    *(ptr_u *)&g_1478b0828 = (void *)sub_145a5ad20;
    *(ptr_u *)&g_1478b0820 = (void *)&g_1478b0808;
    *(ptr_u *)&g_1478b0838 = (void *)sub_145cd00b0;
    *(ptr_u *)&g_1478b0858 = (void *)sub_145cd00d0;
    *(ptr_u *)&g_1478b0840 = (void *)&g_1478b0828;
    *(ptr_u *)&g_1478b0848 = (void *)sub_145cd00c0;
    *(ptr_u *)&g_1478b0868 = (void *)sub_145cd00e0;
    *(uint64_u *)&g_1478b07d0 = v11;
    *(ptr_u *)&g_1478b0860 = (void *)&g_1478b0848;
    *(ptr_u *)&g_1478b0880 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0888 = (void *)sub_145cd00f0;
    *(ptr_u *)&g_1478b0810 = (void *)&g_1478b07d8;
    *(ptr_u *)&g_1478b0890 = (void *)&g_1478b0868;
    *(ptr_u *)&g_1478b0898 = (void *)sub_145aa4c50;
    *(ptr_u *)&g_1478b08b8 = (void *)sub_145cd0100;
    *(ptr_u *)&g_1478b0830 = (void *)&g_1478b0818;
    *(ptr_u *)&g_1478b08a8 = (void *)sub_145aa4be0;
    *(ptr_u *)&g_1478b08b0 = (void *)&g_1478b0898;
    *(ptr_u *)&g_1478b08c8 = (void *)sub_145cd0110;
    *(ptr_u *)&g_1478b0850 = (void *)&g_1478b0838;
    *(ptr_u *)&g_1478b08d0 = (void *)&g_1478b08b8;
    *(ptr_u *)&g_1478b08d8 = (void *)sub_145cd0120;
    *(ptr_u *)&g_1478b08f8 = (void *)sub_145cd0140;
    *(ptr_u *)&g_1478b0870 = (void *)&g_1478b0858;
    *(ptr_u *)&g_1478b08e8 = (void *)sub_145cd0130;
    *(ptr_u *)&g_1478b08f0 = (void *)&g_1478b08d8;
    *(ptr_u *)&g_1478b08a0 = (void *)&g_1478b0888;
    *(ptr_u *)&g_1478b0908 = (void *)sub_145cd0150;
    *(ptr_u *)&g_1478b0910 = (void *)&g_1478b08f8;
    *(ptr_u *)&g_1478b0a20 = (void *)sub_1440841c0;
    *(ptr_u *)&g_1478b08c0 = (void *)&g_1478b08a8;
    *(ptr_u *)&g_1478b0a10 = (void *)sub_144084120;
    *(ptr_u *)&g_1478b0a78 = (void *)sub_145a34320;
    *(ptr_u *)&g_1478b08e0 = (void *)&g_1478b08c8;
    *(ptr_u *)&g_1478b0a68 = (void *)sub_145cd0160;
    *(ptr_u *)&g_1478b0a70 = (void *)&g_1478b0908;
    *(ptr_u *)&g_1478b0a88 = (void *)sub_145a34370;
    *(ptr_u *)&g_1478b0900 = (void *)&g_1478b08e8;
    *(ptr_u *)&g_1478b0a90 = (void *)&g_1478b0a78;
    *(ptr_u *)&g_1478b0a98 = (void *)sub_145a343c0;
    *(ptr_u *)&g_1478b0a80 = (void *)&g_1478b0a68;
    *(ptr_u *)&g_1478b0aa8 = (void *)sub_145a34270;
    *(ptr_u *)&g_1478b0ab0 = (void *)&g_1478b0a98;
    v12 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a9ec8f0));
    *(ptr_u *)&g_1478b0aa0 = (void *)&g_1478b0a88;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b0aa8;
    if (v12 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145520620)(&g_1478b0b80, v12->f0xc_32, sub_145a34370);
    }
    atexit(sub_1427fa300);
    *(uint32_u *)&g_1478b0b94 = 0;
    sub_1451acd00(((struct s_14012ea30_0 *)(&g_1478b0b98)));
    *(uint64_u *)&g_1478b0bb8 = 0;
    *(uint64_u *)&g_1478b0bd8 = 0;
    *(uint64_u *)&g_1478b0bf8 = 0;
    *(uint64_u *)&g_1478b0c28 = 0;
    *(uint64_u *)&g_1478b0c68 = 0;
    *(uint64_u *)&g_1478b0c88 = 0;
    *(uint64_u *)&g_1478b0bc8 = 0;
    *(uint64_u *)&g_1478b0be8 = 0;
    *(uint64_u *)&g_1478b0c08 = 0;
    *(uint64_u *)&g_1478b0c58 = 0;
    *(uint64_u *)&g_1478b0c78 = 0;
    *(uint64_u *)&g_1478b0ba8 = 0;
    *(uint64_u *)&g_1478b0c98 = 0;
    *(uint64_u *)&g_1478b0c38 = 0;
    *(uint64_u *)&g_1478b0c48 = 0;
    *(ptr_u *)&g_1478b0c40 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0c50 = (void *)sub_140004380;
    *(uint64_u *)&g_1478b0c18 = 0;
    *(ptr_u *)&g_1478b0c20 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0bc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0bd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0bb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0cb8 = (void *)sub_1459fdfd0;
    *(ptr_u *)&g_1478b0be0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0bf0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0cc0 = (void *)&g_1478b0ca8;
    *(ptr_u *)&g_1478b0cc8 = (void *)sub_1459fe530;
    *(ptr_u *)&g_1478b0c00 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0c10 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0c60 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0cf8 = (void *)sub_1459fe140;
    *(ptr_u *)&g_1478b0c30 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0c80 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0d08 = (void *)sub_1459fe200;
    *(ptr_u *)&g_1478b0c70 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0ca0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0d38 = (void *)sub_1459fe250;
    *(ptr_u *)&g_1478b0c90 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0cd8 = (void *)sub_1459fe580;
    *(ptr_u *)&g_1478b0ce0 = (void *)&g_1478b0cc8;
    *(ptr_u *)&g_1478b0d48 = (void *)sub_1459fe380;
    *(ptr_u *)&g_1478b0ca8 = (void *)sub_1459fe0f0;
    v13 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478b0ce8 = (void *)sub_1459fe490;
    *(ptr_u *)&g_1478b0d00 = (void *)&g_1478b0ce8;
    *(ptr_u *)&g_1478b0d78 = (void *)sub_1459fe3d0;
    *(ptr_u *)&g_1478b0d18 = (void *)sub_1459fe190;
    *(ptr_u *)&g_1478b0d20 = (void *)&g_1478b0d08;
    *(ptr_u *)&g_1478b0d28 = (void *)sub_1459fe2c0;
    *(ptr_u *)&g_1478b0d40 = (void *)&g_1478b0d28;
    *(ptr_u *)&g_1478b0d58 = (void *)sub_1459fe310;
    *(ptr_u *)&g_1478b0d60 = (void *)&g_1478b0d48;
    *(uint64_u *)&g_1478b0cb0 = v13;
    *(ptr_u *)&g_1478b0d68 = (void *)sub_1459fe440;
    *(ptr_u *)&g_1478b0d80 = (void *)&g_1478b0d68;
    *(ptr_u *)&g_1478b0cd0 = (void *)&g_1478b0cb8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b0d78;
    *(ptr_u *)&g_1478b0cf0 = (void *)&g_1478b0cd8;
    *(ptr_u *)&g_1478b0d10 = (void *)&g_1478b0cf8;
    *(ptr_u *)&g_1478b0d30 = (void *)&g_1478b0d18;
    *(ptr_u *)&g_1478b0d50 = (void *)&g_1478b0d38;
    *(ptr_u *)&g_1478b0d70 = (void *)&g_1478b0d58;
    *(uint64_u *)&g_1478b0d98 = 127;
    *(uint64_u *)&g_1478b0d90 = 0xffffffff00000000;
    *(uint32_u *)&g_1478b0da0 = 0;
    *(uint32_u *)&g_1478b0dac = 1000;
    *(uint128_u *)&g_1478b0dc0 = 0;
    atexit(sub_1427fa340);
    *(uint64_u *)&g_1478b0dd8 = 0;
    *(uint64_u *)&g_1478b0e68 = 0;
    *(uint64_u *)&g_1478b0de8 = 0;
    *(uint64_u *)&g_1478b0df8 = 0;
    *(uint64_u *)&g_1478b0e88 = 0;
    *(uint64_u *)&g_1478b0eb8 = 0;
    *(uint64_u *)&g_1478b0ed8 = 0;
    *(uint64_u *)&g_1478b0ee8 = 0;
    *(uint64_u *)&g_1478b0e58 = 0;
    *(uint64_u *)&g_1478b0fb8 = 0;
    *(uint64_u *)&g_1478b0e78 = 0;
    *(uint64_u *)&g_1478b1048 = 0;
    *(uint64_u *)&g_1478b0ec8 = 0;
    *(uint64_u *)&g_1478b0e48 = 0;
    *(uint64_u *)&g_1478b0e08 = 0;
    *(uint64_u *)&g_1478b0e18 = 0;
    *(uint64_u *)&g_1478b0e28 = 0;
    *(uint64_u *)&g_1478b0e38 = 0;
    *(uint64_u *)&g_1478b0e98 = 0;
    *(uint64_u *)&g_1478b0ea8 = 0;
    *(uint64_u *)&g_1478b0ef8 = 0;
    *(uint64_u *)&g_1478b0f08 = 0;
    *(uint64_u *)&g_1478b0f18 = 0;
    *(uint64_u *)&g_1478b0f28 = 0;
    *(uint64_u *)&g_1478b0f38 = 0;
    *(uint64_u *)&g_1478b0f48 = 0;
    *(uint64_u *)&g_1478b0f58 = 0;
    *(uint64_u *)&g_1478b0f68 = 0;
    *(uint64_u *)&g_1478b0f78 = 0;
    *(uint64_u *)&g_1478b0f88 = 0;
    *(uint64_u *)&g_1478b0f98 = 0;
    *(uint64_u *)&g_1478b0fa8 = 0;
    *(uint64_u *)&g_1478b0fc8 = 0;
    *(uint64_u *)&g_1478b0fd8 = 0;
    *(uint64_u *)&g_1478b0fe8 = 0;
    *(uint64_u *)&g_1478b0ff8 = 0;
    *(uint64_u *)&g_1478b1008 = 0;
    *(uint64_u *)&g_1478b1018 = 0;
    *(uint64_u *)&g_1478b1028 = 0;
    *(uint64_u *)&g_1478b1038 = 0;
    *(ptr_u *)&g_1478b0e10 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0e20 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0e30 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0e40 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0ea0 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0eb0 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0f00 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0f10 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0f20 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0f30 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0f40 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0f50 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0f60 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0f70 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0f80 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0f90 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0fa0 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0fb0 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0fd0 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b0fe0 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0ff0 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b1000 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b1010 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b1030 = (void *)sub_144084070;
    *(ptr_u *)&g_1478b1020 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b1040 = (void *)sub_144084030;
    *(ptr_u *)&g_1478b0de0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0e70 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0e60 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0e50 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0df0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0e00 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0e90 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0ee0 = (void *)sub_140004380;
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478b0e80 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0ed0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b0fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b1068 = (void *)sub_1459b1620;
    *(ptr_u *)&g_1478b1050 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b1098 = (void *)sub_1459b1710;
    *(ptr_u *)&g_1478b1058 = (void *)sub_145cd0170;
    *(uint64_u *)&g_1478b1060 = v14;
    *(ptr_u *)&g_1478b10a8 = (void *)sub_1459b16c0;
    *(ptr_u *)&g_1478b1078 = (void *)sub_1459b1670;
    *(ptr_u *)&g_1478b1070 = (void *)&g_1478b1058;
    *(ptr_u *)&g_1478b1080 = (void *)&g_1478b1068;
    *(ptr_u *)&g_1478b10d8 = (void *)sub_1459b1320;
    *(ptr_u *)&g_1478b1088 = (void *)sub_1459b1780;
    *(ptr_u *)&g_1478b1090 = (void *)&g_1478b1078;
    *(ptr_u *)&g_1478b10a0 = (void *)&g_1478b1088;
    *(ptr_u *)&g_1478b10e8 = (void *)sub_1459b12b0;
    *(ptr_u *)&g_1478b10b8 = (void *)sub_1459b1260;
    *(ptr_u *)&g_1478b10b0 = (void *)&g_1478b1098;
    *(ptr_u *)&g_1478b10c0 = (void *)&g_1478b10a8;
    *(ptr_u *)&g_1478b1118 = (void *)sub_1459b1560;
    *(ptr_u *)&g_1478b10c8 = (void *)sub_1459b11f0;
    *(ptr_u *)&g_1478b10d0 = (void *)&g_1478b10b8;
    *(ptr_u *)&g_1478b10e0 = (void *)&g_1478b10c8;
    *(ptr_u *)&g_1478b1128 = (void *)sub_1459b1370;
    *(ptr_u *)&g_1478b10f8 = (void *)sub_1459b1060;
    *(ptr_u *)&g_1478b10f0 = (void *)&g_1478b10d8;
    *(ptr_u *)&g_1478b1100 = (void *)&g_1478b10e8;
    *(ptr_u *)&g_1478b1158 = (void *)sub_1459b1100;
    *(ptr_u *)&g_1478b1108 = (void *)sub_1459b10b0;
    *(ptr_u *)&g_1478b1110 = (void *)&g_1478b10f8;
    *(ptr_u *)&g_1478b1120 = (void *)&g_1478b1108;
    *(ptr_u *)&g_1478b1168 = (void *)sub_1459b1150;
    *(ptr_u *)&g_1478b1138 = (void *)sub_1459b1450;
    *(ptr_u *)&g_1478b1130 = (void *)&g_1478b1118;
    *(ptr_u *)&g_1478b1140 = (void *)&g_1478b1128;
    *(ptr_u *)&g_1478b1198 = (void *)sub_1459b14a0;
    *(ptr_u *)&g_1478b1148 = (void *)sub_1459b13e0;
    *(ptr_u *)&g_1478b1150 = (void *)&g_1478b1138;
    *(ptr_u *)&g_1478b1160 = (void *)&g_1478b1148;
    *(ptr_u *)&g_1478b11a8 = (void *)sub_1459b0ed0;
    *(ptr_u *)&g_1478b1178 = (void *)sub_1459b11a0;
    *(ptr_u *)&g_1478b1170 = (void *)&g_1478b1158;
    *(ptr_u *)&g_1478b1180 = (void *)&g_1478b1168;
    *(ptr_u *)&g_1478b1188 = (void *)sub_1459b1510;
    *(ptr_u *)&g_1478b1190 = (void *)&g_1478b1178;
    *(ptr_u *)&g_1478b11a0 = (void *)&g_1478b1188;
    *(ptr_u *)&g_1478b11b0 = (void *)&g_1478b1198;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b11a8;
    *(uint64_u *)&g_1478b11c0 = 127;
    *(uint64_u *)&g_1478b11b8 = 0xffffffff00000000;
    *(uint32_u *)&g_1478b11c8 = 0;
    *(uint32_u *)&g_1478b11d4 = 1000;
    *(uint64_u *)&g_1478b11e0 = 127;
    *(uint64_u *)&g_1478b11d8 = 0xffffffff00000000;
    *(uint64_u *)&g_1478b19d8 = 0;
    *(ptr_u *)&g_1478b19e0 = (void *)sub_140004380;
    *(uint64_u *)&g_1478b19e8 = 0;
    *(uint32_u *)&g_1478b11e8 = 0;
    *(uint32_u *)&g_1478b11f4 = 1000;
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478b19c0 = (void *)sub_145cd0180;
    *(ptr_u *)&g_1478b19f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478b19f8 = (void *)sub_145cd0190;
    *(ptr_u *)&g_1478b1a08 = (void *)sub_145a6c060;
    *(ptr_u *)&g_1478b1a00 = (void *)&g_1478b19c0;
    *(ptr_u *)&g_1478b1a28 = (void *)sub_145a6bfc0;
    *(ptr_u *)&g_1478b1a18 = (void *)sub_145a6c0b0;
    *(ptr_u *)&g_1478b1a20 = (void *)&g_1478b1a08;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b1a28;
    *(uint64_u *)&g_1478b19c8 = v15;
    *(ptr_u *)&g_1478b1a10 = (void *)&g_1478b19f8;
    *(ptr_u *)&g_1478b1a30 = (void *)&g_1478b1a18;
    *(uint64_u *)&g_1478b1a48 = 127;
    *(uint64_u *)&g_1478b1a40 = 0xffffffff00000000;
    *(uint32_u *)&g_1478b1a50 = 0;
    *(uint64_u *)&g_1478b1a68 = 0;
    *(uint32_u *)&g_1478b1a70 = 0;
    *(uint32_u *)&g_1478b1a5c = 1000;
    *(uint8_t *)&g_1478b1a60 = 1;
    atexit(sub_1427fa480);
    ((struct class_1462f8c80 *)((struct class_1462f8c80 *)&g_1478b1a78))->ctor();
    atexit(sub_1427fa4a0);
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478b1af8 = (void *)sub_145cd01e0;
    *(ptr_u *)&g_1478b1b08 = (void *)sub_145cd0230;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b1b08;
    *(ptr_u *)&g_1478b1b10 = (void *)&g_1478b1af8;
    *(uint64_u *)&g_1478b1b00 = v16;
    ((struct class_1462f8f10 *)((struct class_1462f8f10 *)&g_1478b1b20))->ctor();
    atexit(sub_1427fa500);
    *(ptr_u *)&g_1478b1b70 = (void *)&g_1478b0080;
    *(v256_u *)&g_1478b1b78 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1478b1b98 = 0;
    *(ptr_u *)&g_1478b1b80 = (void *)sub_1427fa510;
    *(uint32_u *)&g_1478b1ba0 = 0;
    atexit(sub_1427fa660);
    *(ptr_u *)&g_1478b1ba8 = (void *)&g_1478b00a0;
    *(v256_u *)&g_1478b1bb0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1478b1bd0 = 0;
    *(ptr_u *)&g_1478b1bb8 = (void *)sub_1427fa750;
    *(uint32_u *)&g_1478b1bd8 = 0;
    atexit(sub_1427fa7c0);
    v17 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478b1be8 = 0;
    *(uint64_u *)&g_1478b1bf8 = 0;
    *(uint64_u *)&g_1478b1c08 = 0;
    *(uint64_u *)&g_1478b1c18 = 0;
    *(uint64_u *)&g_1478b1c28 = 0;
    *(uint64_u *)&g_1478b1c38 = 0;
    *(ptr_u *)&g_1478b1bf0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b1c00 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478b1c10 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b1c20 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478b1c30 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b1c40 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478b1c48 = (void *)sub_145cd0300;
    *(ptr_u *)&g_1478b1c58 = (void *)sub_1459602a0;
    *(ptr_u *)&g_1478b1c68 = (void *)sub_145960240;
    *(ptr_u *)&g_1478b1c60 = (void *)&g_1478b1c48;
    *(ptr_u *)&g_1478b1c78 = (void *)sub_1459602f0;
    *(ptr_u *)&g_1478b1c88 = (void *)sub_145cd0350;
    *(ptr_u *)&g_1478b1c80 = (void *)&g_1478b1c68;
    *(ptr_u *)&g_1478b1c98 = (void *)sub_145960160;
    *(ptr_u *)&g_1478b1ca8 = (void *)sub_145960110;
    *(uint64_u *)&g_1478b1c50 = v17;
    *(ptr_u *)&g_1478b1ca0 = (void *)&g_1478b1c88;
    *(ptr_u *)&g_1478b1cb8 = (void *)sub_1459600a0;
    *(ptr_u *)&g_1478b1cc8 = (void *)sub_14595fff0;
    *(ptr_u *)&g_1478b1c70 = (void *)&g_1478b1c58;
    *(ptr_u *)&g_1478b1cc0 = (void *)&g_1478b1ca8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b1cc8;
    *(ptr_u *)&g_1478b1c90 = (void *)&g_1478b1c78;
    *(ptr_u *)&g_1478b1cb0 = (void *)&g_1478b1c98;
    *(ptr_u *)&g_1478b1cd0 = (void *)&g_1478b1cb8;
    *(uint64_u *)&g_1478b1ce0 = 127;
    *(uint64_u *)&g_1478b1cd8 = 0xffffffff00000000;
    *(uint32_u *)&g_1478b1ce8 = 0;
    *(uint32_u *)&g_1478b1cf4 = 1000;
    ((struct class_1462f91f0 *)((struct class_1462f91f0 *)&g_148efec90))->ctor();
    atexit(sub_1427fa8b0);
    *(uint64_u *)&g_148efe8e8 = 0;
    *(uint32_u *)&g_148efe8f0 = 0;
    *(uint8_t *)&g_148efe8e0 = 1;
    atexit(sub_1427fa9c0);
    *(uint8_t *)&g_1478b1d0f = 0;
    *(uint128_u *)&g_1478b1cf8 = 0;
    *(uint32_u *)&g_1478b1d08 = 0;
    atexit(sub_1427fa9e0);
    *(v256_u *)&g_147c36268 = v256(0, 0, 0, 0);
    atexit(sub_1427faa60);
    sub_145c24140(((struct s_141479730_0 *)(&g_1478b1d10)));
    atexit(sub_1427faaa0);
    v18 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478b1db8 = 0;
    *(uint64_u *)&g_1478b1dc8 = 0;
    *(uint64_u *)&g_1478b1dd8 = 0;
    *(uint64_u *)&g_1478b1de8 = 0;
    *(ptr_u *)&g_1478b1dc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b1dd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478b1de0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b1df0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478b1df8 = (void *)sub_145cd0360;
    *(ptr_u *)&g_1478b1e08 = (void *)sub_145943be0;
    *(ptr_u *)&g_1478b1e28 = (void *)sub_145943ab0;
    *(ptr_u *)&g_1478b1e10 = (void *)&g_1478b1df8;
    *(ptr_u *)&g_1478b1e18 = (void *)sub_145943c30;
    *(ptr_u *)&g_1478b1e38 = (void *)sub_145943b00;
    *(ptr_u *)&g_1478b1e30 = (void *)&g_1478b1e18;
    *(ptr_u *)&g_1478b1e48 = (void *)sub_145943b70;
    *(ptr_u *)&g_1478b1e68 = (void *)sub_145cd03b0;
    *(uint64_u *)&g_1478b1e00 = v18;
    *(ptr_u *)&g_1478b1e50 = (void *)&g_1478b1e38;
    *(ptr_u *)&g_1478b1e58 = (void *)sub_1459439f0;
    *(ptr_u *)&g_1478b1e20 = (void *)&g_1478b1e08;
    *(ptr_u *)&g_1478b1e70 = (void *)&g_1478b1e58;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b1e68;
    *(ptr_u *)&g_1478b1e40 = (void *)&g_1478b1e28;
    *(ptr_u *)&g_1478b1e60 = (void *)&g_1478b1e48;
    *(uint64_u *)&g_1478b1e80 = 127;
    *(uint64_u *)&g_1478b1e78 = 0xffffffff00000000;
    *(uint32_u *)&g_1478b1e88 = 0;
    *(uint32_u *)&g_1478b1e94 = 1000;
    ((struct class_1462f94a0 *)((struct class_1462f94a0 *)&g_1478b1ea0))->ctor();
    atexit(sub_1427faab0);
    ((struct class_1462f94c0 *)((struct class_1462f94c0 *)&g_1478b2050))->ctor();
    atexit(sub_1427fab10);
    *(uint64_u *)&g_1478b2208 = 0;
    *(uint16_u *)&g_1478b2210 = 0;
    *(uint16_u *)&g_1478b2218 = 0;
    *(uint8_t *)&g_1478b2200 = 1;
    atexit(sub_1427fab70);
    *(uint16_u *)&g_1478b2228 = 0;
    *(uint8_t *)&g_1478b2220 = 1;
    atexit(sub_140004380);
    sub_145741480(&g_1478b2230);
    atexit(sub_1427fab90);
    *(uint64_u *)&g_1478b2240 = 0;
    *(uint32_u *)&g_1478b2248 = 0;
    atexit(sub_1427faba0);
    *(uint64_u *)&g_1478b2258 = 0;
    *(uint16_u *)&g_1478b2260 = 0;
    *(uint16_u *)&g_1478b2268 = 0;
    *(uint8_t *)&g_1478b2250 = 1;
    atexit(sub_1427fabc0);
    *(uint64_u *)&g_1499aac20 = 0;
    *(uint16_u *)&g_1499aac28 = 0;
    *(uint16_u *)&g_1499aac30 = 0;
    atexit(sub_1427fabe0);
    *(uint128_u *)&g_1478b2270 = 0;
    atexit(sub_1427fac00);
    sub_141e116b0();
    atexit(sub_1427fac80);
    v19 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478b2308 = 0;
    *(uint64_u *)&g_1478b2318 = 0;
    *(uint32_u *)&g_1499a7f50 = 0;
    *(uint64_u *)&g_1499a80a8 = 0;
    *(uint32_u *)&g_1499a80b0 = 0;
    *(ptr_u *)&g_1478b2310 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478b2320 = (void *)sub_144083f30;
    *(uint8_t *)&g_1499a80a0 = 1;
    *(ptr_u *)&g_1478b22f8 = (void *)sub_145cd0440;
    *(ptr_u *)&g_1478b2328 = (void *)sub_1459bc150;
    *(ptr_u *)&g_1478b2348 = (void *)sub_1459bc100;
    *(ptr_u *)&g_1478b2330 = (void *)&g_1478b22f8;
    *(ptr_u *)&g_1478b2338 = (void *)sub_1459bc1a0;
    *(ptr_u *)&g_1478b2358 = (void *)sub_1459bc1f0;
    *(ptr_u *)&g_1478b2350 = (void *)&g_1478b2338;
    *(ptr_u *)&g_1478b2368 = (void *)sub_1459bc030;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478b2368;
    *(uint64_u *)&g_1478b2300 = v19;
    *(ptr_u *)&g_1478b2370 = (void *)&g_1478b2358;
    *(ptr_u *)&g_1478b2340 = (void *)&g_1478b2328;
    *(ptr_u *)&g_1478b2360 = (void *)&g_1478b2348;
    return atexit(sub_1427fac90);
}
