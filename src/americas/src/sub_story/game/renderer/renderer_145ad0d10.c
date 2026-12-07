#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0d10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2dc50.h"
#include "americas/src/sub_story/game/audio/audio_141d2dc90.h"
#include "americas/src/sub_story/game/audio/audio_141d2dce0.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_1425a95d0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/animation/animation_144ff8080.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1452ddea0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"

void sub_145ad0d10(void)
{
    uint128_t v1, v2;
    v256_t v3, v4;

    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    *(uint64_u *)&g_14764b6c0 = 0x68baa9142c30266b;
    *(uint64_u *)((void *)&g_14764b6c0 + 8) = 0x40f7e89a;
    *(uint32_u *)&g_14764b6d0 = 0;
    sub_145271bd0(&g_14764b6d8, 0xfa9a27aa);
    sub_145ad1780();
    sub_145ad0d90();
    sub_145ad0e40();
    sub_145ad0fe0();
    ((void (*)(FD_ANYARGS))sub_145ad0f00)(  &v1,   &v2);
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    *(v256_u *)&g_14aa32974 = v4;
    *(v256_u *)&g_14aa32960 = v4;
    sub_145ad0db0();
    sub_145ad0df0(); return;
}

void sub_145ad0d90(void)
{
    *(uint16_u *)&g_14aa3ee50 = 1;
    sub_145271bd0(&g_14764e310, 0x2938df10); return;
}

void sub_145ad0db0(void)
{
    sub_145271bd0(&g_14aa3fc50, 0x7ddc6ef8);
    sub_140e12db0(&g_14aa3fc88, 0xf613181b, 1.0f); return;
}

void sub_145ad0df0(void)
{
    *(uint64_u *)&g_14aa3fc98 = 0x3f4ccccd3f800000;
    *(uint64_u *)((void *)&g_14aa3fc98 + 8) = 0x3e19999a;
    *(uint8_t *)&g_14aa3fcca = 1;
    *(uint16_u *)&g_14aa3fcc8 = 256;
    *(uint32_u *)&g_14aa3fcbc = 0xffffffff;
    *(uint64_u *)&g_14aa3fcb4 = 0xffffffff3f4ccccd;
    *(uint64_u *)&g_14aa3fcac = 0x3f8000003f800000;
    return;
}

void sub_145ad0e40(void)
{
    *(uint32_u *)&g_14764b478 = 0x41c7a205;
    sub_140e12db0(&g_14764b418, 0xeacffecb, 0.07f);
    sub_140e12db0(&g_14764b428, 0x4e6c82b5, 0.8f);
    sub_1417ae840(&g_14764b470, 0xa57a2bb0);
    ((void (*)(FD_ANYARGS))sub_145ad0ea0)(112); return;
}

void sub_145ad0ea0(void)
{
    sub_145271bd0(&g_14aa33318, 0xc5621ea9);
    sub_145271bd0(&g_14aa33350, 0xb13bd1da);
    sub_145271bd0(&g_14aa33388, 0xf1bf55eb);
    sub_145271bd0(&g_14aa333c0, 0x6b89a1f4);
    sub_145271bd0(&g_14764b438, 0x90fbc0bd); return;
}

void sub_145ad0f00(void)
{
    sub_140e12db0(g_14764b764, 0x62690c8e, 0.1f);
    sub_140e12db0(g_14764b774, 0x4e15bb78, 0.01f);
    sub_140e12db0(g_14764b784, 0x6408c4a2, 100.0f);
    sub_140e12db0(&g_14764b794, 0xea764178, 50.0f);
    sub_145ad1270(*(uint32_u *)(g_14764b764 + ((uint64_t)*(uint8_t *)&g_14764b770 << 2)), *(uint32_u *)(g_14764b774 + ((uint64_t)*(uint8_t *)&g_14764b780 << 2)), *(uint32_u *)(g_14764b784 + ((uint64_t)*(uint8_t *)&g_14764b790 << 2)));
    *(uint16_u *)&g_14aa34198 = 0;
    *(uint8_t *)&g_14aa3419a = 0;
    sub_145ad0fc0(); return;
}

