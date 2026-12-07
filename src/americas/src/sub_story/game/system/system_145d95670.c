#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d95670.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/frontend/frontend_142058b10.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/scene/scene_1437cb730.h"
#include "americas/src/sub_story/game/scene/scene_1437cb740.h"
#include "americas/src/sub_story/game/scene/scene_1437cb750.h"
#include "americas/src/sub_story/game/scene/scene_1437cb760.h"
#include "americas/src/sub_story/game/task/ai_1437cb770.h"
#include "americas/src/sub_story/game/task/ai_1437cb780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145d95670(uint64_t a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v7, v9, v11, v13;
    struct s_145d95670_33 *v3, *v5;
    struct s_145d95670_35 *v8, *v10;
    struct s_145d95670_37 *v12, *v14;
    uint8_t local_81[1];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_81;
    *(ptr_u *)&local_40[8] = (void *)sub_1437cb730;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0xe3a493cc, 0);
    sub_141c864b0();
    sub_141902fd0(a1, 1);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145d95670_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_1437cb740;
        v5->f0x58_64 = (uint64_t)sub_145955790;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v6 = *(uint64_u *)&g_148fe3200;
    if (v6 != 0) {
        ((fn_t)v6)(&g_148fe31c0);
    }
    *(ptr_u *)&g_148fe31f0 = (void *)sub_1437cb750;
    *(ptr_u *)&g_148fe31f8 = (void *)sub_1422b2820;
    *(ptr_u *)&g_148fe3200 = (void *)sub_140004380;
    *(uint64_u *)&g_148fe3268 = sub_1412ec210();
    *(ptr_u *)&g_148fe3270 = v1;
    *(ptr_u *)local_60 = local_81;
    *(ptr_u *)&local_60[8] = (void *)sub_1437cb760;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xd6a93a8d, 0);
    sub_141c864b0();
    sub_141903010(sub_1412ec1f0(), v1, 1);
    v7 = sub_1412ec1f0() + 232;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_145d95670_35 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_1437cb740;
        v10->f0x58_64 = (uint64_t)sub_145955790;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    *(ptr_u *)local_80 = local_81;
    *(ptr_u *)&local_80[8] = (void *)sub_1437cb770;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0x4237ad99, 0);
    sub_141c864b0();
    v11 = sub_1412ec1f0() + 232;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        v13 = v12->f0x60_64;
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 104);
    }
    v14 = (struct s_145d95670_37 *)sub_144f97130(104);
    if (v14 != NULL) {
        v14->f0x50_64 = (uint64_t)sub_1437cb780;
        v14->f0x58_64 = (uint64_t)sub_145955790;
        v14->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v11 = v14;
    return;
}
