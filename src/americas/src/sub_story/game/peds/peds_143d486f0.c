#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d486f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_14555f4a0.h"

int8_t sub_143d486f0(struct s_143d48710_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_143d48710(a1) > 19;
    return v1;
}

int32_t sub_143d48710(struct s_143d48710_0 *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4;
    struct s_143d48710_32 *v6;
    struct s_143d48710_33 *v7;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 232);
    if ((((v2 & 0x3c0000) == 0x100000) | ((v2 & 0x380000) == 0x180000)) != 0) {
        return 3;
    }
    v3 = a1->f0xc4_32;
    if (v3 == 0) {
        v4 = 9;
    } else {
        v5 = sub_144eb3780(*(uint32_u *)(v1 + 156));
        if (v5 == 0) {
            return 10;
        }
        v6 = (struct s_143d48710_32 *)sub_144dc1f50(v3, a1->f0xc8_64);
        if (v6 == NULL) {
            v4 = 10;
        } else {
            if (v6->f0x50_32 == 0) {
                return 10;
            }
            v7 = (struct s_143d48710_33 *)sub_144eb37f0(v5 + 64);
            if (v7 != NULL) {
                if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0) {
                    return 11;
                }
                if ((uint8_t)sub_14555f4a0(v7) != 0) {
                    return 14;
                }
            }
            v4 = ((uint32_t)*(uint8_t *)sub_1409ecdd0() << 4) | 4;
        }
    }
    return v4;
}