void sub_145ad0fc0(void)
{
    sub_145271bd0(&g_14aa34160, 0xd013585c); return;
}

void sub_145ad0fe0(void)
{
    v256_t v1, v2;
    uint64_t v3, v6;
    void *v4;
    struct s_144e7e0f0_0 *v5;

    sub_145ad1390();
    sub_145ad10e0();
    sub_140e12db0(&g_14764ba90, 0x53a7e8cc, 1.0f);
    sub_140e12db0(&g_14764baa0, 0x2d86cc59, 1.0f);
    sub_1417ae840(&g_14764ba88, 0xb8d9749);
    v1 = *(v256_t *)&g_14615ef80;
    v2 = *(v256_t *)&g_14615efa0;
    *(uint32_u *)&g_14aa33e90 = 0x3e800000;
    *(uint8_t *)&g_14aa33e94 = 0;
    *(v256_t *)&g_14764ba40 = v1;
    *(v256_t *)&g_14764ba60 = v2;
    *(uint64_u *)&g_14764ba80 = 0xb402fa6d513f16ff;
    v3 = 0;
    v4 = (void *)&g_14764c2a8;
    do {
        v5 = (struct s_144e7e0f0_0 *)sub_144ddb100(5);
        v6 = sub_144e7e0f0(v5, *(uint32_u *)(g_1461ff580 + v3), 11);
        if (v6 != 0) {
            *(uint64_u *)v4 = v6;
        }
        v3 = v3 + 4;
        v4 = v4 + 8;
    } while (v3 != 40);
    *(uint8_t *)&g_14aa33e95 = 1;
    return;
}

void sub_145ad10e0(void)
{
    v256_t v1, v2;
    uint64_t v3, v4, v5, v6;

    v1 = *(v256_t *)&g_14615f000;
    v2 = *(v256_t *)&g_14615f020;
    *(v256_t *)&g_14764bac0 = *(v256_t *)&g_14615efe0;
    *(v256_t *)&g_14764bae0 = v1;
    *(v256_t *)&g_14764bb00 = v2;
    sub_145271bd0(&g_14764bb20, 0xc10b0eef);
    sub_145271bd0(&g_14764bb58, 0xa2c98952);
    sub_145271bd0(&g_14764bb90, 0xd1137285);
    v3 = sub_145ad11e0(0);
    sub_145271bd0(&g_14764bc50, (uint32_t)v3);
    sub_145ad11f0(0);
    v4 = sub_145ad11e0(1);
    sub_145271bd0(&g_14764bc88, (uint32_t)v4);
    sub_145ad11f0(1);
    v5 = sub_145ad11e0(2);
    sub_145271bd0(&g_14764bcc0, (uint32_t)v5);
    sub_145ad11f0(2);
    v6 = sub_145ad11e0(3);
    sub_145271bd0(&g_14764bcf8, (uint32_t)v6);
    sub_145ad11f0(3);
    sub_145ad1500(); return;
}

int32_t sub_145ad11e0(uint32_t a1)
{
    return *(uint32_u *)(g_1461ff5c4 + ((uint64_t)a1 << 2));
}

void sub_145ad11f0(uint32_t a1)
{
    uint64_t v1, v2, v9;
    struct s_145ad11f0_32 *v3;
    uint32_t v4, v5, v6, v7, v8;

    v1 = a1;
    v2 = v1 * 56;
    v3 = *(ptr_u *)(g_14764bc70 + v2);
    if (v3 != NULL && *(uint8_t *)(g_14764bc80 + v2) == 4 && v3->f0x10_32 == 3) {
        v4 = v3->f0x28_32;
        v5 = v3->f0x24_32;
        v6 = v3->f0x20_32;
        v7 = v3->f0x1c_32;
        v8 = v3->f0x18_32;
        v9 = v1 * 12;
        *(uint32_u *)(g_14764bac0 + v9) = v3->f0x14_32;
        *(uint32_u *)(g_14764bac4 + v9) = v7;
        *(uint32_u *)(g_14764bac8 + v9) = v5;
        *(uint32_u *)(g_14764baf0 + v9) = v8;
        *(uint32_u *)(g_14764baf4 + v9) = v6;
        *(uint32_u *)(g_14764baf8 + v9) = v4;
    }
    return;
}

