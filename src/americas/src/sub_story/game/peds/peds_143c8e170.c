#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8e170.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/peds/peds_141c3cee0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_143c8e170(struct s_143c8e170_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_143c8e170_33 *v3;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143c8e170_33 *)sub_140bb8540(v2);
    if ((uint8_t)sub_141c3cee0(v2, a1->f0x8_8) == 0) {
        if ((uint8_t)sub_144e72530(v2) == 0) {
            v4 = v2;
            return sub_14044d8f0(v4);
        }
        v5 = *(uint32_u *)*(uint64_u *)(sub_144fab120(v2) + 416);
        if ((uint8_t)sub_14062de20(v5) != 0) {
            v4 = v2;
            return sub_14044d8f0(v4);
        }
        if ((uint8_t)sub_14078c390(v2) != 0) {
            v4 = v2;
            return sub_14044d8f0(v4);
        }
        v6 = 7;
    } else {
        v6 = 8;
    }
    v3->f0x68_32 = v6;
    v4 = *(uint32_u *)v1;
    return sub_14044d8f0(v4);
}
