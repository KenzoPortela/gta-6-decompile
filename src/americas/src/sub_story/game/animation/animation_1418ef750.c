#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418ef750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef870.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t sub_1418ef750(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_1418ef870_0 *v2;
    uint8_t v4;
    uint8_t local_10[4];
    uint8_t local_c[4];

    v1 = sub_144dc1e80(a1);
    if (v1 == 0) {
        v2 = (struct s_1418ef870_0 *)sub_144eb3780(a1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = sub_1418ef870(v2, local_c, local_10);
    } else {
        v3 = sub_1418ef7a0(v1 + 88);
    }
    if ((uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}

int8_t sub_1418ef7a0(struct s_1418ef7a0_0 *a1)
{
    struct s_1418ef7a0_32 *v1;
    struct s_1418ef7a0_33 *v2;
    int32_t v3;
    void *v4, *v5;
    uint64_t v6, v10;
    struct s_1418ef7a0_34 *v7;
    uint32_t v8;
    struct s_1418ef7a0_35 *v9;

    v1 = (struct s_1418ef7a0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418ef7a0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x6c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v2 + 64;
    v5 = (void *)(a1->f0x70_64 + 80);
    v6 = 0;
    do {
        if (*(uint32_u *)v5 != 0) goto continue_1418ef7fb;
        v7 = (struct s_1418ef7a0_34 *)sub_145305110(v2->f0x8_64, (uint32_t)v6);
        if (v7 == NULL) goto continue_1418ef7fb;
        v8 = v7->f0x30_32;
        if ((v8 >> 11) & 1) goto continue_1418ef7fb;
        v9 = (struct s_1418ef7a0_35 *)sub_1451edd10(v1, (uint32_t)v6);
        if (v9 != NULL && (v9->f0x1f_8 & 2) == 0 && (v8 & 0x8001) != 0) {
            v10 = sub_144db6390(v4, (uint32_t)v6);
            if (v10 == 0) {
                return 1;
            }
        }
    continue_1418ef7fb:
        v6 = v6 + 1;
        v5 = v5 + 160;
    } while ((uint64_t)v3 != v6);
    return 0;
}
