#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_1463f9820__vf9(uint64_t a1, struct s_14333b720_1 *a2, struct s_14333b720_2 *a3)
{
    uint32_t v1, v4, v6;
    struct s_140b1ee10_0 *v2;
    uint64_t v3;
    struct s_14333b720_32 *v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140b1ee10_0 *)sub_1450ab0d0(v1);
    if (v2 != NULL) {
        v3 = sub_144fa4a90(a2->f0x9c_32);
        v4 = *(uint32_u *)(v3 != 0 ? v3 + 64 : (uint64_t)&g_14671a1d0);
        v5 = (struct s_14333b720_32 *)sub_140d302c0(v2, v4, sub_140129260(v2), 0xa1212100);
        v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v6;
        }
        if ((uint8_t)sub_142ecb740(v2, v4, 0xe4df46d5) == 0 || *(uint32_u *)(v5->f0x38_64 + 16) == 0xa49d0765) {
            return v6;
        }
    }
    return 0;
}