void sub_145ad1270(uint128_t a1, uint128_t a2, uint128_t a3)
{
    sub_1453758b0(&g_14aa33f00, a1, 0);
    sub_1453758b0(&g_14aa33ef0, a2, 0);
    sub_1453758b0(&g_14aa33f10, a3, 0);
    sub_1453758b0(&g_14aa33fa0, a1, 0);
    sub_1453758b0(&g_14aa33f90, a2, 0);
    sub_1453758b0(&g_14aa33fb0, a3, 0);
    sub_1453758b0(&g_14aa34040, a1, 0);
    sub_1453758b0(&g_14aa34030, a2, 0);
    sub_1453758b0(&g_14aa34050, a3, 0);
    sub_1453758b0(&g_14aa340e0, a1, 0);
    sub_1453758b0(&g_14aa340d0, a2, 0);
    sub_1453758b0(&g_14aa340f0, a3, 0); return;
}

void sub_145ad1390(void)
{
    sub_145271bd0(&g_14aa33a30, 0xae4aa874);
    sub_145271bd0(&g_14aa33a68, 0xb913ca61);
    sub_145271bd0(&g_14aa33aa0, 0x2f692a72);
    sub_145271bd0(&g_14aa33ad8, 0xf9e2ffb4);
    sub_145271bd0(&g_14aa339f8, 0xc78831ec);
    sub_145271bd0(&g_14aa33b10, 0x9acd6945);
    sub_145271bd0(&g_14aa33b48, 0x32b4c739);
    sub_145271bd0(&g_14aa33b80, 0xa41e5929);
    sub_145271bd0(&g_14aa33bb8, 0xf3c5cd78);
    sub_145271bd0(&g_14aa33bf0, 0xff42c289);
    sub_145271bd0(&g_14aa33c28, 0x3c432640);
    sub_145271bd0(&g_14aa33c60, 0x8da5b2b1);
    sub_145271bd0(&g_14aa33c98, 0x31c12a25);
    sub_145271bd0(&g_14aa33cd0, 0x6e598362);
    sub_145271bd0(&g_14aa33d08, 0x1fb9b00b);
    sub_145271bd0(&g_14aa33d40, 0xcc722f1a);
    sub_145271bd0(&g_14aa33d78, 0x35332f75);
    sub_145271bd0(&g_14aa33db0, 0x26bf8958);
    sub_145271bd0(&g_14aa33de8, 0x9bcab3d5);
    sub_145271bd0(&g_14aa33e20, 0xe989c3e5);
    sub_145271bd0(&g_14aa33e58, 0xd7602cd0); return;
}

