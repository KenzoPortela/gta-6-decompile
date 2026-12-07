#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14207cad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/network/network_1419e5a00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int32_t sub_14207cad0(struct class_14652e0f0 *a1)
{
    struct s_14207cad0_32 *v1;
    uint32_t v2, v11, v14;
    struct s_14207cad0_33 *v3;
    uint64_t v4, v6, v9, v12, v15;
    struct s_14207cad0_34 *v5;
    struct s_14207cad0_36 *v7;
    struct s_14207cad0_35 *v8;
    uint128_t v10, v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14207cad0_32 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v3 = (struct s_14207cad0_33 *)sub_144ed0b20(v1->f0xc_32);
    if (v3 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    if ((v3->f0x215_8 & 2) == 0 || (int32_t)v3->f0x208_32 > 2) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v4 = sub_1401eddf0(v1);
    if (v4 == 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v5 = (struct s_14207cad0_34 *)a1->f0x3e0_64;
    if ((uint8_t)sub_14151e090(v1, v5) != 0) {
        v2 = 1;
        return (uint64_t)v2;
    }
    if (((v5 == NULL) | ((a1->f0x83b_8 & 4) == 0)) == 0) {
        v6 = sub_14534beb0(v5);
        v7 = (struct s_14207cad0_36 *)sub_144ed0b20(v5->f0xc_32);
        if (v6 != 0) {
            v8 = (struct s_14207cad0_35 *)a1->f0x10_64;
            if (((v7 == NULL) | (v6 == (uint64_t)v8)) == 0 && (v7->f0x214_8 & 0x40) != 0) {
                v9 = sub_144dd7510(v8->f0x9c_32);
                v10 = *(uint128_t *)(v4 + 112);
                v11 = *(uint32_u *)(g_1492989f0 + ((uint32_t)(v9 != 0) << 5));
                local_58 = *(uint128_t *)((void *)v7 + 16);
                local_48 = v10;
                if ((uint8_t)sub_1417f8860(&local_48, &local_58, v11) != 0) {
                    v2 = 1;
                    return (uint64_t)v2;
                }
            }
        }
    }
    v12 = sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    v13 = *(uint128_t *)(v4 + 112);
    v14 = *(uint32_u *)(g_1492989f0 + ((uint32_t)(v12 != 0) << 5));
    local_78 = *(uint128_t *)((void *)a1 + 1328);
    local_68 = v13;
    v15 = sub_1417f8860(&local_68, &local_78, v14);
    return v15;
}
