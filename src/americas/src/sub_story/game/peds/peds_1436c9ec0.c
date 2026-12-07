#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436c9ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_1436c9ec0(uint64_t a1, struct s_1436c9ec0_1 *a2)
{
    struct s_1436c9ec0_34 *v1;
    uint64_t v2;
    struct s_141c475b0_0 *v3;
    uint8_t v4;

    if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) == 0) {
        if (*(int8_t *)(sub_144eb0860() + 340) > -1) {
            return 229;
        }
    }
    v1 = (struct s_1436c9ec0_34 *)a2->f0x28_64;
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x30_8 == 2) {
        if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) != 0) {
            v2 = sub_144ef6280(*(uint32_u *)(a2->f0x0_64 + 156));
            v3 = (struct s_141c475b0_0 *)sub_14161fd90();
            if (v2 == 0) {
                v4 = 1;
            } else {
                if ((*(uint8_t *)(v2 + 113) & 8) != 0) goto L_b13;
                v4 = (*(uint8_t *)(v2 + 253) & 8) == 0;
            }
            if (v3 != NULL && v4 != 0) {
                if ((uint8_t)sub_141c47360(v3, v1, 1) != 0) {
                    return 91;
                }
                v1 = (struct s_1436c9ec0_34 *)a2->f0x28_64;
            }
        }
    }
L_b13:
    if (sub_144fab120(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_140d0cb10(a2->f0x0_64, 0, 0) != 0) {
            return 91;
        }
    }
    return 1;
}