void sub_145ad1500(void)
{
    float v1, v3, v5, v8, v9, v10, v11, v12, v16, v17, v19, v20, v21, v24, v25, v27, v28, v29, v31, v32;
    uint32_t v2, v4, v6, v7, v13, v14, v15, v18, v22, v23, v26, v30;

    v1 = *(float_u *)&g_14764bac0;
    v2 = *(uint32_u *)&g_14764baf8;
    v3 = *(float_u *)&g_14764bac8;
    v4 = *(uint32_u *)&g_14764baf4;
    v5 = *(float_u *)&g_14764bac4;
    v6 = *(uint32_u *)&g_14764baf0;
    v7 = *(uint32_u *)&g_14764bafc;
    v8 = *(float_u *)&g_14764bacc;
    *(float_u *)&g_14764bbd0 = v1;
    *(uint32_u *)&g_14764bbd4 = v6;
    *(float_u *)&g_14764bbdc = v5;
    *(uint32_u *)&g_14764bbe0 = v4;
    *(float_u *)&g_14764bbe8 = v3;
    *(uint32_u *)&g_14764bbec = v2;
    v9 = v5 - v1;
    v10 = v3 - v5;
    v11 = *(float_u *)&g_14764bad4;
    v12 = *(float_u *)&g_14764bad0;
    *(uint32_u *)&g_14764bbd8 = (uint32_t)-(int32_t)(0.0f < v9) & as_u32(1.0f / v9);
    *(uint32_u *)&g_14764bbe4 = (uint32_t)-(int32_t)(0.0f < v10) & as_u32(1.0f / v10);
    v13 = *(uint32_u *)&g_14764bb04;
    v14 = *(uint32_u *)&g_14764bb00;
    *(float_u *)&g_14764bbf0 = v8;
    *(uint32_u *)&g_14764bbf4 = v7;
    v15 = *(uint32_u *)&g_14764bb08;
    *(float_u *)&g_14764bbfc = v12;
    *(uint32_u *)&g_14764bc00 = v14;
    *(float_u *)&g_14764bc08 = v11;
    *(uint32_u *)&g_14764bc0c = v13;
    v16 = v12 - v8;
    v17 = *(float_u *)&g_14764bad8;
    v18 = *(uint32_u *)&g_14764bb0c;
    *(uint32_u *)&g_14764bbf8 = (uint32_t)-(int32_t)(0.0f < v16) & as_u32(1.0f / v16);
    v19 = v11 - v12;
    v20 = *(float_u *)&g_14764badc;
    v21 = *(float_u *)&g_14764bae0;
    *(uint32_u *)&g_14764bc04 = (uint32_t)-(int32_t)(0.0f < v19) & as_u32(1.0f / v19);
    v22 = *(uint32_u *)&g_14764bb10;
    *(float_u *)&g_14764bc10 = v17;
    *(uint32_u *)&g_14764bc14 = v15;
    *(float_u *)&g_14764bc1c = v20;
    *(uint32_u *)&g_14764bc20 = v18;
    v23 = *(uint32_u *)&g_14764bb14;
    *(float_u *)&g_14764bc28 = v21;
    *(uint32_u *)&g_14764bc2c = v22;
    v24 = v20 - v17;
    v25 = *(float_u *)&g_14764bae4;
    v26 = *(uint32_u *)&g_14764bb18;
    *(uint32_u *)&g_14764bc18 = (uint32_t)-(int32_t)(0.0f < v24) & as_u32(1.0f / v24);
    v27 = v21 - v20;
    v28 = *(float_u *)&g_14764bae8;
    v29 = *(float_u *)&g_14764baec;
    *(uint32_u *)&g_14764bc24 = (uint32_t)-(int32_t)(0.0f < v27) & as_u32(1.0f / v27);
    v30 = *(uint32_u *)&g_14764bb1c;
    *(float_u *)&g_14764bc30 = v25;
    *(uint32_u *)&g_14764bc34 = v23;
    *(float_u *)&g_14764bc3c = v28;
    *(uint32_u *)&g_14764bc40 = v26;
    *(float_u *)&g_14764bc48 = v29;
    v31 = v29 - v28;
    *(uint32_u *)&g_14764bc4c = v30;
    v32 = v28 - v25;
    *(uint32_u *)&g_14764bc38 = (uint32_t)-(int32_t)(0.0f < v32) & as_u32(1.0f / v32);
    *(uint32_u *)&g_14764bc44 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v31) & insert128(0x3f800000, as_u32(1.0f / v31), 0, 32);
    return;
}

