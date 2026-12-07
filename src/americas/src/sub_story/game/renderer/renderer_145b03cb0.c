#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03cb0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140139fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b03cb0(void)
{
    struct s_145b03cb0_32 *v1;
    uint64_t v2, v3, v7, v8, v11, v12, v15, v16, v20, v21, v25, v29, v33, v37;
    uint16_t v4;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    struct s_1406eb740_0 *v9;
    struct s_1406eb740_2 *v10;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_2 *v14;
    struct s_1406eb740_0 *v17;
    struct s_1406eb740_2 *v18;
    struct s_145b03cb0_33 *v19;
    struct s_1406eb740_0 *v22;
    struct s_1406eb740_2 *v23;
    struct s_1406eb740_2 *v24;
    struct s_1406eb740_0 *v26;
    struct s_1406eb740_2 *v27;
    struct s_1406eb740_2 *v28;
    struct s_1406eb740_0 *v30;
    struct s_1406eb740_2 *v31;
    struct s_1406eb740_2 *v32;
    struct s_1406eb740_0 *v34;
    struct s_1406eb740_2 *v35;
    struct s_1406eb740_2 *v36;
    struct s_1406eb740_0 *v38;
    struct s_1406eb740_2 *v39;
    uint8_t local_4c[12];

    v1 = (struct s_145b03cb0_32 *)sub_140b5a4f0(0x964deeb7);
    *(ptr_u *)&g_148406248 = v1;
    *(uint8_t *)&g_146adb3b6 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x9237d37a);
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xd00e950b, 0, 122);
    v3 = *(uint64_u *)&g_148406258;
    *(uint16_u *)&g_148406250 = v2;
    v4 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v5 = (struct s_1406eb740_0 *)sub_141d47da0(0xb10028, 96, v4, 42, 136, 255, v3);
    v6 = *(ptr_u *)&g_148406260;
    *(ptr_u *)&g_148406258 = v5;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(uint32_u *)&local_4c[8] = 0;
    *(uint64_u *)&g_148406260 = sub_1406eb740(v5, local_4c, v6);
    *(uint16_u *)&g_148406268 = (uint16_t)sub_1408e8930(0xdd0bfca7, 1);
    v7 = sub_1408e8930(0x37c686a1, 1);
    v8 = *(uint64_u *)&g_148406270;
    *(uint16_u *)&g_14840626a = v7;
    v9 = (struct s_1406eb740_0 *)sub_141d47da0(0xb10028, 0x6000, v4, 42, 136, 255, v8);
    v10 = *(ptr_u *)&g_148406278;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(uint32_u *)&local_4c[8] = 0;
    *(ptr_u *)&g_148406270 = v9;
    *(uint64_u *)&g_148406278 = sub_1406eb740(v9, local_4c, v10);
    *(uint16_u *)&g_148406280 = (uint16_t)sub_1408e8930(0x75d581c9, 1);
    v11 = sub_1408e8930(0x4dc1bccc, 0);
    v12 = *(uint64_u *)&g_148406288;
    *(uint16_u *)&g_148406282 = v11;
    v13 = (struct s_1406eb740_0 *)sub_141d47da0(0xb10028, 0x2a0000, v4, 42, 136, 255, v12);
    v14 = *(ptr_u *)&g_148406290;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(uint32_u *)&local_4c[8] = 0;
    *(ptr_u *)&g_148406288 = v13;
    *(uint64_u *)&g_148406290 = sub_1406eb740(v13, local_4c, v14);
    v15 = sub_1408e8930(0xe75c234d, 1);
    v16 = *(uint64_u *)&g_1484062a0;
    *(uint16_u *)&g_148406298 = v15;
    v17 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x8000, 4, 1, 0, 144, 0, 39, 0, v16);
    v18 = *(ptr_u *)&g_1484062a8;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(uint32_u *)&local_4c[8] = 0;
    *(ptr_u *)&g_1484062a0 = v17;
    *(uint64_u *)&g_1484062a8 = sub_1406eb740(v17, local_4c, v18);
    *(uint16_u *)&g_1484062b0 = (uint16_t)sub_1408e8930(0xe34f247d, 1);
    v19 = (struct s_145b03cb0_33 *)sub_141adcc20("meshlet_culling", 0);
    *(ptr_u *)&g_1484062b8 = v19;
    *(uint8_t *)&g_146adb3b7 = (uint8_t)sub_144f28cd0(v19->f0xc80_64, v19->f0xcf8_16, 0x711b6e86);
    v20 = ((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x65732cce, 1, 134);
    v21 = *(uint64_u *)&g_1484062d0;
    *(uint16_u *)&g_1484062c0 = v20;
    v22 = (struct s_1406eb740_0 *)sub_141d47da0(0, 0x80000, v4, 42, 136, 255, v21);
    v23 = *(ptr_u *)&g_1484062e0;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(uint32_u *)&local_4c[8] = 0;
    *(ptr_u *)&g_1484062d0 = v22;
    v24 = (struct s_1406eb740_2 *)sub_1406eb740(v22, local_4c, v23);
    v25 = *(uint64_u *)&g_1484062d8;
    *(ptr_u *)&g_1484062e0 = v24;
    v26 = (struct s_1406eb740_0 *)sub_141d47da0(0, 0x80000, v4, 42, 136, 255, v25);
    v27 = *(ptr_u *)&g_1484062e8;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(ptr_u *)&g_1484062d8 = v26;
    *(uint32_u *)&local_4c[8] = 0;
    v28 = (struct s_1406eb740_2 *)sub_1406eb740(v26, local_4c, v27);
    v29 = *(uint64_u *)&g_1484062f0;
    *(ptr_u *)&g_1484062e8 = v28;
    v30 = (struct s_1406eb740_0 *)sub_1406ebaa0(8192, 4, 1, 0, 144, 0, 39, 0, v29);
    v31 = *(ptr_u *)&g_148406310;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(ptr_u *)&g_1484062f0 = v30;
    *(uint32_u *)&local_4c[8] = 0;
    v32 = (struct s_1406eb740_2 *)sub_1406eb740(v30, local_4c, v31);
    v33 = *(uint64_u *)&g_1484062f8;
    *(ptr_u *)&g_148406310 = v32;
    v34 = (struct s_1406eb740_0 *)sub_1406ebaa0(8192, 4, 1, 0, 144, 0, 39, 0, v33);
    v35 = *(ptr_u *)&g_148406318;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(ptr_u *)&g_1484062f8 = v34;
    *(uint32_u *)&local_4c[8] = 0;
    v36 = (struct s_1406eb740_2 *)sub_1406eb740(v34, local_4c, v35);
    v37 = *(uint64_u *)&g_148406300;
    *(ptr_u *)&g_148406318 = v36;
    v38 = (struct s_1406eb740_0 *)sub_1406ebaa0(8192, 4, 1, 0, 144, 0, 39, 0, v37);
    v39 = *(ptr_u *)&g_148406320;
    *(uint64_u *)local_4c = 0xffffffff00000000;
    *(ptr_u *)&g_148406300 = v38;
    *(uint32_u *)&local_4c[8] = 0;
    *(uint64_u *)&g_148406320 = sub_1406eb740(v38, local_4c, v39);
    *(uint16_u *)&g_148406328 = (uint16_t)sub_1408e8930(0x2df8a231, 1);
    *(uint16_u *)&g_14840632a = (uint16_t)sub_1408e8930(0xda68318a, 0);
    *(uint16_u *)&g_14840632c = (uint16_t)sub_1408e8930(0xf022b4a5, 0);
    *(uint16_u *)&g_14840632e = (uint16_t)sub_1408e8930(0x87da428f, 1);
    *(uint16_u *)&g_148406330 = (uint16_t)sub_1408e8930(0xc138d95c, 1);
    *(uint16_u *)&g_148406332 = (uint16_t)sub_1408e8930(0x6c7f3ade, 0);
    *(uint16_u *)&g_148406334 = (uint16_t)sub_1408e8930(0xda852a4d, 0);
    *(uint16_u *)&g_148406336 = (uint16_t)sub_1408e8930(0x489dff6d, 0);
    ((void (*)(FD_ANYARGS))sub_145b041b0)(109); return;
}

void sub_145b041b0(void)
{
    *(ptr_u *)&g_149ab3b48 = (void *)sub_144eea3f0;
    return;
}
