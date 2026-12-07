#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d558a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_142d558a0(struct s_142d558a0_0 *a1, struct s_142d558a0_1 *a2, struct s_144ef6160_0 *a3)
{
    struct s_142d558a0_32 *v1;
    uint64_t v2;
    struct s_142d558a0_33 *v3;

    v1 = (struct s_142d558a0_32 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v1->f0x1a0_64) == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    v2 = sub_144f3aef0(a1->f0x9c_32);
    if (v2 != 0) {
        sub_145478af0(v2 + 16, 254, *(uint32_u *)&g_14abbef40);
    }
    if ((uint8_t)sub_144ef6160(a3) == 0) {
        v3 = (struct s_142d558a0_33 *)sub_141460980(a1->f0x9c_32);
        if (v3 != NULL) {
            sub_14195f600(v3->f0x14_32, 69, 0);
            sub_14195f600(v3->f0x14_32, 98, 0); return;
        }
    }
    return;
}
