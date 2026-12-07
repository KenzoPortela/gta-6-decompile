#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423634c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_14025d5d0.h"
#include "americas/src/sub_story/game/network/network_1403db300.h"
#include "americas/src/sub_story/game/script/script_1404f8390.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/scene/scene_140984190.h"
#include "americas/src/sub_story/game/renderer/renderer_140a757f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/task/ai_141f6c260.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/task/ai_14235c500.h"
#include "americas/src/sub_story/game/task/ai_142363950.h"
#include "americas/src/sub_story/game/task/ai_142363970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14555bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t sub_1423634c0(void)
{
    struct s_141c86590_16 *v1;
    struct s_141c86590_16 *v2;
    uint64_t v3, v5, v7, v10, v12, v14, v16, v19, v21, v23;
    struct s_1423634c0_33 *v4, *v6;
    struct s_141c86590_16 *v8;
    struct s_141c86590_16 *v9;
    struct s_1423634c0_35 *v11, *v13;
    struct s_1423634c0_37 *v15, *v17;
    struct s_141c86590_16 *v18;
    struct s_141c86590_16 *v20;
    struct s_1423634c0_40 *v22, *v24;
    uint64_t local_148;
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = &local_148;
    *(ptr_u *)&local_60[8] = (void *)sub_140984190;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xff13f812, 0);
    local_148 = (uint64_t)&g_14751a4d0;
    *(ptr_u *)local_80 = &local_148;
    *(ptr_u *)&local_80[8] = (void *)sub_14555bf10;
    *(ptr_u *)&local_80[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xb0ce08b0, 0);
    sub_1413ec8b0(v1, 1);
    v3 = sub_1412ec1f0() + 232;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_1423634c0_33 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_141f6c260;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    v7 = *(uint64_u *)&g_14751a510;
    if (v7 != 0) {
        ((fn_t)v7)(&g_14751a4d0);
    }
    *(ptr_u *)&g_14751a500 = (void *)sub_140a757f0;
    *(ptr_u *)&g_14751a508 = (void *)sub_1422b2820;
    *(ptr_u *)&g_14751a510 = (void *)sub_140004380;
    *(uint64_u *)&g_14751a578 = sub_1412ec210();
    *(ptr_u *)&g_14751a580 = v2;
    *(ptr_u *)local_a0 = &local_148;
    *(ptr_u *)&local_a0[8] = (void *)sub_1404f8390;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v8 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x1c38d01e, 0);
    sub_141704df0(1);
    *(ptr_u *)local_c0 = &local_148;
    *(ptr_u *)&local_c0[8] = (void *)sub_142363950;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v9 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x2cc31195, 0);
    v10 = sub_1412ec1f0() + 232;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_1423634c0_35 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_14025d5d0;
        v13->f0x58_64 = (uint64_t)sub_140004380;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v10 = v13;
    *(ptr_u *)local_e0 = &local_148;
    *(ptr_u *)&local_e0[8] = (void *)sub_142363970;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x5e976963, 0);
    sub_1413ec8b0(v9, 1);
    v14 = sub_1412ec1f0() + 232;
    v15 = *(ptr_u *)v14;
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_1423634c0_37 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_14025d5d0;
        v17->f0x58_64 = (uint64_t)sub_140004380;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v14 = v17;
    *(ptr_u *)local_100 = &local_148;
    *(ptr_u *)&local_100[8] = (void *)sub_1403db300;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v18 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x7470f176, 0);
    sub_141704df0(1);
    v19 = sub_1412ec1f0() + 218;
    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x40;
    sub_1412ec180(88, 0, 1);
    *(ptr_u *)local_120 = &local_148;
    *(ptr_u *)&local_120[8] = (void *)sub_141b84fe0;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v20 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x80f74556, 0);
    v21 = sub_1412ec1f0() + 232;
    v22 = *(ptr_u *)v21;
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_1423634c0_40 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_140674970;
        v24->f0x58_64 = (uint64_t)sub_140004380;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    *(ptr_u *)local_140 = &local_148;
    *(ptr_u *)&local_140[8] = (void *)sub_140004870;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0xac5864e8, 0);
    sub_1413ec8b0(v18, 1);
    sub_1413ec8b0(v2, 1);
    sub_1413ec8b0(v8, 1);
    sub_1413ec8b0(v1, 1);
    sub_1413ec8b0(v20, 1);
    return sub_1412ec1f0();
}
