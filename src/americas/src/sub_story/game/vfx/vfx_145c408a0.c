#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c408a0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c169f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_1413a8560.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/scene/scene_14534b6f0.h"
#include "americas/src/sub_story/game/audio/audio_145450ab0.h"

void sub_145c408a0(void)
{
    struct s_145c408a0_32 *v1;
    uint16_t v2, v12, v13, v17, v18;
    struct s_145c408a0_33 *v3;
    uint64_t v4, v5, v6, v8, v9, v14;
    uint32_t v7;
    struct s_145c408a0_34 *v10;
    uint8_t v11, v16;
    struct s_145c408a0_35 *v15;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = *(ptr_u *)&g_147c821b8;
    *(uint8_t *)&g_146a4522e = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xf26c5b5a);
    *(uint16_u *)&g_147c821cc = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xa96b9cf4, 3, 90);
    *(uint16_u *)&g_147c821ce = (uint16_t)sub_1408e8930(0xf9af7960, 3);
    *(uint16_u *)&g_147c821d0 = (uint16_t)sub_1408e8930(0xc6d586a9, 3);
    *(uint16_u *)&g_147c821d2 = (uint16_t)sub_1408e8930(0x5cdc63c0, 3);
    *(uint16_u *)&g_147c821d4 = (uint16_t)sub_1408e8930(0xbd77ab8c, 3);
    *(uint16_u *)&g_147c821d6 = (uint16_t)sub_1408e8930(0xde3340e1, 3);
    *(uint16_u *)&g_147c821d8 = (uint16_t)sub_1408e8930(0x7b79d24e, 0);
    *(uint16_u *)&g_147c821da = (uint16_t)sub_1408e8930(0xf2aefed6, 0);
    *(uint16_u *)&g_147c821dc = (uint16_t)sub_1408e8930(0xd99e36e4, 0);
    *(uint16_u *)&g_147c821de = (uint16_t)sub_1408e8930(0xa68f599b, 0);
    *(uint16_u *)&g_147c821e2 = (uint16_t)sub_1408e8930(0xb18c9150, 1);
    *(uint16_u *)&g_147c821e4 = (uint16_t)sub_1408e8930(0xb06837a0, 3);
    *(uint16_u *)&g_147c821c0 = (uint16_t)sub_1408e8930(0xf65fbd7a, 0);
    *(uint16_u *)&g_147c821c2 = (uint16_t)sub_1408e8930(0xd363737d, 0);
    *(uint16_u *)&g_147c821c4 = (uint16_t)sub_1408e8930(0x5ffbbbf5, 0);
    *(uint16_u *)&g_147c821c6 = (uint16_t)sub_1408e8930(0xafe08c46, 0);
    *(uint16_u *)&g_147c821c8 = (uint16_t)sub_1408e8930(0x1a54731e, 0);
    *(uint16_u *)&g_147c821ca = (uint16_t)sub_1408e8930(0x55d1445a, 0);
    *(uint16_u *)&g_147c821ea = (uint16_t)sub_1408e8930(0x68892e8e, 0);
    *(uint16_u *)&g_147c821f6 = (uint16_t)sub_1408e8930(0x8e0bd7ce, 0);
    *(uint16_u *)&g_147c821f8 = (uint16_t)sub_1408e8930(0xda8bf6f6, 0);
    *(uint16_u *)&g_147c821fa = (uint16_t)sub_1408e8930(0xaf02736f, 0);
    *(uint16_u *)&g_147c821fc = (uint16_t)sub_1408e8930(0x1c32a15, 0);
    *(uint16_u *)&g_147c821fe = (uint16_t)sub_1408e8930(0x8785e09d, 0);
    *(uint16_u *)&g_147c82200 = (uint16_t)sub_1408e8930(0x8c34aad9, 0);
    *(uint16_u *)&g_147c82202 = (uint16_t)sub_1408e8930(0x70d9e92b, 0);
    *(uint16_u *)&g_147c82204 = (uint16_t)sub_1408e8930(0x1b16fda5, 0);
    *(uint16_u *)&g_147c82206 = (uint16_t)sub_1408e8930(0x7b79bb6, 1);
    *(uint16_u *)&g_147c82208 = (uint16_t)sub_1408e8930(0xffc456e6, 0);
    *(uint16_u *)&g_147c8220a = (uint16_t)sub_1408e8930(0x8fedb019, 1);
    *(uint16_u *)&g_147c8220c = (uint16_t)sub_1408e8930(0x8809a1e6, 1);
    *(uint16_u *)&g_147c8220e = (uint16_t)sub_1408e8930(0x1d3c1a53, 0);
    *(uint16_u *)&g_147c82210 = (uint16_t)sub_1408e8930(0xedbdf34a, 0);
    *(uint16_u *)&g_147c82212 = (uint16_t)sub_1408e8930(0xac1224d9, 0);
    *(uint16_u *)&g_147c82214 = (uint16_t)sub_1408e8930(0x729dd86e, 0);
    *(uint16_u *)&g_147c82216 = (uint16_t)sub_1408e8930(0x824e8435, 0);
    *(uint16_u *)&g_147c82218 = (uint16_t)sub_1408e8930(0xee1059b3, 0);
    *(uint16_u *)&g_147c8221a = (uint16_t)sub_1408e8930(0x97ae0023, 0);
    *(uint16_u *)&g_147c8221c = (uint16_t)sub_1408e8930(0x75fccfe7, 1);
    *(uint16_u *)&g_147c8221e = (uint16_t)sub_1408e8930(0x75fccfe7, 1);
    *(uint16_u *)&g_147c82220 = (uint16_t)sub_1408e8930(0x9a503103, 1);
    *(uint16_u *)&g_147c82222 = (uint16_t)sub_1408e8930(0xacfb9fbe, 1);
    *(uint16_u *)&g_147c82224 = (uint16_t)sub_1408e8930(0x8c451786, 1);
    *(uint16_u *)&g_147c82226 = (uint16_t)sub_1408e8930(0x5981c221, 1);
    *(uint16_u *)&g_147c82228 = (uint16_t)sub_1408e8930(0xed9e9988, 1);
    v2 = (uint16_t)sub_1408e8930(0xb7f045dd, 1);
    *(uint16_u *)&g_147c8222a = v2;
    *(uint16_u *)&g_147c8222c = (uint16_t)sub_1408e8930(0x9a503103, 1);
    *(uint16_u *)&g_147c8222e = (uint16_t)sub_1408e8930(0x7a0852bc, 1);
    *(uint16_u *)&g_147c821e6 = (uint16_t)sub_1408e8930(0x91a9a756, 0);
    *(uint16_u *)&g_147c821e8 = v2;
    *(uint16_u *)&g_147c82230 = (uint16_t)sub_1408e8930(0xfd732c1b, 1);
    *(uint16_u *)&g_147c82232 = (uint16_t)sub_1408e8930(0x2f6eae87, 1);
    *(uint16_u *)&g_147c82234 = (uint16_t)sub_1408e8930(0xbd567aba, 1);
    *(uint16_u *)&g_147c82274 = (uint16_t)sub_1408e8930(0x7cd33f78, 1);
    sub_14140f340(local_58);
    v3 = (struct s_145c408a0_33 *)sub_141adcc20("water_micro_geom_renderer", 0);
    v4 = sub_145c40ed0(v3->f0xc80_64, v3->f0xcf8_16);
    sub_14140f340(local_78);
    *(uint16_u *)&local_78[16] = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&local_78[18] = *(uint16_u *)&g_149c3d7e6;
    *(uint8_t *)&local_78[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&local_78[24] = 0;
    *(uint16_u *)&local_78[22] = 7172;
    v5 = sub_14089d3a0(4);
    v6 = (uint32_t)(uint8_t)v4 << 2;
    *(uint64_u *)local_78 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) + (uint32_t)v5) << 3));
    *(uint64_u *)&g_147c82238 = sub_141ae32a0(local_78);
    v7 = (uint32_t)sub_14089d3c0(4);
    *(uint64_u *)local_78 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) + v7) << 3));
    *(uint64_u *)&g_147c82240 = sub_141ae32a0(local_78);
    v8 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)(uint32_t)(v7 + (uint64_t)((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) + 1) << 3));
    *(uint64_u *)local_78 = v8;
    v9 = sub_141ae32a0(local_78);
    v10 = *(ptr_u *)&g_147c821b8;
    *(uint64_u *)&g_147c82248 = v9;
    v11 = *(uint8_t *)&g_14a9583d8;
    v12 = *(uint16_u *)&g_149c3d7e8;
    v13 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)local_58 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) << 3) + 216);
    *(uint64_u *)&local_58[24] = 0;
    *(uint16_u *)&local_58[22] = 0x2a04;
    *(uint8_t *)&local_58[20] = v11;
    *(uint16_u *)&local_58[16] = v12;
    *(uint16_u *)&local_58[18] = v13;
    v14 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_58, (uint8_t)v12, v11);
    v15 = *(ptr_u *)&g_147c821b8;
    *(uint64_u *)&g_147c82250 = v14;
    v16 = *(uint8_t *)&g_14a9583d8;
    v17 = *(uint16_u *)&g_149c3d7e8;
    v18 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)local_58 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) << 3) + 312);
    *(uint64_u *)&local_58[24] = 0;
    *(uint16_u *)&local_58[22] = 516;
    *(uint8_t *)&local_58[20] = v16;
    *(uint16_u *)&local_58[16] = v17;
    *(uint16_u *)&local_58[18] = v18;
    *(uint64_u *)&g_147c82258 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_58, (uint8_t)v17, v16);
    return;
}

int32_t sub_145c40ed0(void *a1, uint16_t a2)
{
    return sub_144f28cd0(a1, a2, 0x506219c8);
}
