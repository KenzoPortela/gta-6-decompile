#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb9350.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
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
#include "americas/src/sub_story/game/streaming/streaming_145a38690.h"
#include "americas/src/sub_story/game/streaming/streaming_145c92e70.h"

uint64_t class_146194cc0::vf22()
{
    struct class_146194cc0 *self = this;
    v256_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v14, v15, v16;
    uint64_t v6, v12, v20, v23, v25;
    uint128_t v10, v24;
    void *v17;
    uint8_t v18;
    uint32_t v19, v22;
    struct s_141eb9350_35 *v21;
    uint8_t local_730[1260];
    uint8_t local_240[376];
    uint8_t local_c8[140];

    *(uint32_u *)&local_730[8] = self->f0x850_32;
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_730[24] = self->f0x860_32;
    *(ptr_u *)&local_730[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_730[40] = self->f0x870_32;
    *(ptr_u *)&local_730[32] = (void *)&g_146555288;
    v1 = *(v256_u *)(((char *)((void *)self)) + 2181);
    *(v256_u *)&local_730[48] = *(v256_u *)(((char *)((void *)self)) + 2168);
    *(v256_u *)&local_730[61] = v1;
    *(uint32_u *)&local_730[104] = self->f0x8b0_32;
    *(ptr_u *)&local_730[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_730[120] = self->f0x8c0_32;
    *(ptr_u *)&local_730[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_730[136] = self->f0x8d0_32;
    *(ptr_u *)&local_730[128] = (void *)&g_1465557b8;
    v2 = *(v256_u *)(((char *)((void *)self)) + 2264);
    v3 = *(v256_u *)(((char *)((void *)self)) + 2308);
    *(v256_u *)&local_730[176] = *(v256_u *)(((char *)((void *)self)) + 2296);
    *(v256_u *)&local_730[144] = v2;
    *(v256_u *)&local_730[188] = v3;
    *(uint32_u *)&local_730[232] = self->f0x930_32;
    *(ptr_u *)&local_730[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_730[253] = self->f0x945_64;
    *(uint128_u *)&local_730[240] = *(uint128_u *)(((char *)((void *)self)) + 2360);
    *(uint32_u *)&local_730[272] = self->f0x958_32;
    *(ptr_u *)&local_730[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_730[280] = self->f0x960_64;
    *(uint8_t *)&local_730[288] = self->f0x968_8;
    *(uint32_u *)&local_730[304] = self->f0x978_32;
    *(ptr_u *)&local_730[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_730[312] = *(uint128_u *)(((char *)((void *)self)) + 2432);
    *(uint64_u *)&local_730[328] = self->f0x990_64;
    *(uint32_u *)&local_730[344] = self->f0x9a0_32;
    *(ptr_u *)&local_730[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_730[360] = self->f0x9b0_32;
    *(ptr_u *)&local_730[352] = (void *)&g_146556098;
    *(uint64_u *)&local_730[368] = self->f0x9b8_64;
    *(uint32_u *)&local_730[384] = self->f0x9c8_32;
    *(ptr_u *)&local_730[376] = (void *)&g_1465560b8;
    v4 = *(v256_u *)(((char *)((void *)self)) + 2524);
    *(v256_u *)&local_730[392] = *(v256_u *)(((char *)((void *)self)) + 2512);
    *(v256_u *)&local_730[404] = v4;
    *(uint32_u *)&local_730[448] = self->f0xa08_32;
    *(ptr_u *)&local_730[440] = (void *)&g_1465560a8;
    v5 = *(v256_u *)(((char *)((void *)self)) + 2576);
    *(v256_u *)&local_730[468] = *(v256_u *)(((char *)((void *)self)) + 2588);
    *(v256_u *)&local_730[456] = v5;
    *(uint32_u *)&local_730[512] = self->f0xa48_32;
    *(ptr_u *)&local_730[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_730[520] = *(uint128_u *)(((char *)((void *)self)) + 2640);
    *(uint64_u *)&local_730[536] = self->f0xa60_64;
    *(uint32_u *)&local_730[552] = self->f0xa70_32;
    *(ptr_u *)&local_730[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_730[560] = self->f0xa78_32;
    *(uint32_u *)&local_730[576] = self->f0xa88_32;
    *(ptr_u *)&local_730[568] = (void *)&g_1465560e8;
    v6 = self->f0xa97_64;
    *(uint64_u *)&local_730[584] = self->f0xa90_64;
    *(uint64_u *)&local_730[591] = v6;
    *(uint32_u *)&local_730[608] = self->f0xaa8_32;
    *(ptr_u *)&local_730[600] = (void *)&g_1465560f8;
    v7 = *(v256_u *)(((char *)((void *)self)) + 2736);
    v8 = *(v256_u *)(((char *)((void *)self)) + 2768);
    *(v256_u *)&local_730[663] = *(v256_u *)(((char *)((void *)self)) + 2783);
    *(v256_u *)&local_730[648] = v8;
    *(v256_u *)&local_730[616] = v7;
    *(uint32_u *)&local_730[704] = self->f0xb08_32;
    *(ptr_u *)&local_730[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_730[712] = self->f0xb10_64;
    *(uint32_u *)&local_730[720] = self->f0xb18_32;
    v9 = *(v256_u *)(((char *)((void *)self)) + 2864);
    *(v256_u *)&local_730[724] = *(v256_u *)(((char *)((void *)self)) + 2844);
    *(v256_u *)&local_730[744] = v9;
    *(uint32_u *)&local_730[784] = self->f0xb58_32;
    *(ptr_u *)&local_730[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_730[796] = self->f0xb64_8;
    *(uint32_u *)&local_730[792] = self->f0xb60_32;
    *(uint32_u *)&local_730[808] = self->f0xb70_32;
    *(ptr_u *)&local_730[800] = (void *)&g_146556ba8;
    v10 = *(uint128_u *)(((char *)((void *)self)) + 2936);
    *(uint128_u *)&local_730[828] = *(uint128_u *)(((char *)((void *)self)) + 2948);
    *(uint128_u *)&local_730[816] = v10;
    *(uint32_u *)&local_730[856] = self->f0xba0_32;
    *(uint32_u *)&local_730[928] = self->f0xbe8_32;
    v11 = *(v256_u *)(((char *)((void *)self)) + 2984);
    *(v256_u *)&local_730[896] = *(v256_u *)(((char *)((void *)self)) + 3016);
    *(v256_u *)&local_730[864] = v11;
    *(ptr_u *)&local_730[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_730[944] = self->f0xbf8_32;
    *(ptr_u *)&local_730[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_730[960] = self->f0xc08_32;
    *(ptr_u *)&local_730[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_730[976] = self->f0xc18_32;
    *(ptr_u *)&local_730[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_730[984] = self->f0xc20_16;
    *(uint8_t *)&local_730[986] = self->f0xc22_8;
    *(uint32_u *)&local_730[1000] = self->f0xc30_32;
    *(ptr_u *)&local_730[992] = (void *)&g_146556be8;
    v12 = self->f0xc38_64;
    *(uint64_u *)&local_730[1014] = self->f0xc3e_64;
    *(uint64_u *)&local_730[1008] = v12;
    *(uint32_u *)&local_730[1032] = self->f0xc50_32;
    *(uint64_u *)&local_730[1072] = self->f0xc78_64;
    *(v256_u *)&local_730[1040] = *(v256_u *)(((char *)((void *)self)) + 3160);
    *(uint32_u *)&local_730[1088] = self->f0xc88_32;
    *(ptr_u *)&local_730[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_730[1096] = self->f0xc90_16;
    *(ptr_u *)&local_730[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_730[1112] = self->f0xca0_32;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_730[1128] = self->f0xcb0_32;
    *(ptr_u *)&local_730[1120] = (void *)&g_1465585b8;
    v13 = *(v256_u *)(((char *)((void *)self)) + 3256);
    v14 = *(v256_u *)(((char *)((void *)self)) + 3288);
    v15 = *(v256_u *)(((char *)((void *)self)) + 3336);
    *(v256_u *)&local_730[1200] = *(v256_u *)(((char *)((void *)self)) + 3320);
    *(v256_u *)&local_730[1136] = v13;
    *(v256_u *)&local_730[1168] = v14;
    *(v256_u *)&local_730[1216] = v15;
    *(uint32_u *)&local_730[1256] = self->f0xd30_32;
    *(ptr_u *)&local_730[1248] = (void *)&g_1465585c8;
    memcpy(local_240, ((char *)((void *)self)) + 3384, 308);
    *(uint32_u *)&local_240[320] = self->f0xe78_32;
    v16 = *(v256_u *)(((char *)((void *)self)) + 3712);
    *(v256_u *)&local_240[344] = *(v256_u *)(((char *)((void *)self)) + 3728);
    *(v256_u *)&local_240[328] = v16;
    *(ptr_u *)&local_240[312] = (void *)&g_14655b9d0;
    if ((int8_t)self->f0xebf_8 > -1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), ((void *)(self->f0xeb0_64)), self->f0xeb8_16);
    } else {
        *(uint128_u *)local_c8 = *(uint128_u *)&self->f0xeb0_64;
    }
    v17 = *(ptr_u *)&g_14a9439a8;
    v18 = *(uint8_t *)&g_14a9438f4;
    *(uint32_u *)&local_c8[24] = self->f0xec8_32;
    *(ptr_u *)&local_c8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_c8[32] = *(uint128_u *)(((char *)((void *)self)) + 3792);
    *(uint32_u *)&local_c8[56] = self->f0xee8_32;
    *(ptr_u *)&local_c8[48] = (void *)&g_146555278;
    *(uint8_t *)&local_c8[80] = self->f0xf00_8;
    *(uint128_u *)&local_c8[64] = *(uint128_u *)(((char *)((void *)self)) + 3824);
    *(uint32_u *)&local_c8[96] = self->f0xf10_32;
    *(ptr_u *)&local_c8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_c8[104] = self->f0xf18_64;
    *(uint32_u *)&local_c8[120] = self->f0xf28_32;
    *(ptr_u *)&local_c8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_c8[128] = self->f0xf30_32;
    *(uint32_u *)&local_c8[136] = self->f0xf38_32;
    *(uint64_u *)&local_240[356] = v_zext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v17 + 8) + 56));
    if (v18 != 1) {
        if (*(uint8_t *)&local_240[328] == 1) {
            *(uint64_u *)&local_240[356] = *(uint64_u *)&local_240[332];
            *(uint64_u *)&local_240[332] = 0;
            *(uint8_t *)&local_240[328] = 0;
            v19 = 4;
            v20 = (uint64_t)&local_730[1188];
            *(uint32_u *)v20 = v19;
        }
    } else {
        v21 = ((struct s_1400ba990_41 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&g_14a9439b8 + 8)));
        *(uint32_u *)&local_240[332] = v21->f0x38_16;
        v22 = v21->f0x3a_16;
        v23 = (uint64_t)&local_240[336];
        *(uint32_u *)v23 = v22;
    }
    v24 = sub_145a38690();
    *(float_u *)&g_14a943960 = as_f32((uint32_t)v24) / as_f32((uint32_t)sub_145c92e70());
    self->sub_141d70c40(((struct s_141d70750_0 *)(local_730)), 0);
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_c8,   &v25);
    return v25;
}
