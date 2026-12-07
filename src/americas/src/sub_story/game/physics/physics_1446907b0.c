#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446907b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int32_t sub_1446907b0(struct s_1446907b0_0 *a1, struct s_1446907b0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v3, v5;
    struct s_1446907b0_32 *v2;
    uint32_t v4, v6;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_14526f770(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1446907b0_32 *)sub_145451d80(v1);
    if (v2 == NULL || (v2->f0x44_8 & 0x20) == 0) {
        return 0;
    }
    v3 = sub_144fc0880(a1);
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if (v3 == (uint64_t)a2) {
        return v4;
    }
    v5 = sub_144eb3780(a2->f0x9c_32);
    if (v5 != 0) {
        if (sub_14503f360(v5 + 64) == (uint64_t)a1) {
            return v4;
        }
    }
    sub_1401331f0(&local_1c, a1);
    sub_1401331f0(&local_20, a2);
    v6 = local_1c;
    return ((uint64_t)&local_1c & 0xffffffffffffff00) | ((v6 == local_20) & (v6 != 0));
}
