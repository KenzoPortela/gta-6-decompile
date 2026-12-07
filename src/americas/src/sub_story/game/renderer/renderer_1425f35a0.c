#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f35a0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/network/network_141df8700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec050.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8810.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fcec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fced0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fdf40.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145765bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586efe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06090.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5220.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_1425f35a0(void)
{
    uint64_t v1, v5, v8, v9;
    uint32_t v2, v3, v6, v7;
    struct s_1407b4e10_0 *v4;
    uint8_t local_118[233];

    *(uint8_t *)&g_14765a1c2 = 1;
    *(uint8_t *)&g_14765a1c3 = 2;
    v1 = sub_1428fcec0();
    if ((uint8_t)v1 != 0) {
        sub_1428fced0(0);
        sub_14290b2a0();
        sub_1428fdf40();
        sub_140febd50();
        v2 = *(uint32_u *)&g_148fdc558;
        v3 = *(uint32_u *)&g_148fdc55c;
        v4 = (struct s_1407b4e10_0 *)sub_14504c1b0();
        sub_145eb7200(local_118);
        sub_141df8700(v2, v3, local_118, v4);
        sub_145c060d0();
        sub_1428f8810();
        sub_145cd5220();
        v5 = *(uint32_u *)&g_14765a644;
        v6 = *(uint32_u *)&g_1499fecf8;
        v7 = *(uint32_u *)&g_1499fecfc;
        *(uint32_u *)&g_147659800 = 3;
        *(uint64_u *)&g_147b97550 = *(uint64_u *)(g_147b95760 + (v5 << 3));
        sub_140873b20(local_118);
        v8 = *(uint64_u *)&g_148d59c50;
        v9 = *(uint64_u *)&g_148d59c08;
        *(uint64_u *)&local_118[224] = 0;
        *(uint32_u *)&local_118[224] = v6;
        *(uint8_t *)&local_118[232] = 0;
        *(uint32_u *)&local_118[228] = v7;
        *(uint32_u *)&local_118[208] = (v6 + 15) >> 4;
        *(uint32_u *)&local_118[212] = (v7 + 15) >> 4;
        *(uint64_u *)&local_118[168] = v8;
        *(uint64_u *)&local_118[176] = v9;
        sub_1428e8050(*(uint64_u *)&g_149e24e70, local_118);
        sub_1428ec110(*(uint64_u *)&g_14ab6cc68);
        sub_1425d3940(*(uint64_u *)&g_149aae570);
        sub_1429085c0();
        sub_145765bd0(1);
        sub_1428f9e70(v2, v3);
        sub_14586efe0();
        v1 = sub_145887bd0();
    }
    return v1;
}
