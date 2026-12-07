#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b563a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b990.h"
#include "americas/src/sub_story/game/network/network_141a5b9b0.h"
#include "americas/src/sub_story/game/network/network_141a5b9d0.h"
#include "americas/src/sub_story/game/network/network_141a5ba00.h"
#include "americas/src/sub_story/game/network/network_141a5ba30.h"
#include "americas/src/sub_story/game/network/network_141a5ba60.h"
#include "americas/src/sub_story/game/network/network_141a5bae0.h"
#include "americas/src/sub_story/game/network/network_141a5bb20.h"
#include "americas/src/sub_story/game/network/network_141a5bb60.h"
#include "americas/src/sub_story/game/network/network_141a5bbc0.h"
#include "americas/src/sub_story/game/network/network_141a5bc80.h"
#include "americas/src/sub_story/game/network/network_141a5bca0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/system/system_1458aacb0.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"

void class_146194cc0::vf1(uint32_t a2)
{
    if (a2 == 2) {
        this->f0x2430_64 = 0;
        this->sub_141d6fe70(((char *)((void *)this)) + 9264);
        this->f0x2428_64 = (uint64_t)this;
        sub_1459965f0(((struct s_141c99540_0 *)(((char *)((void *)this)) + 9256))); return;
    }
    if (a2 != 1) {
        return;
    }
    class_146194cc0__vf10(((uint64_t)((struct class_146194cc0 *)__noarg)), ((struct s_141d6fe80_1 *)(((char *)((void *)this)) + 2120)));
    this->sub_141d6ff00();
    sub_145b56420(this, 1); return;
}

