#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"

void sub_144ebbd20(struct s_144ebbd20_0 *a1)
{
    uint64_t v1, v12;
    uint8_t v2, v4, v5, v6, v10, v11, v15;
    void *v3;
    struct s_144ebbd20_32 *v7;
    uint32_t v8, v9, v14;
    uint128_t v13;
    uint8_t local_38[12];
    uint128_t local_28;

    v1 = a1->f0x8_64;
    v2 = a1->f0x6fe_8;
    a1->f0x6fe_8 = 0;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ebbeb0(v3) != 0) {
        a1->f0x6fe_8 = 1;
        v4 = 1;
        v5 = v4;
    } else if (sub_144ebbf10(*(uint32_u *)(v3 + 156)) != 0) {
        v6 = *(uint8_t *)(v3 + 48);
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)v3 - v7->f0x0_64) / v7->f0x8_32) << 2;
        v9 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1f);
        if ((((v9 & 4) >> 2) | (((v9 & 2) >> 1) | (v9 & 1))) != 0) {
            a1->f0x6fe_8 = 2;
            v10 = 2;
            v5 = v10;
        } else {
            v11 = 0;
            v5 = v11;
        }
    } else {
        v12 = *(uint64_u *)(*(uint64_u *)v3 + 536);
        if (v12 != (uint64_t)class_1462e68f0__vf67) {
            v13 = ((fn_t)v12)(v3, local_38);
        } else {
            ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v3, local_38,   &v13);
        }
        v14 = *(uint32_u *)local_38;
        local_28 = *(uint64_u *)&local_38[4];
        if ((uint8_t)sub_144e3bf50(v14, &local_28, v13) != 0) {
            a1->f0x6fe_8 = 2;
            v15 = 2;
            v5 = v15;
        } else {
            v5 = a1->f0x6fe_8;
        }
    }
    if (v2 != v5) {
        sub_140004b40(&g_1492e1060);
        sub_14006b080(*(uint64_u *)&g_14a9b3db0, v3, (a1->f0x6fe_8 != 0) & ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x6a0_64 & 0x10000000c, 0)) & u128(0x8000000000000000, 0x8000000000000000)) == 0));
        sub_144d9dab0(&g_1492e1060);
    }
    return;
}
