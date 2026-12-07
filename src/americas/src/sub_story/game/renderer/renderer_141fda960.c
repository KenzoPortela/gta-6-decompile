#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda960.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

int32_t sub_141fda960(uint32_t a1)
{
    struct s_141fda960_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_141fda960_32 *)sub_1450f21c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead4e0(v1->f0x8_64, v1->f0x28_64) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f47580(a1, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47530(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145264770(a1, 3) == 0) {
        return 1;
    }
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(a1, 3);
    if (v2 == 0) {
        return 1;
    }
    if ((uint32_t)sub_144e92640(v2 + 288, 439) != -1) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
