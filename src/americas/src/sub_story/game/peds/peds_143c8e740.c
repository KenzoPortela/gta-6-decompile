#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8e740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/peds/peds_141c3cee0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_143c8e740(struct s_143c8e740_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_143c8e740_33 *v3;
    struct s_143c8e740_34 *v4;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143c8e740_33 *)sub_140bb8540(v2);
    v4 = (struct s_143c8e740_34 *)sub_144fab120(v2);
    if (v4 == NULL) {
        if ((uint8_t)sub_141c3cee0(v2, a1->f0x8_8) == 0) {
            v5 = v2;
            return sub_14044d8f0(v5);
        }
        v6 = 8;
    } else {
        if ((uint8_t)sub_144eadaa0(v4) != 0) {
            v6 = 2;
            v3->f0x68_32 = v6;
            v5 = *(uint32_u *)v1;
            return sub_14044d8f0(v5);
        }
        if ((uint8_t)sub_141c3cee0(v2, a1->f0x8_8) != 0) {
            v6 = 8;
        } else {
            if ((uint8_t)sub_14062de20(*(uint32_u *)v4->f0x1a0_64) != 0) {
                v5 = v2;
                return sub_14044d8f0(v5);
            }
            if ((uint8_t)sub_14078c390(v2) != 0) {
                v5 = v2;
                return sub_14044d8f0(v5);
            }
            v6 = 7;
        }
    }
    v3->f0x68_32 = v6;
    v5 = *(uint32_u *)v1;
    return sub_14044d8f0(v5);
}
