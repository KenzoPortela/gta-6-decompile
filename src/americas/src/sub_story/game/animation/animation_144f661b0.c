#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void *sub_144f661b0(struct s_144f661b0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_144f661b0_32 *v2;
    void *v3;
    int32_t v4;
    uint64_t v5;
    struct s_144f661b0_34 *v6;
    struct s_144f661b0_33 *v7;

    if ((uint8_t)sub_144f662d0(a1) != 0) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_144f661b0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 == NULL) {
            return NULL;
        }
        if ((v2->f0x3c1_8 & 0x20) == 0) {
            v3 = NULL;
            if (v3 != NULL || a2 == 0) {
                return v3;
            }
            return sub_144f3ea40(v2->f0x658_64, 13);
        }
        v4 = v2->f0x3b8_32;
        if (v4 < 1) {
            v3 = NULL;
            if (v3 != NULL || a2 == 0) {
                return v3;
            }
            return sub_144f3ea40(v2->f0x658_64, 13);
        }
        v5 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)((void *)v2 + (v5 << 2) + 850) << 16 == 0xd0000) break;
            v5 = v5 + 1;
            if ((uint64_t)v4 == v5) {
                v3 = NULL;
                if (v3 != NULL || a2 == 0) {
                    return v3;
                }
                return sub_144f3ea40(v2->f0x658_64, 13);
            }
        }
        v3 = (void *)sub_144f3ea40(v2->f0x650_64, 13);
        if (v3 != NULL || a2 == 0) {
            return v3;
        }
        return sub_144f3ea40(v2->f0x658_64, 13);
    }
    if (v1 != 2) {
        if (v1 == 4) {
            v6 = (struct s_144f661b0_34 *)sub_144f031d0(a1->f0x9c_32);
            if (v6 != NULL) {
                return sub_144f3ea60(v6->f0x70_64, 13, 0);
            }
        }
    } else {
        v7 = (struct s_144f661b0_33 *)sub_144fe39f0(a1->f0x9c_32);
        if (v7 != NULL) {
            return sub_144eb7510(v7->f0x80_64, 13);
        }
    }
    return NULL;
}
