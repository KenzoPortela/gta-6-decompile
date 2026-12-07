#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0d690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144e689a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

uint64_t sub_145d0d690(struct s_145d0d690_0 *a1)
{
    uint8_t v1;
    struct s_145d0d690_32 *v2;
    uint32_t v3, v4, v5, v12, v13, v16;
    uint64_t v6, v7, v9, v10, v11, v18, v19;
    void *v8, *v14, *v15;
    struct s_145d0d690_34 *v17;
    struct s_142aa7020_0 *v20;
    uint32_t local_224;
    uint64_t local_220;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    local_224 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0xfa_8;
    if (v1 != 0) {
        if (v1 > 14) {
            return v1;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return v1;
        }
    }
    if (v1 > 11) {
        return v1;
    }
    v2 = (struct s_145d0d690_32 *)sub_1452e9060(1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = local_224;
    if (v3 < *(uint32_u *)&g_14a94b1a0) {
        return v3;
    }
    v4 = local_224;
    if (v4 < *(uint32_u *)&g_147c31fc8) {
        return v4;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    local_220 = (uint64_t)v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v5 = a1->f0x9c_32;
    v2 = (struct s_145d0d690_32 *)sub_144eb3780(v5);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = sub_144db6280(v2->f0x8_64);
    if ((uint32_t)v6 == 0) {
        return v6;
    }
    v7 = *(uint64_u *)&g_14ab7ef38;
    v8 = (void *)v2 + 64;
    v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v9;
    v10 = ((uint32_t)v9 & 0x7fffffff) % (uint32_t)v6;
    v11 = 0;
    v12 = v6;
    do {
        v13 = (uint32_t)(v11 + v10) % (uint32_t)v6;
        v2 = (struct s_145d0d690_32 *)sub_144db6390(v8, v13);
        if (v2 == NULL) goto continue_b10;
        v14 = (void *)sub_144eb3750(v5);
        if (v2 == v14) {
            v2 = (struct s_145d0d690_32 *)v14;
            goto continue_b10;
        }
        if ((uint8_t)sub_1450e52f0(*(uint64_u *)&g_14ab739c0, v2, 0, 0) == 0) {
            v15 = (void *)sub_145009180(*(uint32_u *)((void *)v2 + 156));
            if (v15 == NULL) {
                v16 = local_224 + *(uint32_u *)&g_14a94b158;
                *(uint32_u *)&g_147c31fc8 = v16;
                return v16;
            }
            v17 = (struct s_145d0d690_34 *)VCALL(v15, 8)(v15);
            if (v17 == NULL) {
                v16 = local_224 + *(uint32_u *)&g_14a94b158;
                *(uint32_u *)&g_147c31fc8 = v16;
                return v16;
            }
            sub_1407d1e30(local_218);
            if ((uint64_t)v2 != local_220) {
                v18 = sub_142a94b70(v17->f0x20_64);
                if ((uint8_t)sub_144e689a0((uint32_t)v18, 0x47c25eda) == 0) {
                    *(uint32_u *)&local_f8[16] = 0xd00f1941;
                } else {
                    *(uint32_u *)&local_f8[16] = 0x47c25eda;
                    *(uint8_t *)&local_218[17] = 1;
                }
            } else {
                *(uint32_u *)&local_f8[16] = 0x44eb81b;
            }
            sub_1459d6e40(v2, local_218);
            sub_1403c9020(local_f8);
            if (*(uint16_u *)&local_218[226] != 0) {
                v19 = *(uint64_u *)&local_218[216];
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        } else {
            v20 = *(ptr_u *)&g_14ab739c0;
            sub_142aa7a00(local_218, a1);
            sub_142aa7020(v20, local_218);
        }
        v16 = local_224 + *(uint32_u *)&g_14a94b158;
        *(uint32_u *)&g_147c31fc8 = v16;
        return v16;
    continue_b10:
        v11 = (uint32_t)v11 + 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    return (uint64_t)v2;
}
