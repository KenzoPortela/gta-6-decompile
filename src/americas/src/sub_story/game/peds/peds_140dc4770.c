#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc4770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_140dc4770(struct s_140dc4770_0 *a1, uint8_t a2)
{
    struct s_140dc4770_32 *v1;
    struct s_140dc4770_33 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;

    if ((int8_t)a1->f0x48_8 < 0) {
        return;
    }
    if (a1->f0xae4_32 == 0) {
        return;
    }
    v1 = (struct s_140dc4770_32 *)sub_1450fc9c0(a1);
    if (v1 == NULL || (a1->f0x81_8 & 4) != 0) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ef4040)(v1, 28)   == 0) {
        ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_1480028a8, 28);
        v2 = (struct s_140dc4770_33 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 == NULL) {
            sub_144d9dab0(&g_1480028a8); return;
        }
        if (a2 != 0) {
            sub_140dc4860(v2, a1->f0xae4_32);
            v3 = a1->f0x48_32 & 0xffffffbf;
        } else {
            v4 = v2->f0x20c_32;
            v5 = a1->f0xae4_32;
            if (((v4 == v5) | (v4 == 0)) == 0) {
                a1->f0xae4_32 = v4;
                v6 = v4;
            } else {
                v6 = v5;
            }
            sub_141114980(v2, v6);
            v3 = a1->f0x48_32 | 0x40;
        }
        a1->f0x48_32 = v3;
        sub_144d9dab0(&g_1480028a8); return;
    }
    a1->f0x48_8 = a1->f0x48_8 & 0xbf;
    return;
}
