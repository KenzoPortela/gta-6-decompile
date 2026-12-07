#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438cfc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc10.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1438cfc40(struct s_1438cfc40_0 *a1, struct s_1438cfc40_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_1438cfc40_32 *v2;
    struct s_1438cfc40_33 *v5;
    uint64_t v7;
    struct s_14057b010_0 *v8;
    uint8_t local_38[24];

    v1 = a1->f0x14c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a02ceb0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1438cfc40_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    if ((uint8_t)sub_144fdeb10(v5->f0x58_64) != 0) {
        return;
    }
    if ((uint8_t)sub_140c7cc50(a1) != 0) {
        return;
    }
    v7 = sub_145309310(v5->f0x10_32, v5->f0x48_64);
    if (v7 == 0) {
        return;
    }
    if ((uint8_t)sub_1424d8020(*(uint64_u *)v7, a2->f0x4c_16) != 0) {
        v8 = (struct s_14057b010_0 *)sub_140578fe0(v5->f0x10_32, v5->f0x48_64);
        if (v8 != NULL) {
            sub_144f92060(a2, local_38);
            if ((uint8_t)sub_14057b010(v8, local_38) != 0) {
                a1->f0x370_8 = 1;
            }
        }
    }
    return;
}
