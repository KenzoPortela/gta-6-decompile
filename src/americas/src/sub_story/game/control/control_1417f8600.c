#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f8600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/audio/audio_1417f88f0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/network_1457c5a60.h"
#include "americas/src/sub_story/game/network/network_1457c5aa0.h"

int8_t sub_1417f8600(struct class_14652e0f0 *a1, struct s_1457c5aa0_1 *a2)
{
    void *v1, *v9;
    float v2;
    struct s_1417f8600_32 *v3;
    uint128_t v4, v10, v12;
    uint64_t v5, v7, v16;
    uint8_t v6, v15;
    uint32_t v8, v11;
    struct s_14534beb0_0 *v13;
    struct s_14151e8f0_1 *v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((a1->f0x838_8 & 4) != 0) {
        return 0;
    }
    v1 = (void *)a1 + 1136;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x714_f32;
    v3 = (struct s_1417f8600_32 *)a1->f0x10_64;
    if (v2 > 0.0f) {
        sub_144fa06a0(v1, &local_48);
        v4 = *(uint128_t *)((void *)v3 + 112);
        local_a8 = local_48;
        local_98 = v4;
        v5 = sub_1417f8860(&local_98, &local_a8, v2);
        v6 = 1;
        if ((uint8_t)v5 == 0) {
            return v6;
        }
    }
    sub_144fa06a0(v1, local_58);
    if ((uint8_t)sub_1417f88f0(v3, local_58, 30.0f) != 0) {
        v7 = sub_1419dbe30(a1->f0x10_64, (uint8_t)a1->f0x838_32);
        if ((uint8_t)v7 == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1417f8820(a1) != 0) {
        return 0;
    }
    v8 = *(uint32_u *)&g_149298a90;
    sub_144fa06a0(v1, &local_68);
    v9 = (void *)v3 + 112;
    v10 = *(uint128_t *)v9;
    local_c8 = local_68;
    local_b8 = v10;
    if ((uint8_t)sub_1417f8860(&local_b8, &local_c8, v8) == 0 && (a1->f0x839_8 & 4) == 0) {
        sub_144fa06a0(v1, local_78);
        v7 = sub_1457c5a60(v3->f0x9c_32, local_78);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    v11 = *(uint32_u *)&g_149298a8c;
    sub_144fa06a0(v1, &local_88);
    v12 = *(uint128_t *)v9;
    local_e8 = local_88;
    local_d8 = v12;
    if ((uint8_t)sub_1417f8860(&local_d8, &local_e8, v11) != 0) {
        return 0;
    }
    v13 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v13 != NULL) {
        v14 = (struct s_14151e8f0_1 *)sub_1401eddf0(v13);
        if (v14 != NULL) {
            v15 = (uint8_t)sub_14151d720(a1, v14);
            v16 = sub_1457c5aa0(v14, a2);
            return (uint8_t)v16 & v15;
        }
    }
    v14 = NULL;
    v15 = 0;
    v16 = sub_1457c5aa0(v14, a2);
    return (uint8_t)v16 & v15;
}
