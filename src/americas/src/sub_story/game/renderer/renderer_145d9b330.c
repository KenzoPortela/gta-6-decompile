#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"

struct s_1406eb740_2 *sub_145d9b330(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    struct s_145d9b330_32 *v5;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_2 *v9;
    uint8_t local_24[12];

    v1 = sub_1407b4dc0(a1);
    v2 = ((int32_t)((uint32_t)sub_1407b4d80(a1) + 7) >> 3) * ((int32_t)((uint32_t)v1 + 7) >> 3);
    v3 = (struct s_1406eb740_0 *)sub_1406ebaa0(v2, 4, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_14ab1a498);
    *(ptr_u *)&g_14ab1a498 = v3;
    v4 = *(ptr_u *)&g_14ab1a4a0;
    *(uint64_u *)local_24 = 0xffffffff00000000;
    *(uint32_u *)&local_24[8] = 0;
    *(uint64_u *)&g_14ab1a4a0 = sub_1406eb740(v3, local_24, v4);
    v5 = *(ptr_u *)&g_14ab1a4b8;
    if (v5 != NULL) {
        v6 = v5->f0x8_64;
    } else {
        v6 = 0;
    }
    v7 = (struct s_1406eb740_0 *)sub_141d47da0(0x2e002e, v2, 16, 0, 0, 45, v6);
    v8 = *(ptr_u *)&g_14ab1a4b8;
    *(uint64_u *)local_24 = 0xffffffff00000000;
    *(uint32_u *)&local_24[8] = 0;
    v9 = (struct s_1406eb740_2 *)sub_1406eb740(v7, local_24, v8);
    *(ptr_u *)&g_14ab1a4b8 = v9;
    return v9;
}
