#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440c9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_14660fdd0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14440c9f0_32 *v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = (struct s_14440c9f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 16);
    if ((uint32_t)sub_1450e52e0(v3, 50) == 0) {
        return 0;
    }
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v1->f0x9c_32, 50);
    if (v4 != 0) {
        if (*(int8_t *)(v4 + 97) < 0 || *(int8_t *)(v4 + 237) < 0) {
            return 0;
        }
    }
    v5 = sub_1450e52e0(v3, 50);
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 + 2000 > *(uint32_u *)&g_14abbef40);
}
