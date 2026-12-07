#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd69b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14122f2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141393b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb9d0.h"
#include "americas/src/sub_story/game/physics/physics_141fb57a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145cd69b0(void)
{
    struct s_145cd69b0_32 *v1;
    uint16_t v2, v5;
    void *v3;
    uint64_t v4;
    uint8_t v6;
    struct s_1425eed50_0 *v7;
    uint8_t local_28[24];

    v1 = (struct s_145cd69b0_32 *)sub_141adcc20("water_micro_geom_renderer", 0);
    *(ptr_u *)&g_147b9a268 = v1;
    v2 = v1->f0xcf8_16;
    v3 = (void *)v1->f0xc80_64;
    *(uint8_t *)&g_147b9a270 = (uint8_t)sub_144f28cd0(v3, v2, 0xdfd265fa);
    *(uint8_t *)&g_147b9a271 = (uint8_t)sub_144f28cd0(v3, v2, 0xbf0780b4);
    *(uint8_t *)&g_147b9a272 = (uint8_t)sub_144f28cd0(v3, v2, 0xbe979c7c);
    *(uint8_t *)&g_147b9a273 = (uint8_t)sub_144f28cd0(v3, v2, 0x904088bf);
    *(uint8_t *)&g_147b9a274 = (uint8_t)sub_144f28cd0(v3, v2, 0x506219c8);
    *(uint8_t *)&g_147b9a275 = (uint8_t)sub_144f28cd0(v3, v2, 0xd843a61f);
    *(uint8_t *)&g_147b9a276 = (uint8_t)sub_144f28cd0(v3, v2, 0x385b3cdd);
    *(uint8_t *)&g_147b9a277 = (uint8_t)sub_144f28cd0(v3, v2, 0x79638fa3);
    *(uint8_t *)&g_147b9a278 = (uint8_t)sub_144f28cd0(v3, v2, 0x8e701513);
    *(uint8_t *)&g_147b9a279 = (uint8_t)sub_144f28cd0(v3, v2, 0x3bb878aa);
    *(uint8_t *)&g_147b9a27a = (uint8_t)sub_144f28cd0(v3, v2, 0x534ca089);
    *(uint8_t *)&g_147b9a27b = (uint8_t)sub_144f28cd0(v3, v2, 0x4ed2df68);
    *(uint16_u *)&g_147b9a2d2 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x206a1ab2, 3, 104);
    *(uint16_u *)&g_147b9a2d4 = (uint16_t)sub_1408e8930(0xeaf7aebc, 3);
    *(uint16_u *)&g_147b9a27c = (uint16_t)sub_1408e8930(0xc88c7e3b, 0);
    *(uint16_u *)&g_147b9a27e = (uint16_t)sub_1408e8930(0x8a6d01fd, 0);
    *(uint16_u *)&g_147b9a280 = (uint16_t)sub_1408e8930(0x9c0fa542, 0);
    *(uint16_u *)&g_147b9a282 = (uint16_t)sub_1408e8930(0x6863af2b, 0);
    *(uint16_u *)&g_147b9a284 = (uint16_t)sub_1408e8930(0x4c0c50fb, 0);
    *(uint16_u *)&g_147b9a286 = (uint16_t)sub_1408e8930(0x8fdf6ef, 0);
    *(uint16_u *)&g_147b9a288 = (uint16_t)sub_1408e8930(0x422025e0, 0);
    *(uint16_u *)&g_147b9a28a = (uint16_t)sub_1408e8930(0xf244b9e1, 0);
    *(uint16_u *)&g_147b9a29e = (uint16_t)sub_1408e8930(0x1186e7d7, 0);
    *(uint16_u *)&g_147b9a2a0 = (uint16_t)sub_1408e8930(0x1a6c48a6, 0);
    *(uint16_u *)&g_147b9a28c = (uint16_t)sub_1408e8930(0xef81a61, 0);
    *(uint16_u *)&g_147b9a28e = (uint16_t)sub_1408e8930(0x3ab371d7, 0);
    *(uint16_u *)&g_147b9a290 = (uint16_t)sub_1408e8930(0x4cc04c3b, 0);
    *(uint16_u *)&g_147b9a292 = (uint16_t)sub_1408e8930(0x7798a1ef, 0);
    *(uint16_u *)&g_147b9a294 = (uint16_t)sub_1408e8930(0x69490550, 0);
    *(uint16_u *)&g_147b9a296 = (uint16_t)sub_1408e8930(0x6c0b1fa4, 0);
    *(uint16_u *)&g_147b9a298 = (uint16_t)sub_1408e8930(0x9b58356, 0);
    *(uint16_u *)&g_147b9a29c = (uint16_t)sub_1408e8930(0xaea769e1, 0);
    *(uint16_u *)&g_147b9a29a = (uint16_t)sub_1408e8930(0x282e78a3, 0);
    *(uint16_u *)&g_147b9a2a2 = (uint16_t)sub_1408e8930(0xe29d16e1, 0);
    *(uint16_u *)&g_147b9a2a4 = (uint16_t)sub_1408e8930(0x7a96c6d2, 0);
    *(uint16_u *)&g_147b9a2a6 = (uint16_t)sub_1408e8930(0x68322209, 0);
    *(uint16_u *)&g_147b9a2a8 = (uint16_t)sub_1408e8930(0xb0541bf1, 0);
    *(uint16_u *)&g_147b9a2aa = (uint16_t)sub_1408e8930(0x9e8b8f65, 0);
    *(uint16_u *)&g_147b9a2ac = (uint16_t)sub_1408e8930(0x595c0e4d, 0);
    *(uint16_u *)&g_147b9a2ae = (uint16_t)sub_1408e8930(0x355b726b, 0);
    *(uint16_u *)&g_147b9a2b0 = (uint16_t)sub_1408e8930(0x74422818, 0);
    *(uint16_u *)&g_147b9a2b2 = (uint16_t)sub_1408e8930(0x30527dff, 0);
    *(uint16_u *)&g_147b9a2b4 = (uint16_t)sub_1408e8930(0x56a43317, 0);
    *(uint16_u *)&g_147b9a2b6 = (uint16_t)sub_1408e8930(0x3966488a, 0);
    *(uint16_u *)&g_147b9a2b8 = (uint16_t)sub_1408e8930(0xdfd7ec7f, 0);
    *(uint16_u *)&g_147b9a2ba = (uint16_t)sub_1408e8930(0xe7deb8fd, 0);
    *(uint16_u *)&g_147b9a2bc = (uint16_t)sub_1408e8930(0xea485ce0, 0);
    *(uint16_u *)&g_147b9a2be = (uint16_t)sub_1408e8930(0x644dcf02, 0);
    *(uint16_u *)&g_147b9a2c0 = (uint16_t)sub_1408e8930(0x2b186b36, 0);
    *(uint16_u *)&g_147b9a2c2 = (uint16_t)sub_1408e8930(0x44b1e76, 1);
    *(uint16_u *)&g_147b9a2c4 = (uint16_t)sub_1408e8930(0xa3f1c5d6, 1);
    *(uint16_u *)&g_147b9a2c6 = (uint16_t)sub_1408e8930(0x87c125b9, 1);
    *(uint16_u *)&g_147b9a2c8 = (uint16_t)sub_1408e8930(0x8b2beccc, 1);
    *(uint16_u *)&g_147b9a2ca = (uint16_t)sub_1408e8930(0xac48bf54, 1);
    *(uint16_u *)&g_147b9a2cc = (uint16_t)sub_1408e8930(0x27faee67, 1);
    *(uint16_u *)&g_147b9a2ce = (uint16_t)sub_1408e8930(0x1128d452, 1);
    *(uint16_u *)&g_147b9a2d0 = (uint16_t)sub_1408e8930(0x9ccb8091, 0);
    *(uint16_u *)local_28 = 1;
    *(uint64_u *)&local_28[3] = 0x108010101ffff00;
    *(uint16_u *)&local_28[11] = 257;
    *(uint8_t *)&local_28[13] = 8;
    *(uint64_u *)&local_28[14] = 0;
    *(uint16_u *)&local_28[22] = 257;
    *(uint8_t *)&local_28[2] = 6;
    v4 = sub_1411bc610(local_28);
    v5 = *(uint16_u *)&g_149c3d7e8;
    v6 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_147b9a2d6 = v4;
    *(uint16_u *)&g_147b9a2da = v4;
    *(uint8_t *)&g_147b9a2dc = v6;
    *(uint16_u *)&g_147b9a2d8 = v5;
    v7 = (struct s_1425eed50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, v6);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v7 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v7);
    *(ptr_u *)&g_147b9a2e0 = v7;
    sub_141dbb9d0(v7, 0, 112); return;
}
