#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6db0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464cb410__vf50(uint64_t a1, void *a2)
{
    uint32_t v1;
    struct s_1436a6db0_33 *v2;
    struct s_1436a6db0_34 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436a6db0_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 65;
    }
    v3 = (struct s_1436a6db0_34 *)sub_144f3ea40(v2->f0x650_64, 114);
    if (v3 == NULL) {
        return 65;
    }
    if ((v3->f0xd0_32 & 0x1f80000) != 0x180000) {
        return 257;
    }
    if (sub_144f3e9a0(v1, 0, 0xffffffff) != 0) {
        return 296;
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 105) & 4) != 0 || (*(uint8_t *)(v4 + 245) & 4) != 0) {
            return 50;
        }
    }
    return 1;
}
