#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ec340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/peds/peds_1430196b0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_1402ec340(struct s_1402ec340_0 *a1)
{
    struct s_1402ec340_32 *v1;
    uint32_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;
    struct s_1402ec340_33 *v8;

    v1 = (struct s_1402ec340_32 *)sub_1402ec3d0((void *)a1 + 16);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2;
    v5 = 0;
    for (;;) {
        v6 = v3 + v5;
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 != 0) {
            if ((*(uint8_t *)(v6 + 24) & 8) == 0) {
                if ((uint8_t)sub_144db7770(v7) != 0) {
                    v8 = (struct s_1402ec340_33 *)sub_144f1f810(*(uint32_u *)v6);
                    if (v8 != NULL) {
                        v1 = (struct s_1402ec340_32 *)sub_144f93d60(v8->f0x24_32, v8->f0x28_64, 49);
                        if (v1 != NULL && (v1->f0x1c_8 & 1) != 0) break;
                    }
                }
            }
        }
        v5 = v5 + 28;
        if (v4 == v5) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1402ec3d0(struct s_1402ec3d0_0 *a1)
{
    void *v1;
    uint32_t v2;

    if (a1->f0x40_32 != 0) {
        v1 = (void *)a1->f0x58_64;
        v2 = a1->f0x54_32;
        if ((uint8_t)sub_143019b10(v2, v1) != 0) {
            return sub_143019b30(v2, v1, 0);
        }
    }
    return 0;
}