uint64_t sub_145b56420(struct class_146194cc0 *a1, uint8_t a2)
{
    v256_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v14, v15, v16;
    uint64_t v6, v12, v18;
    uint128_t v10;
    void *v17;
    uint8_t local_738[1098];
    uint8_t local_2e8[156];
    uint8_t local_248[376];
    uint8_t local_d0[140];

    *(uint32_u *)&local_738[8] = a1->f0x850_32;
    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_738[24] = a1->f0x860_32;
    *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_738[40] = a1->f0x870_32;
    *(ptr_u *)&local_738[32] = (void *)&g_146555288;
    v1 = *(v256_u *)(((char *)((void *)a1)) + 2181);
    *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)a1)) + 2168);
    *(v256_u *)&local_738[61] = v1;
    *(uint32_u *)&local_738[104] = a1->f0x8b0_32;
    *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_738[120] = a1->f0x8c0_32;
    *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_738[136] = a1->f0x8d0_32;
    *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 2264);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 2308);
    *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)a1)) + 2296);
    *(v256_u *)&local_738[144] = v2;
    *(v256_u *)&local_738[188] = v3;
    *(uint32_u *)&local_738[232] = a1->f0x930_32;
    *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_738[253] = a1->f0x945_64;
    *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)a1)) + 2360);
    *(uint32_u *)&local_738[272] = a1->f0x958_32;
    *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_738[280] = a1->f0x960_64;
    *(uint8_t *)&local_738[288] = a1->f0x968_8;
    *(uint32_u *)&local_738[304] = a1->f0x978_32;
    *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)a1)) + 2432);
    *(uint64_u *)&local_738[328] = a1->f0x990_64;
    *(uint32_u *)&local_738[344] = a1->f0x9a0_32;
    *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_738[360] = a1->f0x9b0_32;
    *(ptr_u *)&local_738[352] = (void *)&g_146556098;
    *(uint64_u *)&local_738[368] = a1->f0x9b8_64;
    *(uint32_u *)&local_738[384] = a1->f0x9c8_32;
    *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
    v4 = *(v256_u *)(((char *)((void *)a1)) + 2524);
    *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)a1)) + 2512);
    *(v256_u *)&local_738[404] = v4;
    *(uint32_u *)&local_738[448] = a1->f0xa08_32;
    *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
    v5 = *(v256_u *)(((char *)((void *)a1)) + 2576);
    *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)a1)) + 2588);
    *(v256_u *)&local_738[456] = v5;
    *(uint32_u *)&local_738[512] = a1->f0xa48_32;
    *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)a1)) + 2640);
    *(uint64_u *)&local_738[536] = a1->f0xa60_64;
    *(uint32_u *)&local_738[552] = a1->f0xa70_32;
    *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_738[560] = a1->f0xa78_32;
    *(uint32_u *)&local_738[576] = a1->f0xa88_32;
    *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
    v6 = a1->f0xa97_64;
    *(uint64_u *)&local_738[584] = a1->f0xa90_64;
    *(uint64_u *)&local_738[591] = v6;
    *(uint32_u *)&local_738[608] = a1->f0xaa8_32;
    *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
    v7 = *(v256_u *)(((char *)((void *)a1)) + 2736);
    v8 = *(v256_u *)(((char *)((void *)a1)) + 2768);
    *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)a1)) + 2783);
    *(v256_u *)&local_738[648] = v8;
    *(v256_u *)&local_738[616] = v7;
    *(uint32_u *)&local_738[704] = a1->f0xb08_32;
    *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_738[712] = a1->f0xb10_64;
    *(uint32_u *)&local_738[720] = a1->f0xb18_32;
    v9 = *(v256_u *)(((char *)((void *)a1)) + 2864);
    *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)a1)) + 2844);
    *(v256_u *)&local_738[744] = v9;
    *(uint32_u *)&local_738[784] = a1->f0xb58_32;
    *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_738[796] = a1->f0xb64_8;
    *(uint32_u *)&local_738[792] = a1->f0xb60_32;
    *(uint32_u *)&local_738[808] = a1->f0xb70_32;
    *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
    v10 = *(uint128_u *)(((char *)((void *)a1)) + 2936);
    *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)a1)) + 2948);
    *(uint128_u *)&local_738[816] = v10;
    *(uint32_u *)&local_738[856] = a1->f0xba0_32;
    *(uint32_u *)&local_738[928] = a1->f0xbe8_32;
    v11 = *(v256_u *)(((char *)((void *)a1)) + 2984);
    *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)a1)) + 3016);
    *(v256_u *)&local_738[864] = v11;
    *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_738[944] = a1->f0xbf8_32;
    *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_738[960] = a1->f0xc08_32;
    *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_738[976] = a1->f0xc18_32;
    *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_738[984] = a1->f0xc20_16;
    *(uint8_t *)&local_738[986] = a1->f0xc22_8;
    *(uint32_u *)&local_738[1000] = a1->f0xc30_32;
    *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
    v12 = a1->f0xc38_64;
    *(uint64_u *)&local_738[1014] = a1->f0xc3e_64;
    *(uint64_u *)&local_738[1008] = v12;
    *(uint32_u *)&local_738[1032] = a1->f0xc50_32;
    *(uint64_u *)&local_738[1072] = a1->f0xc78_64;
    *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)a1)) + 3160);
    *(uint32_u *)&local_738[1088] = a1->f0xc88_32;
    *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_738[1096] = a1->f0xc90_16;
    *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_2e8[8] = a1->f0xca0_32;
    *(ptr_u *)local_2e8 = (void *)&g_14655b9b0;
    *(uint32_u *)&local_2e8[24] = a1->f0xcb0_32;
    *(ptr_u *)&local_2e8[16] = (void *)&g_1465585b8;
    v13 = *(v256_u *)(((char *)((void *)a1)) + 3256);
    v14 = *(v256_u *)(((char *)((void *)a1)) + 3288);
    v15 = *(v256_u *)(((char *)((void *)a1)) + 3336);
    *(v256_u *)&local_2e8[96] = *(v256_u *)(((char *)((void *)a1)) + 3320);
    *(v256_u *)&local_2e8[32] = v13;
    *(v256_u *)&local_2e8[64] = v14;
    *(v256_u *)&local_2e8[112] = v15;
    *(uint32_u *)&local_2e8[152] = a1->f0xd30_32;
    *(ptr_u *)&local_2e8[144] = (void *)&g_1465585c8;
    memcpy(local_248, ((char *)((void *)a1)) + 3384, 308);
    *(uint32_u *)&local_248[320] = a1->f0xe78_32;
    v16 = *(v256_u *)(((char *)((void *)a1)) + 3712);
    *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)a1)) + 3728);
    *(v256_u *)&local_248[328] = v16;
    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
    if ((int8_t)a1->f0xebf_8 < 0) {
        *(uint128_u *)local_d0 = *(uint128_u *)&a1->f0xeb0_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(a1->f0xeb0_64)), a1->f0xeb8_16);
    }
    v17 = ((char *)((void *)a1)) + 2120;
    *(uint32_u *)&local_d0[24] = a1->f0xec8_32;
    *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)a1)) + 3792);
    *(uint32_u *)&local_d0[56] = a1->f0xee8_32;
    *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
    *(uint8_t *)&local_d0[80] = a1->f0xf00_8;
    *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)a1)) + 3824);
    *(uint32_u *)&local_d0[96] = a1->f0xf10_32;
    *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_d0[104] = a1->f0xf18_64;
    *(uint32_u *)&local_d0[120] = a1->f0xf28_32;
    *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
    *(uint32_u *)&local_d0[128] = a1->f0xf30_32;
    *(uint32_u *)&local_d0[136] = a1->f0xf38_32;
    class_146194cc0__vf10(((uint64_t)((struct class_146194cc0 *)__noarg)), ((struct s_141d6fe80_1 *)(local_738)));
    sub_145b56b90(a1, ((struct class_14655b9a0 *)(local_738)));
    ((struct class_14655b9b0 *)(local_2e8))->sub_145b56ba0();
    ((struct class_146194cc0 *)(a1))->sub_141d70c40(((struct s_141d70750_0 *)(local_738)), a2);
    sub_141d70750(((struct s_141d70750_0 *)(((char *)((void *)a1)) + 7472)), ((struct s_141d70750_0 *)(v17)));
    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
    *(ptr_u *)local_2e8 = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_d0,   &v18);
    return v18;
}

void sub_145b56b90(struct class_146194cc0 *a1, struct class_14655b9a0 *a2)
{
    sub_145b56bc0(a1, a2); return;
}

void class_14655b9b0::sub_145b56ba0()
{
    this->f0x20_8 = (uint8_t)sub_1458aad30();
    return;
}

void sub_145b56bc0(struct class_146194cc0 *a1, struct class_14655b9a0 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14501ad20() == 2 ? (uint32_t)0xbeefbabe : 0xdeadbeef;
    a2->f0x6f0_32 = v1;
    ((struct class_146194cc0 *)(a1))->vf29(v1, a2); return;
}
