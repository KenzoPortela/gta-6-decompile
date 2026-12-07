#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438cfd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/task/ai_1438cfc40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

uint64_t sub_1438cfd20(uint32_t a1, struct s_1438cfd20_1 *a2)
{
    struct s_1438cfd20_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1438cfd20_33 *v4;
    uint64_t v6, v8;
    struct s_1438cfd20_34 *v7;
    uint8_t local_28[16];

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14a02ceb0;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a1 ^ v3) > 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = v1->f0x30_32;
            if ((v3 & v5) != v5) {
                v4 = NULL;
            } else {
                v4 = (struct s_1438cfd20_33 *)(v2 * v1->f0x8_32 + v1->f0x0_64);
            }
        }
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_144fdeb10(v4->f0x58_64) != 0) {
        return 0;
    }
    v6 = sub_145309310(v4->f0x10_32, v4->f0x48_64);
    if (v6 != 0) {
        v7 = *(ptr_u *)v6;
        if ((uint8_t)sub_1424d8020(v7, a2->f0x4c_16) != 0 && (v7->f0x20_64 | v7->f0x8_64) != 0) {
            sub_144f92060(a2, local_28);
            v8 = sub_14057b010(v7, local_28);
            return v8;
        }
    }
    return 0;
}
