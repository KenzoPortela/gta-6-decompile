#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142369250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_142369250(struct s_142369250_0 *a1, void *a2)
{
    struct s_142369250_32 *v1;
    struct s_142369250_33 *v2;
    struct s_142369250_34 *v3;
    uint64_t v4;

    v1 = (struct s_142369250_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v1->f0x1a0_64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v2 = (struct s_142369250_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142369250_34 *)sub_144f3ea40(v2->f0x650_64, 76);
        if (v3 != NULL && (v3->f0xd0_32 & 0x1fc0000) == 0x800000) {
            v4 = sub_140bde960(*(uint32_u *)(v3->f0x10_64 + 156));
            return v4 == (uint64_t)a2;
        }
    }
    return 0;
}