void sub_145ad1780(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_48[16];
    uint8_t local_38[8];

    sub_141d2dce0();
    sub_141d2dc90();
    sub_145ad1a60();
    *(uint8_t *)&g_14aa3694b = 0;
    *(uint32_u *)&g_14aa36920 = 0x41c00000;
    sub_141d2dc50(local_38, "%d", 0);
    sub_1401bd1f0(local_48, "ER_WALL_", 8);
    sub_141a66930(local_48, local_38, (uint32_t)strlen(local_38));
    v1 = *(uint64_u *)local_48;
    sub_144fc2180(0, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1));
    sub_1403c9020(local_48);
    sub_141d2dc50(local_38, "%d", 1);
    sub_1401bd1f0(local_48, "ER_WALL_", 8);
    sub_141a66930(local_48, local_38, (uint32_t)strlen(local_38));
    v2 = *(uint64_u *)local_48;
    sub_144fc2180(0, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2));
    sub_1403c9020(local_48);
    sub_141d2dc50(local_38, "%d", 2);
    sub_1401bd1f0(local_48, "ER_WALL_", 8);
    sub_141a66930(local_48, local_38, (uint32_t)strlen(local_38));
    v3 = *(uint64_u *)local_48;
    sub_144fc2180(0, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3));
    sub_1403c9020(local_48);
    sub_141d2dc50(local_38, "%d", 3);
    sub_1401bd1f0(local_48, "ER_WALL_", 8);
    sub_141a66930(local_48, local_38, (uint32_t)strlen(local_38));
    v4 = *(uint64_u *)local_48;
    sub_144fc2180(0, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4));
    sub_1403c9020(local_48);
    sub_141d2dc50(local_38, "%d", 4);
    sub_1401bd1f0(local_48, "ER_WALL_", 8);
    sub_141a66930(local_48, local_38, (uint32_t)strlen(local_38));
    v5 = *(uint64_u *)local_48;
    sub_144fc2180(0, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5));
    sub_1403c9020(local_48);
    sub_141d2dc50(local_38, "%d", 5);
    sub_1401bd1f0(local_48, "ER_WALL_", 8);
    sub_141a66930(local_48, local_38, (uint32_t)strlen(local_38));
    v6 = *(uint64_u *)local_48;
    sub_144fc2180(0, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6));
    sub_1403c9020(local_48);
    v7 = 0;
    do {
        sub_141d2dc50(local_38, "%d", (uint32_t)v7);
        sub_1401bd1f0(local_48, "CONVOLUTION_REVERB_", 19);
        sub_141a66930(local_48, local_38, (uint32_t)strlen(local_38));
        v8 = *(uint64_u *)local_48;
        sub_144fc2180(0, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8));
        sub_1403c9020(local_48);
        v7 = v7 + 1;
    } while (v7 != 12);
    return;
}

void sub_145ad1a60(void)
{
    v256_t v1, v2;

    sub_140e12db0(&g_14764e238, 0x69a6123c, 0.0);
    sub_140e12db0(&g_14764e248, 0x1798ef86, 0.0);
    sub_140e12db0(&g_14764e258, 0x2af0e37e, 2.0f);
    sub_140e12db0(&g_14764e268, 0xb9630c27, 2.0f);
    sub_140e12db0(&g_14764e278, 0xbd060a3d, 750.0f);
    sub_140e12db0(&g_14764e288, 0x63120000, -3.0f);
    sub_140e12db0(&g_14764e298, 0x1eea80ce, 3.0f);
    sub_140e12db0(&g_14764e2a8, 0xce5c7c61, 96.0f);
    sub_140e12db0(&g_14764e2b8, 0xc22bf9b7, 1.0f);
    sub_140e12db0(&g_14764e2c8, 0x4b9c03a2, 1.0f);
    *(uint32_u *)&g_14aa34b68 = 0x3dcccccd;
    v1 = *(v256_t *)&g_14615f080;
    v2 = *(v256_t *)&g_14615f0a0;
    *(uint64_u *)&g_14aa34b58 = 0xc100000000000000;
    *(uint64_u *)((void *)&g_14aa34b58 + 8) = 0x3a83126f40000000;
    *(uint64_u *)&g_14aa34b70 = 0x3dcccccd3a83126f;
    *(uint64_u *)((void *)&g_14aa34b70 + 8) = 0x3f8000003f800000;
    *(v256_u *)&g_14aa35350 = v1;
    *(uint64_u *)&g_14aa35370 = 0x3f8000003f800000;
    *(v256_u *)&g_14aa367c8 = v2;
    *(uint64_u *)&g_14aa367ec = 0x42c800003f800000;
    return;
}
